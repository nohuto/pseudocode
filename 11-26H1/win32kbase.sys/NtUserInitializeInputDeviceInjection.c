/*
 * XREFs of NtUserInitializeInputDeviceInjection
 * Callers:
 *     <none>
 * Callees:
 *     ?Win32AllocPoolWithQuotaZInitImpl@@YAPEAX_K0K@Z
 *     DestroyDeferredUnlockObjectAssignmentList
 *     DestroySharedUserCritDeferredUnlockList
 *     GreDeleteFastMutex
 *     HMValidateSharedHandle
 *     RIMIDE_InitializeDeviceInjection
 *     RIMIDECheckInjectionCapability
 *     RtlCopyVolatileMemory
 *     RtlWriteULong64ToUser
 *     SetLastNtError
 *     UserCritInternal::_anonymous_namespace_::EnterCritInternal
 *     UserSessionSwitchLeaveCritWithNonPaged
 *     UserSetLastError
 *     WPP_RECORDER_AND_TRACE_SF_
 */

__int64 __fastcall NtUserInitializeInputDeviceInjection(
        __int64 a1,
        __int64 a2,
        volatile void *a3,
        unsigned int a4,
        __int64 a5,
        int a6,
        _QWORD *a7)
{
  __int64 v7; // r14
  _QWORD *UserSessionState; // rbx
  __int64 v10; // rax
  __int64 v11; // rdx
  __int64 v12; // rcx
  __int64 v13; // r8
  struct tagUSAGE_PROPERTIES *v14; // rdi
  __int64 v15; // rsi
  __int64 v16; // rdx
  __int64 v17; // rcx
  __int64 v18; // r8
  char v19; // bl
  char v20; // di
  __int64 v21; // rax
  int v22; // ecx
  __int64 v23; // r8
  int v24; // ebx
  __int64 CurrentProcessWow64Process; // rax
  __int64 v26; // rcx
  struct tagUSAGE_PROPERTIES *v27; // rax
  int v28; // eax
  __int64 v29; // rdx
  __int64 v30; // rcx
  __int64 v31; // r8
  __int64 v33; // [rsp+58h] [rbp-40h] BYREF
  struct tagUSAGE_PROPERTIES *v34; // [rsp+60h] [rbp-38h]
  unsigned __int16 v35; // [rsp+A0h] [rbp+8h]
  __int16 v36; // [rsp+A8h] [rbp+10h]

  v36 = a2;
  v35 = a1;
  v7 = a4;
  while ( 1 )
  {
    UserSessionState = (_QWORD *)W32GetUserSessionState(a1, a2);
    v10 = UserCritInternal::_anonymous_namespace_::EnterCritInternal(
            UserSessionState,
            0,
            0,
            (void (__fastcall *)(_QWORD, __int64))_lambda_63b61c2369133a205197eda5bd671ee7_::_lambda_invoker_cdecl_);
    UserSessionState[2] = v10;
    if ( v10 )
    {
      DestroySharedUserCritDeferredUnlockList((__int64)(UserSessionState + 2607), v11, v13);
      DestroyDeferredUnlockObjectAssignmentList(UserSessionState + 2614);
      DestroyDeferredUnlockObjectAssignmentList(UserSessionState + 2612);
    }
    v14 = 0LL;
    v34 = 0LL;
    v15 = 0LL;
    v33 = 0LL;
    if ( !(unsigned int)RIMIDECheckInjectionCapability(v12) )
    {
      v19 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
         && (WPP_GLOBAL_Control->Flags[0] & 2) != 0
         && WPP_GLOBAL_Control->Level >= 2u;
      v20 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
      if ( v19 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        v21 = W32GetUserSessionState(WPP_GLOBAL_Control, v16);
        WPP_RECORDER_AND_TRACE_SF_(
          WPP_GLOBAL_Control->Logger,
          v19,
          v20,
          *(void **)(v21 + 70512),
          2u,
          2u,
          0xAu,
          (GUID *)&WPP_8d2030e45c5d32cddff3d73f775a52bc_Traceguids);
      }
      v22 = 5;
      goto LABEL_30;
    }
    if ( (unsigned __int64)(32 * v7) > 0xFFFFFFFF || !(_DWORD)v7 || (unsigned int)(a6 - 1) > 2 )
    {
      v22 = 87;
LABEL_30:
      v24 = 0;
      UserSetLastError(v22);
      goto LABEL_31;
    }
    if ( a5 )
    {
      v15 = HMValidateSharedHandle(a5, v16, v18);
      if ( !v15 )
      {
        v24 = 0;
        goto LABEL_27;
      }
    }
    CurrentProcessWow64Process = PsGetCurrentProcessWow64Process(v17, v16);
    ProbeForRead(a3, 32 * v7, CurrentProcessWow64Process != 0 ? 1 : 4);
    v27 = (struct tagUSAGE_PROPERTIES *)Win32AllocPoolWithQuotaZInitImpl(v26, (unsigned int)(32 * v7), 1953067861LL);
    v14 = v27;
    v34 = v27;
    if ( !v27 )
    {
      ExRaiseStatus(STATUS_NO_MEMORY);
    }
    RtlCopyVolatileMemory(v27, a3, 32 * v7);
    v28 = RIMIDE_InitializeDeviceInjection(v35, v36, v14, v7, v15, a6, &v33);
    if ( v28 >= 0 )
    {
      RtlWriteULong64ToUser((WPP_TRACE_CONTROL_BLOCK *)a7, v33);
      v24 = 1;
      goto LABEL_27;
    }
    if ( v28 != -2147483631 )
    {
      break;
    }
    UserSessionSwitchLeaveCritWithNonPaged(v30, v29, v31);
  }
  v24 = 0;
  UserSetLastError(87);
LABEL_27:
  if ( v14 )
  {
    GreDeleteFastMutex((char *)v14);
  }
LABEL_31:
  UserSessionSwitchLeaveCritWithNonPaged(v17, v16, v23);
  return v24;
}
