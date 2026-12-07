/*
 * XREFs of NtUserSetManipulationInputTarget
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$Win32RawLockedNtObject@UtagDESKTOP@@@@QEAA@XZ
 *     ??1?$Win32RawLockedNtObject@UtagDESKTOP@@@@QEAA@XZ
 *     ?IsCurrentProcessDwm@@YAHXZ
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     ?SetManipulationInputTarget@CTouchProcessor@@QEAAHIIPEAIPEAXPEAUTELEMETRY_POINTER_FRAME_TIMES@@H@Z
 *     ?Win32AllocPoolWithQuotaZInitImpl@@YAPEAX_K0K@Z
 *     __security_check_cookie
 *     DestroyDeferredUnlockObjectAssignmentList
 *     DestroySharedUserCritDeferredUnlockList
 *     memset
 *     RtlCopyFromUser
 *     RtlCopyVolatileMemory
 *     SetLastNtError
 *     UserCritInternal::_anonymous_namespace_::EnterCritInternal
 *     UserSessionSwitchLeaveCritWithNonPaged
 *     UserSetLastError
 */

__int64 __fastcall NtUserSetManipulationInputTarget(
        int a1,
        void *a2,
        unsigned int a3,
        volatile void *Source,
        volatile void *Sourcea,
        int a6)
{
  __int64 v7; // rsi
  __int64 v10; // rdx
  __int64 v11; // rcx
  _QWORD *UserSessionState; // rbx
  __int64 v13; // rax
  __int64 v14; // rdx
  __int64 v15; // rcx
  __int64 v16; // r8
  int v17; // edi
  int v18; // ecx
  __int64 v19; // rdx
  __int64 v20; // rcx
  __int64 v21; // r8
  __int64 CurrentProcessWow64Process; // rax
  __int64 v23; // rcx
  PVOID v24; // rbx
  __int64 v25; // rdx
  struct tagTHREADINFO *BugCheckParameter4; // rax
  struct tagTHREADINFO *v27; // rax
  __int64 v28; // rdx
  __int64 v29; // rcx
  __int64 v30; // rax
  __int64 v31; // rdx
  ULONG_PTR BugCheckParameter2[2]; // [rsp+50h] [rbp-188h] BYREF
  void (__fastcall *v34)(char *); // [rsp+60h] [rbp-178h]
  PVOID v35; // [rsp+68h] [rbp-170h]
  _OWORD Destination[9]; // [rsp+70h] [rbp-168h] BYREF
  _OWORD v37[9]; // [rsp+100h] [rbp-D8h] BYREF

  v7 = a3;
  memset(v37, 0, sizeof(v37));
  UserSessionState = (_QWORD *)W32GetUserSessionState(v11, v10);
  v13 = UserCritInternal::_anonymous_namespace_::EnterCritInternal(
          UserSessionState,
          0,
          0,
          (void (__fastcall *)(_QWORD, __int64))_lambda_63b61c2369133a205197eda5bd671ee7_::_lambda_invoker_cdecl_);
  UserSessionState[2] = v13;
  v17 = 0;
  if ( v13 )
  {
    DestroySharedUserCritDeferredUnlockList((__int64)(UserSessionState + 2607), v14, v16);
    DestroyDeferredUnlockObjectAssignmentList(UserSessionState + 2614);
    DestroyDeferredUnlockObjectAssignmentList(UserSessionState + 2612);
  }
  if ( !(unsigned int)IsCurrentProcessDwm(v15, v14) )
  {
    v18 = 5;
LABEL_5:
    UserSetLastError(v18);
    goto LABEL_13;
  }
  if ( !(_DWORD)v7 )
  {
    v18 = 87;
    goto LABEL_5;
  }
  Win32RawLockedNtObject<tagDESKTOP>::Win32RawLockedNtObject<tagDESKTOP>((__int64)BugCheckParameter2);
  memset(Destination, 0, sizeof(Destination));
  RtlCopyFromUser(Destination, Sourcea, 0x90uLL);
  v37[0] = Destination[0];
  v37[1] = Destination[1];
  v37[2] = Destination[2];
  v37[3] = Destination[3];
  v37[4] = Destination[4];
  v37[5] = Destination[5];
  v37[6] = Destination[6];
  v37[7] = Destination[7];
  v37[8] = Destination[8];
  CurrentProcessWow64Process = PsGetCurrentProcessWow64Process(v37, 128LL);
  ProbeForRead(Source, 4 * v7, CurrentProcessWow64Process != 0 ? 1 : 4);
  v24 = Win32AllocPoolWithQuotaZInitImpl(v23, 4 * v7, 1851878741LL);
  v35 = v24;
  if ( v24 )
  {
    if ( v34 != (void (__fastcall *)(char *))-1LL )
    {
      BugCheckParameter4 = PtiCurrent();
      KeBugCheckEx(0x164u, 0x12uLL, (ULONG_PTR)BugCheckParameter2, (ULONG_PTR)v24, (ULONG_PTR)BugCheckParameter4);
    }
    v27 = PtiCurrent();
    BugCheckParameter2[0] = *((_QWORD *)v27 + 47);
    *((_QWORD *)v27 + 47) = BugCheckParameter2;
    BugCheckParameter2[1] = (ULONG_PTR)v24;
    v34 = GreDeleteFastMutex;
    RtlCopyVolatileMemory(v24, Source, 4 * v7);
    v30 = W32GetUserSessionState(v29, v28);
    v17 = CTouchProcessor::SetManipulationInputTarget(
            *(PERESOURCE **)(v30 + 3248),
            a1,
            v7,
            (unsigned int *)v24,
            a2,
            (struct TELEMETRY_POINTER_FRAME_TIMES *)v37,
            a6);
    Win32RawLockedNtObject<tagDESKTOP>::~Win32RawLockedNtObject<tagDESKTOP>((__int64)BugCheckParameter2, v31);
  }
  else
  {
    UserSetLastError(8);
    Win32RawLockedNtObject<tagDESKTOP>::~Win32RawLockedNtObject<tagDESKTOP>((__int64)BugCheckParameter2, v25);
  }
LABEL_13:
  UserSessionSwitchLeaveCritWithNonPaged(v20, v19, v21);
  return v17;
}
