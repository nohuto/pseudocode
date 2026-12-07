/*
 * XREFs of MiChangingSubsectionProtos
 * Callers:
 *     MiAllocateFileExtents
 *     MiInitializePurgeCriteria
 * Callees:
 *     ?KiAbpSetEntryValue@AutoBoost@@YAXPECEEK@Z
 *     ExAcquireSpinLockExclusive
 *     ExReleaseSpinLockExclusive
 *     ExReleaseSpinLockExclusiveFromDpcLevel
 *     KeAbPostRelease
 *     KeAbPostReleaseEx
 *     KeAbPreAcquire
 *     KeAbPreWait
 *     KeLeaveCriticalRegion
 *     KeWaitForGate
 *     MiSubsectionProtosCreated
 *     MiUnlinkSubsectionWaitBlock
 */

__int64 __fastcall MiChangingSubsectionProtos(struct _KTHREAD *BugCheckParameter2, char a2, __int64 a3)
{
  __int64 v3; // r13
  int v6; // r12d
  struct _KTHREAD *CurrentThread; // rax
  int v8; // esi
  int v9; // r15d
  KIRQL v10; // di
  int v11; // ecx
  int v12; // eax
  _DWORD *SListFaultAddress; // rdx
  int v14; // ecx
  AutoBoost *v15; // rax
  struct AutoBoost::_AB_THREAD_ENTRY *v16; // rdx
  LegacyAutoBoost *v17; // rsi
  LONG *v18; // rcx
  unsigned int v19; // esi
  int v20; // eax
  LONG *v21; // rcx
  __int64 v23; // rax
  volatile unsigned __int8 *v24; // rdx
  LONG *v25; // rcx
  int v26; // [rsp+20h] [rbp-48h]
  int v27; // [rsp+70h] [rbp+8h]
  int v28; // [rsp+78h] [rbp+10h]
  int v29; // [rsp+88h] [rbp+20h]

  v3 = *(_QWORD *)&BugCheckParameter2->Header.Lock;
  v6 = a2 & 0x30;
  if ( (a2 & 0x30) == 0 )
  {
    *(_DWORD *)(a3 + 12) = v6;
    CurrentThread = KeGetCurrentThread();
    --CurrentThread->KernelApcDisable;
    *(_DWORD *)(a3 + 16) |= 8u;
  }
  v27 = a2 & 0x40;
  v8 = a2 & 8;
  v28 = v8;
  v29 = a2 & 0x10;
  v26 = a2 & 0x20;
  v9 = a2 & 1;
  while ( 1 )
  {
    v10 = ExAcquireSpinLockExclusive((PEX_SPIN_LOCK)(v3 + 72));
    if ( v6 )
    {
      if ( (*(_DWORD *)(a3 + 16) & 4) != 0 )
      {
        KeAbPostRelease((ULONG_PTR)BugCheckParameter2);
        *(_DWORD *)(a3 + 16) &= ~4u;
      }
      if ( *(_DWORD *)(a3 + 12) == 2 )
      {
        v19 = -1073740748;
        goto LABEL_41;
      }
    }
    v11 = v8 != 0 ? 0x40 : 0;
    *(_DWORD *)(a3 + 8) = v11;
    if ( v27 )
    {
      v11 = v8 != 0 ? 576 : 512;
      *(_DWORD *)(a3 + 8) = v11;
    }
    if ( v29 )
    {
      v11 |= 0x80u;
      *(_DWORD *)(a3 + 8) = v11;
    }
    if ( v26 )
    {
      *(_DWORD *)(a3 + 8) = v11 | 0x100;
    }
    if ( BugCheckParameter2->Header.WaitListHead.Flink && v9 )
    {
      break;
    }
    v12 = *(_DWORD *)(a3 + 16);
    if ( (v12 & 1) == 0 )
    {
      *(_DWORD *)(a3 + 16) = v12 | 1;
      *(_WORD *)(a3 + 24) = 263;
      *(_BYTE *)(a3 + 26) = 6;
      *(_DWORD *)(a3 + 28) = 0;
      *(_QWORD *)(a3 + 40) = a3 + 32;
      *(_QWORD *)(a3 + 32) = a3 + 32;
      if ( (*(_DWORD *)(v3 + 56) & 0x20) != 0 )
      {
        *(_QWORD *)a3 = *(_QWORD *)(v3 + 80);
        *(_QWORD *)(v3 + 80) = a3;
      }
      else
      {
        *(_QWORD *)a3 = BugCheckParameter2->SListFaultAddress;
        BugCheckParameter2->SListFaultAddress = (void *)a3;
      }
    }
    if ( v8 )
    {
      goto LABEL_57;
    }
    if ( (*(_DWORD *)(v3 + 56) & 0x20) != 0 )
    {
      SListFaultAddress = *(_DWORD **)(v3 + 80);
    }
    else
    {
      SListFaultAddress = BugCheckParameter2->SListFaultAddress;
    }
    v14 = *(_DWORD *)(a3 + 16);
    if ( (v14 & 2) != 0 )
    {
      goto LABEL_52;
    }
    if ( !SListFaultAddress )
    {
      goto LABEL_51;
    }
    do
    {
      if ( (SListFaultAddress[2] & 0x3C0) != 0 && SListFaultAddress != (_DWORD *)a3 && (SListFaultAddress[4] & 2) != 0 )
      {
        break;
      }
      SListFaultAddress = *(_DWORD **)SListFaultAddress;
    }
    while ( SListFaultAddress );
    if ( !SListFaultAddress )
    {
LABEL_51:
      *(_DWORD *)(a3 + 16) = v14 | 2;
LABEL_52:
      v23 = KeAbPreAcquire(BugCheckParameter2, 0LL);
      if ( v23 )
      {
        if ( (KiAbpGlobalState & 1) != 0 )
        {
          LOBYTE(v24) = 2;
          AutoBoost::KiAbpSetEntryValue((AutoBoost *)(v23 + 33), v24, 1);
        }
        else
        {
          *(_BYTE *)(v23 + 10) = 1;
        }
        *(_DWORD *)(a3 + 16) |= 4u;
      }
LABEL_57:
      v25 = (LONG *)(v3 + 72);
      if ( v10 == 17 )
      {
        ExReleaseSpinLockExclusiveFromDpcLevel(v25);
      }
      else
      {
        ExReleaseSpinLockExclusive(v25, v10);
      }
      return 0LL;
    }
    v15 = (AutoBoost *)KeAbPreAcquire(BugCheckParameter2, 0LL);
    v17 = v15;
    if ( v15 )
    {
      KeAbPreWait(v15, v16);
    }
    v18 = (LONG *)(v3 + 72);
    if ( v10 == 17 )
    {
      ExReleaseSpinLockExclusiveFromDpcLevel(v18);
    }
    else
    {
      ExReleaseSpinLockExclusive(v18, v10);
    }
    KeWaitForGate(a3 + 24, 18LL);
    if ( v17 )
    {
      KeAbPreAcquire(BugCheckParameter2, v17);
      KeAbPostReleaseEx(BugCheckParameter2, (unsigned __int64)v17);
    }
    v8 = v28;
  }
  v19 = -1073741302;
LABEL_41:
  v20 = *(_DWORD *)(a3 + 16);
  if ( (v20 & 1) != 0 )
  {
    if ( (v20 & 2) != 0 )
    {
      MiSubsectionProtosCreated((ULONG_PTR)BugCheckParameter2, a3, 0, 4);
    }
    else
    {
      MiUnlinkSubsectionWaitBlock((__int64 *)&BugCheckParameter2->Header.Lock, a3, 1);
    }
  }
  v21 = (LONG *)(v3 + 72);
  if ( v10 == 17 )
  {
    ExReleaseSpinLockExclusiveFromDpcLevel(v21);
  }
  else
  {
    ExReleaseSpinLockExclusive(v21, v10);
  }
  if ( (*(_DWORD *)(a3 + 16) & 8) != 0 )
  {
    KeLeaveCriticalRegion();
    *(_DWORD *)(a3 + 16) &= ~8u;
  }
  return v19;
}
