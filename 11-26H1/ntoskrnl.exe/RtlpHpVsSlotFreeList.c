/*
 * XREFs of RtlpHpVsSlotFreeList
 * Callers:
 *     RtlpHpVsContextCompact
 *     RtlpHpVsContextFree
 * Callees:
 *     ?KiAbpPostAcquire@AutoBoost@@YAXPEAX@Z
 *     ExAcquireSpinLockExclusive
 *     ExfAcquirePushLockExclusiveEx
 *     KeAbPreAcquire
 *     RtlpHpReleaseQueuedLockExclusive
 *     RtlpHpVsChunkFree
 *     RtlpHpVsSubsegmentFree
 *     RtlpLogHeapFailure
 */

ULONG_PTR *__fastcall RtlpHpVsSlotFreeList(__int64 a1, _RTL_RB_TREE *a2, _QWORD *a3)
{
  bool v3; // zf
  unsigned __int64 *v7; // rdi
  struct _KTHREAD *v8; // rcx
  _QWORD *v9; // rdi
  unsigned __int64 v10; // r10
  unsigned __int64 v11; // r8
  char v12; // cl
  int v13; // ecx
  unsigned __int64 v14; // r8
  int v15; // ecx
  ULONG_PTR v16; // rdx
  ULONG_PTR *result; // rax
  __int64 v18; // rax
  ULONG_PTR *v19; // rax
  ULONG_PTR *v20; // rcx
  struct _KTHREAD *CurrentThread; // rax
  AutoBoost *v22; // rax
  void *v23; // rdx
  AutoBoost *v24; // rsi
  ULONG_PTR v25; // [rsp+30h] [rbp-68h] BYREF
  ULONG_PTR *v26; // [rsp+38h] [rbp-60h]
  __int128 v27; // [rsp+40h] [rbp-58h] BYREF
  __int64 v28; // [rsp+50h] [rbp-48h]

  v27 = 0LL;
  v28 = 0LL;
  v3 = (*(_BYTE *)(a1 + 5) & 1) == 0;
  v26 = &v25;
  v25 = (ULONG_PTR)&v25;
  if ( v3 )
  {
    v3 = *(_BYTE *)(a1 + 3) == 0;
    v7 = (unsigned __int64 *)&a2->8;
    *((_QWORD *)&v27 + 1) = &a2->8;
    v8 = (struct _KTHREAD *)&a2->8;
    if ( v3 )
    {
      CurrentThread = KeGetCurrentThread();
      --CurrentThread->SpecialApcDisable;
      v22 = (AutoBoost *)KeAbPreAcquire(v8, 0LL);
      v24 = v22;
      if ( _interlockedbittestandset64((volatile signed __int32 *)v7, 0LL) )
      {
        ExfAcquirePushLockExclusiveEx(v7, v22, (struct _KTHREAD *)v7);
      }
      if ( v24 )
      {
        if ( (KiAbpGlobalState & 1) != 0 )
        {
          AutoBoost::KiAbpPostAcquire(v24, v23);
        }
        else
        {
          *((_BYTE *)v24 + 10) = 1;
        }
      }
    }
    else
    {
      v28 = ExAcquireSpinLockExclusive(&v8->Header.LockNV);
    }
  }
  do
  {
    v9 = (_QWORD *)*a3;
    v10 = (unsigned __int64)(a3 - 2);
    if ( (unsigned __int8)(((unsigned __int64)(a3 - 2) ^ RtlpHpHeapGlobals ^ *(a3 - 2)) >> 48) )
    {
      v13 = (unsigned __int8)(RtlpHpHeapGlobals ^ *((_BYTE *)a3 - 8) ^ v10);
LABEL_25:
      v11 = (unsigned __int64)(a3 - 2);
      goto LABEL_10;
    }
    if ( !(unsigned __int16)((v10 ^ RtlpHpHeapGlobals ^ *(_QWORD *)v10) >> 32) )
    {
      v13 = 0;
      goto LABEL_25;
    }
    v11 = v10 - 16LL * (unsigned __int16)((v10 ^ RtlpHpHeapGlobals ^ *(_QWORD *)v10) >> 32);
    v12 = RtlpHpHeapGlobals;
    if ( (unsigned __int8)((v11 ^ RtlpHpHeapGlobals ^ *(_QWORD *)v11) >> 48) )
    {
      goto LABEL_9;
    }
    if ( (unsigned __int16)((v11 ^ RtlpHpHeapGlobals ^ *(_QWORD *)v11) >> 32) )
    {
      v12 = RtlpHpHeapGlobals;
      v11 -= 16LL * (unsigned __int16)((v11 ^ RtlpHpHeapGlobals ^ *(_QWORD *)v11) >> 32);
LABEL_9:
      v13 = (unsigned __int8)(v12 ^ *(_BYTE *)(v11 + 8) ^ v11);
      goto LABEL_10;
    }
    v13 = 0;
LABEL_10:
    v14 = (v11 - (unsigned int)(v13 << 12)) & 0xFFFFFFFFFFFFF000uLL;
    if ( ((*(_WORD *)(v14 + 32) ^ 0x2BED) & 0x7FFF) != (*(_WORD *)(v14 + 36) & 0x7FFF) )
    {
      v15 = 18;
      goto LABEL_13;
    }
    if ( !(unsigned __int8)((v10 ^ RtlpHpHeapGlobals ^ *(_QWORD *)v10) >> 48) )
    {
      v14 = (unsigned __int64)(a3 - 2);
      v15 = 8;
LABEL_13:
      RtlpLogHeapFailure(v15, *(_QWORD *)(a1 + 8) ^ a1, v14, 0LL, 0LL, 0LL);
      goto LABEL_14;
    }
    v19 = (ULONG_PTR *)RtlpHpVsChunkFree(a1, a2, v14, (ULONG_PTR)(a3 - 2), 0, (__int64)&v27);
    if ( v19 )
    {
      v20 = v26;
      if ( (ULONG_PTR *)*v26 != &v25 )
      {
LABEL_23:
        __fastfail(3u);
      }
      v19[1] = (ULONG_PTR)v26;
      *v19 = (ULONG_PTR)&v25;
      *v20 = (ULONG_PTR)v19;
      v26 = v19;
    }
LABEL_14:
    a3 = v9;
  }
  while ( v9 );
  if ( (*(_BYTE *)(a1 + 5) & 1) == 0 )
  {
    RtlpHpReleaseQueuedLockExclusive(*(unsigned __int8 *)(a1 + 3), (__int64)&v27);
  }
  while ( 1 )
  {
    v16 = v25;
    result = &v25;
    if ( (ULONG_PTR *)v25 == &v25 )
    {
      return result;
    }
    if ( *(ULONG_PTR **)(v25 + 8) != &v25 )
    {
      goto LABEL_23;
    }
    v18 = *(_QWORD *)v25;
    if ( *(_QWORD *)(*(_QWORD *)v25 + 8LL) != v25 )
    {
      goto LABEL_23;
    }
    v25 = *(_QWORD *)v25;
    *(_QWORD *)(v18 + 8) = &v25;
    RtlpHpVsSubsegmentFree(a1, v16);
  }
}
