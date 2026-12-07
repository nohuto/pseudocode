/*
 * XREFs of MmCleanProcessAddressSpace
 * Callers:
 *     PspRundownSingleProcess
 * Callees:
 *     ExFreeSvmAsid
 *     KeInitializeEvent
 *     KeWaitForSingleObject
 *     LOCK_ADDRESS_SPACE
 *     LOCK_ADDRESS_SPACE_SHARED
 *     MiBeginProcessClean
 *     MiCleanCfg
 *     MiCleanEmbryonicProcess
 *     MiCleanVad
 *     MiCleanWorkingSet
 *     MiClearCommitReleaseState
 *     MiContractWsSwapPageFile
 *     MiDeleteAweInfoPages
 *     MiGetFirstVad
 *     MiGetNextVad
 *     MiGetProcessPartition
 *     MiGetSharedVm
 *     MiLockVad
 *     MiReferenceVad
 *     MiReturnProcessCommitment
 *     MiUnlockVad
 *     MiVadDeleted
 *     PsDereferenceSession
 *     PsReturnProcessQuota
 *     UNLOCK_ADDRESS_SPACE_SHARED
 *     UNLOCK_ADDRESS_SPACE_UNORDERED
 *     VmpCleanProcessAddressSpace
 */

void __fastcall MmCleanProcessAddressSpace(ULONG_PTR a1)
{
  __int64 v1; // rdx
  struct _KTHREAD *CurrentThread; // rsi
  __int64 ProcessPartition; // rax
  __int64 v5; // r14
  __int64 v6; // r13
  _QWORD *FirstVad; // rax
  unsigned __int64 v8; // rbx
  int v9; // ebp
  ULONG_PTR v10; // r15
  ULONG_PTR NextVad; // rax
  BOOL v12; // ebx
  __int64 v13; // rcx
  _QWORD *v14; // rax
  ULONG_PTR v15; // rbx
  __int64 v16; // rdx
  __int64 v17; // rax
  _KEVENT Event; // [rsp+30h] [rbp-68h] BYREF
  BOOL v19; // [rsp+A0h] [rbp+8h]

  v1 = *(_QWORD *)(a1 + 1648);
  memset(&Event, 0, sizeof(Event));
  if ( v1 )
  {
    VmpCleanProcessAddressSpace(a1, v1);
  }
  if ( !(unsigned int)MiCleanEmbryonicProcess(a1) )
  {
    MiGetSharedVm(a1 + 1024);
    KeInitializeEvent(&Event, NotificationEvent, 0);
    CurrentThread = KeGetCurrentThread();
    v19 = MiBeginProcessClean((__int64)CurrentThread, a1);
    ProcessPartition = MiGetProcessPartition(a1);
    v5 = *(_QWORD *)(a1 + 1040);
    v6 = ProcessPartition;
LABEL_5:
    while ( 1 )
    {
      LOCK_ADDRESS_SPACE_SHARED(CurrentThread, a1);
      FirstVad = MiGetFirstVad(a1);
      v8 = (unsigned __int64)FirstVad;
      if ( !FirstVad )
      {
        break;
      }
      v9 = 0;
      MiReferenceVad((ULONG_PTR)FirstVad);
      while ( 1 )
      {
        v10 = v8;
        NextVad = MiGetNextVad(v8);
        v8 = NextVad;
        if ( NextVad )
        {
          MiReferenceVad(NextVad);
        }
        UNLOCK_ADDRESS_SPACE_SHARED((__int64)CurrentThread, a1);
        MiLockVad((__int64)CurrentThread, v10);
        if ( (unsigned int)MiCleanVad(v10) )
        {
          v9 = 1;
        }
        LOCK_ADDRESS_SPACE_SHARED(CurrentThread, a1);
        if ( !v8 )
        {
          break;
        }
        MiLockVad((__int64)CurrentThread, v8);
        if ( (unsigned int)MiVadDeleted(v8) )
        {
          MiUnlockVad((__int64)CurrentThread, v8);
          UNLOCK_ADDRESS_SPACE_SHARED((__int64)CurrentThread, a1);
          MiLockVad((__int64)CurrentThread, v8);
          MiCleanVad(v8);
          goto LABEL_5;
        }
        MiUnlockVad((__int64)CurrentThread, v8);
      }
      if ( !v9 )
      {
        break;
      }
      UNLOCK_ADDRESS_SPACE_SHARED((__int64)CurrentThread, a1);
    }
    *(_QWORD *)(v5 + 1152) = &Event;
    v12 = _InterlockedAdd((volatile signed __int32 *)(v5 + 1128), 0xFFFFFFFF) != 0;
    UNLOCK_ADDRESS_SPACE_SHARED((__int64)CurrentThread, a1);
    if ( v12 )
    {
      KeWaitForSingleObject(&Event, Executive, 0, 0, 0LL);
    }
    if ( (HIBYTE(*(_DWORD *)(a1 + 1208)) & 0x30) == 0x30 )
    {
      MiClearCommitReleaseState(a1 + 1024);
    }
    ExFreeSvmAsid();
    MiCleanCfg();
    LOCK_ADDRESS_SPACE((__int64)CurrentThread, a1);
    *(_QWORD *)(v5 + 1152) = 0LL;
    v13 = *(_QWORD *)(*(_QWORD *)(a1 + 1040) + 1296LL);
    if ( v13 )
    {
      v17 = MiDeleteAweInfoPages(v13);
      if ( v17 )
      {
        *(_QWORD *)(a1 + 1392) = 0LL;
        MiReturnProcessCommitment(a1, v17);
      }
    }
    v14 = *(_QWORD **)(a1 + 784);
    if ( v14 && *v14 )
    {
      *v14 = 0LL;
    }
    v15 = MiCleanWorkingSet(a1);
    UNLOCK_ADDRESS_SPACE_UNORDERED((__int64)CurrentThread, a1);
    PsReturnProcessQuota(a1, v16, v15);
    if ( (*(_DWORD *)(a1 + 500) & 0x10000) != 0 )
    {
      PsDereferenceSession();
    }
    if ( v19 )
    {
      MiContractWsSwapPageFile(v6);
    }
  }
}
