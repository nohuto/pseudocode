/*
 * XREFs of HMUnlockObject
 * Callers:
 *     ??$Win32HM_UnlockFromThread@$00@@YAPEAU_HEAD@@PEAUtagTHREADINFO@@PEAU_Win32HMThreadLockItem@@@Z
 *     ??$Win32HM_UnlockFromThread@$0A@@@YAPEAU_HEAD@@PEAUtagTHREADINFO@@PEAU_Win32HMThreadLockItem@@@Z
 *     ??0CInputDest@@QEAA@AEBUtagINPUTDEST@@@Z
 *     ??0CInputDest@@QEAA@AEBV0@@Z
 *     ??1?$Win32HMThreadLockBase@UtagMONITOR@@$0A@$00@@QEAA@XZ
 *     ??1CInputDest@@QEAA@XZ
 *     ??4CInputDest@@QEAAAEAV0@AEBV0@@Z
 *     ?DestroyHandleFirstPass@@YAXPEAU_HANDLEENTRY@@@Z
 *     ?HMDestroyUnlockedObjectWorkerAtomic@@YAXPEAU_HANDLEENTRY@@@Z
 *     ?OnRIMDeviceDestroyed@CHidInput@@EEAA_NPEAURawInputManagerDeviceObject@@PEAUDEVICEINFO@@@Z
 *     ?ProcessMouseMove@CMouseProcessor@@AEAAXAEBVCMoveEvent@1@@Z
 *     ?RemoveInjectionDevicesForSessionUninitialize@CBaseInput@@SAXXZ
 *     ?ResolveDcompHitTestResultToInputDest@CSpatialProcessor@@CA?AVCInputDest@@AEBU_InputHitTestResult@@K_K@Z
 *     ?SpeedHitTest@CSpatialProcessor@@SA?AVCInputDest@@PEAU_InputHitTestRequest@@PEAU_InputHitTestResult@@@Z
 *     ?UpdatePointerInfoTarget@CTouchProcessor@@QEAAH_KUtagINPUTDEST@@HHPEAUtagPOINT@@2@Z
 *     _lambda_003a05ce5104f89dcc953024da4d9dc6_::operator()
 *     DCompHitTest
 *     DestroyExclusiveUserCritDeferredUnlockList
 *     DestroySharedUserCritDeferredUnlockList
 *     DestroyThreadsObjects
 *     HMAssignmentLock
 *     HMAssignmentUnlock
 *     HMFreeObject
 *     HMRemoveHandleForObject
 *     HMUnlockDestroyObject
 *     rimDispatchCompleteFrames
 * Callees:
 *     ??0?$ObjectLock@$$V@?$DomainExclusive@VDLT_THREADLOCK@@@?$DomainShared@$$V@@QEAA@XZ
 *     ?GET_USERCRIT_DISPOSITION@@YA?AW4tagUserCritDisposition@@XZ
 *     ?HMDestroyUnlockedObjectWorker@@YAXPEAU_HANDLEENTRY@@@Z
 *     __security_check_cookie
 *     LockIntoExclusiveUserCritDeferredUnlockList
 *     LockIntoSharedUserCritDeferredUnlockList
 */

__int64 __fastcall HMUnlockObject(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // rbx
  int v4; // esi
  __int64 UserSessionState; // rdi
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 v8; // r8
  __int64 v9; // rdi
  char v10; // al
  __int64 v12; // rdx
  __int64 v13; // rcx
  __int64 v14; // r8
  __int64 v15; // rax
  __int64 v16; // rdx
  __int64 v17; // r8
  __int64 v18; // rcx
  __int64 v19; // rdx
  __int64 v20; // r8
  PERESOURCE *v21; // [rsp+20h] [rbp-48h] BYREF
  char v22; // [rsp+48h] [rbp-20h]

  v3 = a1;
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)(a1 + 8), 0xFFFFFFFF) == 1 )
  {
    v4 = (unsigned __int16)*(_DWORD *)a1;
    UserSessionState = W32GetUserSessionState(a1, a2, a3);
    v9 = (unsigned int)(*(_DWORD *)(W32GetUserSessionState(v7, v6, v8) + 21064) * v4)
       + *(_QWORD *)(UserSessionState + 21056);
    v10 = *(_BYTE *)(v9 + 25);
    if ( (v10 & 1) != 0 && (v10 & 2) == 0 )
    {
      if ( (unsigned int)GET_USERCRIT_DISPOSITION() == 1 )
      {
        DomainShared<>::DomainExclusive<DLT_THREADLOCK>::ObjectLock<>::ObjectLock<>((__int64)&v21, v12, v14);
        LockIntoSharedUserCritDeferredUnlockList(v3, v19, v20);
        if ( v22 && v21 )
        {
          ExReleaseResourceAndLeaveCriticalRegion(*v21);
          return 0LL;
        }
      }
      else
      {
        v15 = W32GetUserSessionState(v13, v12, v14);
        v18 = *(_QWORD *)(v15 + 20936);
        if ( v18 && v9 != v18 && !*(_DWORD *)(v15 + 20932) )
        {
          ++*(_DWORD *)(v15 + 20944);
          LockIntoExclusiveUserCritDeferredUnlockList(v3, v16, v17);
          return 0LL;
        }
        HMDestroyUnlockedObjectWorker((struct _HANDLEENTRY *)v9, v16, v17);
      }
      return 0LL;
    }
  }
  return v3;
}
