/*
 * XREFs of MiRebuildLargePages
 * Callers:
 *     <none>
 * Callees:
 *     ?KiAbpSetEntryValue@AutoBoost@@YAXPECEEK@Z
 *     ExAcquireSpinLockExclusiveAtDpcLevel
 *     ExReleaseSpinLockExclusiveFromDpcLevel
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 *     MiGetNodeStandbyPageCount
 *     MiNodeFreeZeroPages
 *     MiRebuildLargePage
 *     PsDereferencePartition
 */

void __fastcall MiRebuildLargePages(ULONG_PTR BugCheckParameter2)
{
  ULONG_PTR *v1; // rbx
  __int64 v3; // r13
  char v4; // si
  ULONG_PTR v5; // r12
  unsigned __int8 CurrentIrql; // bp
  unsigned __int64 v7; // r14
  unsigned __int64 v8; // r15
  struct _KLOCK_ENTRIES *v9; // r9
  struct _KLOCK_ENTRIES *v10; // rcx
  __int64 v11; // r8
  char v12; // r11
  unsigned __int64 v13; // r14
  __int64 v14; // rcx
  unsigned __int8 v15; // r12
  unsigned __int64 v16; // rcx
  unsigned __int64 v17; // rsi
  __int64 v18; // rax
  unsigned __int64 v19; // r10
  unsigned __int8 v20; // r8
  __int64 NodeStandbyPageCount; // rax
  __int64 v22; // r10
  char v23; // r8
  unsigned __int8 v24; // r11
  unsigned __int64 v25; // rdx
  LONG *v26; // r14
  __int64 v27; // rax
  volatile unsigned __int8 *v28; // rdx
  unsigned __int64 v29; // rbx
  unsigned __int8 v30; // si
  unsigned __int64 v31; // [rsp+38h] [rbp-50h]
  char v32; // [rsp+90h] [rbp+8h]
  ULONG_PTR *v33; // [rsp+98h] [rbp+10h]
  unsigned __int64 v34; // [rsp+A0h] [rbp+18h]
  __int64 v35; // [rsp+A8h] [rbp+20h]

  v1 = *(ULONG_PTR **)(BugCheckParameter2 + 13896);
  v3 = 0LL;
  v33 = v1;
  v4 = 8;
  v5 = v1[2];
  CurrentIrql = KeGetCurrentIrql();
  if ( CurrentIrql != 2 )
  {
    __writecr8(2uLL);
  }
  if ( KiIrqlFlags )
  {
    KiRaiseIrqlProcessIrqlFlags(CurrentIrql, 2);
  }
  ExAcquireSpinLockExclusiveAtDpcLevel((PEX_SPIN_LOCK)(BugCheckParameter2 + 14140));
  *(_BYTE *)(BugCheckParameter2 + 4153) = 2;
  v31 = *(_QWORD *)(BugCheckParameter2 + 13888);
  v32 = *(_BYTE *)(BugCheckParameter2 + 4155);
  v7 = v31 / 0xC8;
  if ( v31 / 0xC8 < (-(__int64)(v32 != 0) & 0xFFFFFFFFFFFFE100uLL) + 0x2000 )
  {
    goto LABEL_22;
  }
  v8 = 0LL;
  v9 = 0LL;
  do
  {
    v10 = v9;
    v11 = MiPageSizes[(_QWORD)v9];
    v9 = (struct _KLOCK_ENTRIES *)((char *)v9 + 1);
    v8 += v11
        * (*(_QWORD *)(((_QWORD)v10 << 10) + BugCheckParameter2 + 8)
         + *(_QWORD *)(((_QWORD)v10 << 10) + BugCheckParameter2 + 16));
  }
  while ( v9 != (struct _KLOCK_ENTRIES *)3 );
  if ( v8 >= v7 )
  {
    goto LABEL_22;
  }
  v12 = byte_140E2DAD8;
  v13 = v7 - v8;
  v14 = (unsigned __int128)((__int64)(BugCheckParameter2 - v5) * (__int128)0x4A7904A7904A7905LL) >> 64;
  v15 = 0;
  v35 = ((unsigned __int64)v14 >> 63) + (v14 >> 14);
  v16 = 0LL;
  v34 = 0LL;
  if ( byte_140E2DAD8 )
  {
    v17 = 0LL;
    do
    {
      v18 = MiNodeFreeZeroPages(BugCheckParameter2, v15, 0);
      v12 = byte_140E2DAD8;
      v17 += v18;
      ++v15;
    }
    while ( v15 < (unsigned __int8)byte_140E2DAD8 );
    v34 = v17;
    v4 = 8;
    v16 = v34;
  }
  if ( v16 >= v13 )
  {
    goto LABEL_28;
  }
  if ( v8 >= 0x400 )
  {
    goto LABEL_22;
  }
  v19 = 0LL;
  v20 = 0;
  if ( v12 )
  {
    do
    {
      NodeStandbyPageCount = MiGetNodeStandbyPageCount((__int64)v1, v35, v20);
      v19 = NodeStandbyPageCount + v22;
      v20 = v23 + 1;
    }
    while ( v20 < v24 );
    v16 = v34;
  }
  v25 = v31 < 0x5000A ? 0x8000LL : v31 / 0xA;
  if ( v19 > v25 && (v34 = (v19 - v25) / 0xC8 + v16, v34 >= v13) )
  {
LABEL_28:
    *(_BYTE *)(BugCheckParameter2 + 4155) = 0;
    v27 = KeAbPreAcquire(BugCheckParameter2, 0LL, 0LL, v9);
    v3 = v27;
    if ( v27 )
    {
      if ( (KiAbpGlobalState & 1) != 0 )
      {
        LOBYTE(v28) = 2;
        AutoBoost::KiAbpSetEntryValue((AutoBoost *)(v27 + 33), v28, 1);
      }
      else
      {
        *(_BYTE *)(v27 + 10) = 1;
      }
    }
    v26 = (LONG *)(BugCheckParameter2 + 14140);
    ExReleaseSpinLockExclusiveFromDpcLevel((PEX_SPIN_LOCK)(BugCheckParameter2 + 14140));
    if ( KiIrqlFlags )
    {
      KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), CurrentIrql);
    }
    __writecr8(CurrentIrql);
    v29 = MiRebuildLargePage(v1, v35, 2u, v34, 0);
    CurrentIrql = KeGetCurrentIrql();
    if ( CurrentIrql != 2 )
    {
      __writecr8(2uLL);
    }
    if ( KiIrqlFlags )
    {
      KiRaiseIrqlProcessIrqlFlags(CurrentIrql, 2);
    }
    ExAcquireSpinLockExclusiveAtDpcLevel((PEX_SPIN_LOCK)(BugCheckParameter2 + 14140));
    if ( v29 )
    {
      v1 = v33;
    }
    else
    {
      if ( v32 )
      {
        *(_BYTE *)(BugCheckParameter2 + 4155) = 1;
      }
      v30 = *(_BYTE *)(BugCheckParameter2 + 4154);
      v1 = v33;
      if ( v30 >= 0x80u )
      {
        v4 = -1;
      }
      else
      {
        v4 = 2 * v30;
      }
    }
  }
  else
  {
LABEL_22:
    v26 = (LONG *)(BugCheckParameter2 + 14140);
  }
  *(_BYTE *)(BugCheckParameter2 + 4154) = v4;
  *(_BYTE *)(BugCheckParameter2 + 4152) = v4;
  *(_BYTE *)(BugCheckParameter2 + 4153) = 0;
  ExReleaseSpinLockExclusiveFromDpcLevel(v26);
  if ( KiIrqlFlags )
  {
    KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), CurrentIrql);
  }
  __writecr8(CurrentIrql);
  if ( v3 )
  {
    KeAbPostRelease(BugCheckParameter2);
  }
  PsDereferencePartition(v1[32], 1884056909LL);
}
