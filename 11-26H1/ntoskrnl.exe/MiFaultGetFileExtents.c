/*
 * XREFs of MiFaultGetFileExtents
 * Callers:
 *     MiPfPrepareReadList
 *     MiPfPrepareSequentialReadList
 *     MmAccessFault
 * Callees:
 *     ExAcquireSpinLockShared
 *     ExReleaseSpinLockShared
 *     ExReleaseSpinLockSharedFromDpcLevel
 *     KeSetEvent
 *     KeYieldProcessorEx
 *     KiCheckForKernelApcDelivery
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 *     memset_0
 *     MiAllocateFileExtents
 *     MiFreeInPageSupportBlock
 *     MiGetSessionIdForVa
 *     MiGetSharedProtos
 *     MiHardFaultPageRelease
 *     MiIsRetryIoStatus
 *     MiLockLeafPage
 *     MiLockProtoPoolPageForce
 *     MiLookupFixupExtentByPte
 *     MiReleaseFaultCharges
 *     MiReleaseFaultState
 *     MiRetainSubsection
 *     MiStartingOffset
 *     MiUnlockProtoPoolPage
 *     MiValidateInPage
 */

__int64 __fastcall MiFaultGetFileExtents(__int64 a1, __int64 a2)
{
  int v4; // ebx
  ULONG_PTR v5; // r12
  void *v6; // r13
  __int64 v7; // r14
  unsigned int SessionIdForVa; // eax
  __int64 v9; // r15
  KIRQL v10; // di
  __int64 v11; // rbx
  LONG *v12; // rcx
  int v13; // edi
  struct _KTHREAD *v14; // rcx
  bool v15; // zf
  NTSTATUS FileExtents; // eax
  __int64 v18; // r15
  ULONG_PTR v19; // rbx
  __int64 v20; // rdx
  __int64 v21; // rax
  unsigned __int64 v22; // r14
  __int64 v23; // rax
  unsigned __int64 v24; // rbx
  unsigned __int64 v25; // rdi
  unsigned __int8 CurrentIrql; // r14
  int v27; // eax
  __int64 v28; // rdx
  __int64 v29; // [rsp+30h] [rbp-48h] BYREF
  int v30; // [rsp+38h] [rbp-40h]
  __int64 v31; // [rsp+40h] [rbp-38h]
  __int64 v32; // [rsp+48h] [rbp-30h]
  unsigned int v34; // [rsp+C8h] [rbp+50h] BYREF
  ULONG_PTR BugCheckParameter2; // [rsp+D0h] [rbp+58h]
  struct _KTHREAD *CurrentThread; // [rsp+D8h] [rbp+60h]

  LOBYTE(v34) = 0;
  memset_0(&v29, 0, 0x40uLL);
  v4 = *(_DWORD *)(a2 + 188);
  v5 = *(_QWORD *)(a2 + 192);
  v6 = *(void **)(a2 + 240);
  BugCheckParameter2 = v5;
  v7 = *(_QWORD *)v5;
  if ( (*(_DWORD *)(v5 + 32) & 0x20000) != 0 && (*(_DWORD *)(v7 + 56) & 8) != 0 && (*(_DWORD *)(v7 + 56) & 0x20) != 0 )
  {
    SessionIdForVa = MiGetSessionIdForVa(*(_QWORD *)(a2 + 232));
    v6 = (void *)(*(_QWORD *)(v5 + 8)
                + (((unsigned __int64)v6 - *(_QWORD *)(MiGetSharedProtos(v7, SessionIdForVa, v5) + 72)) & 0xFFFFFFFFFFFFFFF8uLL));
  }
  if ( a1 )
  {
    MiRetainSubsection((__int64 *)v5, 1);
    MiReleaseFaultState(a1 + 56, 0x11u, 0LL);
  }
  *(_DWORD *)(a2 + 188) = v4 | 0x80;
  CurrentThread = KeGetCurrentThread();
  --CurrentThread->SpecialApcDisable;
  if ( (*(_DWORD *)(v5 + 32) & 0x20000) != 0 && (*(_DWORD *)(v7 + 56) & 8) != 0 && (*(_DWORD *)(v7 + 56) & 0x20) != 0
    || (*(_DWORD *)(v7 + 56) & 0x20) == 0 )
  {
LABEL_27:
    v9 = 0LL;
    goto LABEL_28;
  }
  v9 = a2;
  if ( *(_QWORD *)((*(_QWORD *)(v7 + 96) & 0xFFFFFFFFFFFFFFF8uLL) + 48) )
  {
    LOBYTE(v34) = ExAcquireSpinLockShared((PEX_SPIN_LOCK)(v7 + 72));
    v10 = v34;
    v11 = (__int64)MiLookupFixupExtentByPte(v7, v6);
    if ( v11 && (*(_BYTE *)v11 & 1) == 0 )
    {
      v11 = 1LL;
    }
    v12 = (LONG *)(v7 + 72);
    if ( v10 == 17 )
    {
      ExReleaseSpinLockSharedFromDpcLevel(v12);
    }
    else
    {
      ExReleaseSpinLockShared(v12, v10);
    }
    v5 = BugCheckParameter2;
    if ( v11 )
    {
      if ( v11 == 1 )
      {
        v13 = -1073740748;
        goto LABEL_21;
      }
      goto LABEL_27;
    }
  }
LABEL_28:
  FileExtents = MiAllocateFileExtents(v5, ((__int64)v6 - *(_QWORD *)(v5 + 8)) >> 3, (ULONG_PTR)v6, 1, 2, v9);
  v13 = FileExtents;
  if ( FileExtents < 0 )
  {
    if ( FileExtents != STATUS_PTE_CHANGED && !MiIsRetryIoStatus(FileExtents, 0x1000uLL) )
    {
      _InterlockedAdd((volatile signed __int32 *)&stru_140E2D510.WaitBlockFill11[152], 1u);
      *(_DWORD *)&stru_140E2D510.WaitBlockFill11[156] = v13;
    }
    goto LABEL_21;
  }
  v13 = -1073740748;
  if ( !v9 )
  {
    goto LABEL_21;
  }
  v18 = MiLockProtoPoolPageForce((ULONG_PTR)v6, (unsigned __int8 *)&v34);
  v19 = MiLockLeafPage((unsigned __int64 *)v6, 0);
  if ( !v19 )
  {
    MiUnlockProtoPoolPage(v18, v34);
    v19 = *(_QWORD *)(a2 + 256);
    if ( !v19 )
    {
      goto LABEL_21;
    }
    goto LABEL_56;
  }
  MiUnlockProtoPoolPage(v18, 0x12u);
  v21 = *(_QWORD *)(a2 + 256);
  if ( v21 )
  {
    v23 = *(_QWORD *)(v21 + 24) >> 62;
    _InterlockedAnd64((volatile signed __int64 *)(v19 + 24), 0x7FFFFFFFFFFFFFFFuLL);
    if ( (v23 & 1) != 0 )
    {
      v24 = (unsigned __int8)v34;
      if ( (unsigned __int8)v34 < 2u )
      {
        if ( KiIrqlFlags )
        {
          LOBYTE(v20) = v34;
          KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v20);
        }
        __writecr8(v24);
      }
      v19 = *(_QWORD *)(a2 + 256);
    }
    else
    {
      v25 = (unsigned __int8)v34;
      if ( (unsigned __int8)v34 < 2u )
      {
        if ( KiIrqlFlags )
        {
          LOBYTE(v20) = v34;
          KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v20);
        }
        __writecr8(v25);
      }
      if ( (*(_DWORD *)(v7 + 56) & 0x20) != 0 )
      {
        *(_DWORD *)(a2 + 216) = ((__int64)v6 - *(_QWORD *)(v5 + 8)) >> 3;
        *(_QWORD *)(a2 + 96) = MiStartingOffset(v5, (unsigned __int64)v6, 0);
        v13 = MiValidateInPage(a2);
        if ( v13 >= 0 && *(int *)(a2 + 80) < 0 )
        {
          v13 = *(_DWORD *)(a2 + 80);
        }
      }
      else
      {
        v13 = 0;
      }
    }
