/*
 * XREFs of MiDeleteAllHardwareEnclaves
 * Callers:
 *     ExRebootSystemForRecovery
 *     MiShutdownSystem
 * Callees:
 *     ?KiAbpPostAcquire@AutoBoost@@YAXPEAX@Z
 *     __security_check_cookie
 *     ExfAcquirePushLockExclusiveEx
 *     ExfTryToWakePushLock
 *     ExWaitForRundownProtectionRelease
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KeRemoveEnclavePage
 *     KiCheckForKernelApcDelivery
 *     KiStackAttachProcess
 *     KiUnstackDetachProcess
 *     MiDeleteEnclavePages
 *     MiObtainReferencedVadEx
 *     MiReadVadFlags
 *     MiUnlockAndDereferenceVad
 *     ObfDereferenceObjectWithTag
 *     ObfReferenceObjectWithTag
 */

void MiDeleteAllHardwareEnclaves()
{
  struct _KTHREAD *CurrentThread; // rbx
  struct _KLOCK_ENTRIES *v1; // r9
  AutoBoost *v2; // rax
  void *v3; // rdx
  signed __int8 v4; // cf
  AutoBoost *v5; // rdi
  $75CFF6FCE1ED24E07DB953F9BF118585 *v6; // rbp
  __int64 v7; // rdi
  _KPROCESS *v8; // r14
  unsigned __int64 v9; // rdi
  bool v10; // zf
  ULONG_PTR v11; // rax
  ULONG_PTR v12; // rdi
  __int64 v13; // rcx
  struct _KLOCK_ENTRIES *v14; // r9
  AutoBoost *v15; // rax
  void *v16; // rdx
  AutoBoost *v17; // rdi
  int v18; // [rsp+20h] [rbp-78h] BYREF
  _OWORD v19[3]; // [rsp+28h] [rbp-70h] BYREF

  memset(v19, 0, sizeof(v19));
  CurrentThread = KeGetCurrentThread();
  ExWaitForRundownProtectionRelease(&stru_140E36980);
  --CurrentThread->SpecialApcDisable;
  v2 = (AutoBoost *)KeAbPreAcquire((__int64)&qword_140E36978, 0LL, 0LL, v1);
  v4 = _interlockedbittestandset64((volatile signed __int32 *)&qword_140E36978, 0LL);
  v5 = v2;
  if ( v4 )
  {
    ExfAcquirePushLockExclusiveEx(&qword_140E36978, v2, (struct _KTHREAD *)&qword_140E36978);
  }
  if ( v5 )
  {
    if ( (KiAbpGlobalState & 1) != 0 )
    {
      AutoBoost::KiAbpPostAcquire(v5, v3);
    }
    else
    {
      *((_BYTE *)v5 + 10) = 1;
    }
  }
  v6 = &CurrentThread->152;
  while ( 1 )
  {
    v7 = qword_140E36968;
    if ( (__int64 *)qword_140E36968 == &qword_140E36968 )
    {
      break;
    }
    v8 = *(_KPROCESS **)(qword_140E36968 - 8);
    ObfReferenceObjectWithTag(v8, 'mVmM');
    v9 = (*(unsigned int *)(v7 - 112) | ((unsigned __int64)*(unsigned __int8 *)(v7 - 104) << 32)) << 12;
    if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)&qword_140E36978, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
    {
      ExfTryToWakePushLock((volatile signed __int64 *)&qword_140E36978);
    }
    KeAbPostRelease((ULONG_PTR)&qword_140E36978);
    v10 = CurrentThread->SpecialApcDisable++ == -1;
    if ( v10 && ($75CFF6FCE1ED24E07DB953F9BF118585 *)v6->ApcState.ApcListHead[0].Flink != v6 )
    {
      KiCheckForKernelApcDelivery();
    }
    KiStackAttachProcess(v8, 0, (__int64)v19);
    v11 = MiObtainReferencedVadEx(v9, 0, &v18);
    v12 = v11;
    if ( v11 )
    {
      if ( (MiReadVadFlags(v11) & 0x880000) == 0x880000 && (*(_DWORD *)(v13 + 72) & 1) != 0 )
      {
        MiDeleteEnclavePages((__int64)v8, v12);
      }
      MiUnlockAndDereferenceVad(v12);
    }
    KiUnstackDetachProcess((__int64)v19, 0);
    ObfDereferenceObjectWithTag(v8, 'mVmM');
    --CurrentThread->SpecialApcDisable;
    v15 = (AutoBoost *)KeAbPreAcquire((__int64)&qword_140E36978, 0LL, 0LL, v14);
    v4 = _interlockedbittestandset64((volatile signed __int32 *)&qword_140E36978, 0LL);
    v17 = v15;
    if ( v4 )
    {
      ExfAcquirePushLockExclusiveEx(&qword_140E36978, v15, (struct _KTHREAD *)&qword_140E36978);
    }
    if ( v17 )
    {
      if ( (KiAbpGlobalState & 1) != 0 )
      {
        AutoBoost::KiAbpPostAcquire(v17, v16);
      }
      else
      {
        *((_BYTE *)v17 + 10) = 1;
      }
    }
  }
  if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)&qword_140E36978, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
  {
    ExfTryToWakePushLock((volatile signed __int64 *)&qword_140E36978);
  }
  KeAbPostRelease((ULONG_PTR)&qword_140E36978);
  v10 = CurrentThread->SpecialApcDisable++ == -1;
  if ( v10 && ($75CFF6FCE1ED24E07DB953F9BF118585 *)v6->ApcState.ApcListHead[0].Flink != v6 )
  {
    KiCheckForKernelApcDelivery();
  }
  if ( BugCheckParameter2 )
  {
    KeRemoveEnclavePage(BugCheckParameter2);
  }
}