LABEL_56:
    CurrentIrql = KeGetCurrentIrql();
    if ( CurrentIrql != 2 )
    {
      __writecr8(2uLL);
    }
    if ( KiIrqlFlags )
    {
      LOBYTE(v20) = 2;
      KiRaiseIrqlProcessIrqlFlags(CurrentIrql, v20);
    }
    v34 = 0;
    while ( _interlockedbittestandset64((volatile signed __int32 *)(v19 + 24), 0x3FuLL) )
    {
      do
      {
        KeYieldProcessorEx(&v34);
      }
      while ( *(__int64 *)(v19 + 24) < 0 );
    }
    v27 = *(_DWORD *)(v19 + 32);
    v29 = a2;
    *(_DWORD *)(v19 + 32) = v27 & 0xFFDFFFFF;
    *(_QWORD *)v19 = 0LL;
    v31 = a2 + 320;
    v32 = a2 + 328;
    v30 = -1073740748;
    MiHardFaultPageRelease(&v29, v19);
    _InterlockedAnd64((volatile signed __int64 *)(v19 + 24), 0x7FFFFFFFFFFFFFFFuLL);
    if ( CurrentIrql < 2u )
    {
      if ( KiIrqlFlags )
      {
        LOBYTE(v28) = CurrentIrql;
        KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v28);
      }
      __writecr8(CurrentIrql);
    }
    if ( *(int *)(a2 + 176) > 1 )
    {
      KeSetEvent((PRKEVENT)(a2 + 56), 0, 0);
    }
    goto LABEL_21;
  }
  v22 = (unsigned __int8)v34;
  _InterlockedAnd64((volatile signed __int64 *)(v19 + 24), 0x7FFFFFFFFFFFFFFFuLL);
  if ( (unsigned __int8)v22 < 2u )
  {
    if ( KiIrqlFlags )
    {
      LOBYTE(v20) = v22;
      KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v20);
    }
    __writecr8(v22);
  }
LABEL_21:
  MiFreeInPageSupportBlock((PSLIST_ENTRY)a2);
  if ( a1 )
  {
    MiReleaseFaultCharges((__int64 *)v5);
  }
  v14 = CurrentThread;
  v15 = CurrentThread->SpecialApcDisable++ == -1;
  if ( v15 && ($75CFF6FCE1ED24E07DB953F9BF118585 *)v14->ApcState.ApcListHead[0].Flink != &v14->152 )
  {
    KiCheckForKernelApcDelivery();
  }
  return (unsigned int)v13;
}
