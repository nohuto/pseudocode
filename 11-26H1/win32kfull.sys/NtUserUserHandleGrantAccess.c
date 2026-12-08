/*
 * XREFs of NtUserUserHandleGrantAccess
 * Callers:
 *     <none>
 * Callees:
 *     ?Arm@AtomicExecutionCheck@@QEAAXXZ
 *     ?Disarm@AtomicExecutionCheck@@QEAAXXZ
 *     HMValidateHandleWithDescriptor
 *     UserSetLastError
 *     WPP_RECORDER_AND_TRACE_SF_
 */

BOOL NtUserUserHandleGrantAccess(HANDLE UserHandle, HANDLE Job, BOOL Grant)
{
  int v4; // ebx
  char v6; // di
  NTSTATUS v7; // eax
  __int64 v8; // rdx
  PVOID v9; // rbp
  char v10; // si
  __int64 UserSessionState; // rax
  __int64 v13; // rdx
  __int64 v14; // rdx
  char v15; // si
  void *v16; // r9
  __int64 v17; // rdx
  char v18; // si
  void *v19; // r9
  unsigned int JobIdentity; // eax
  __int64 v21; // r8
  __int64 v22; // rdx
  __int64 v23; // rcx
  _BYTE v24[8]; // [rsp+40h] [rbp-28h] BYREF
  __int64 v25; // [rsp+48h] [rbp-20h]
  PVOID Object; // [rsp+88h] [rbp+20h] BYREF

  v4 = 0;
  v6 = 1;
  Object = 0LL;
  v7 = ObReferenceObjectByHandle(Job, 2u, (POBJECT_TYPE)PsJobType, 1, &Object, 0LL);
  v9 = Object;
  if ( v7 >= 0 )
  {
    EnterCrit(0LL, 0LL);
    v24[0] = 0;
    v25 = 0LL;
    AtomicExecutionCheck::Arm((AtomicExecutionCheck *)v24, v13);
    if ( (PsGetJobUIRestrictionsClass((__int64)v9) & 1) != 0 )
    {
      if ( HMValidateHandleWithDescriptor((__int64)UserHandle, 0xFFu, 0) )
      {
        JobIdentity = KfGetJobIdentity((__int64)v9);
        LOBYTE(v21) = Grant;
        v4 = (unsigned __int8)Win32JobObject::GrantAccessHandle(JobIdentity, (__int64)UserHandle, v21);
        goto LABEL_28;
      }
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 4) == 0
        || WPP_GLOBAL_Control->Level < 3u )
      {
        v6 = 0;
      }
      v18 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
      if ( v6 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        v19 = *(void **)(W32GetUserSessionState(WPP_GLOBAL_Control, v17) + 70528);
        WPP_RECORDER_AND_TRACE_SF_(
          WPP_GLOBAL_Control->Logger,
          v6,
          v18,
          v19,
          3u,
          3u,
          0x14u,
          (GUID *)&WPP_873ea751ae4c34c9f820d6af63ad9a48_Traceguids);
      }
    }
    else
    {
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 4) == 0
        || WPP_GLOBAL_Control->Level < 3u )
      {
        v6 = 0;
      }
      v15 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
      if ( v6 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        v16 = *(void **)(W32GetUserSessionState(WPP_GLOBAL_Control, v14) + 70528);
        WPP_RECORDER_AND_TRACE_SF_(
          WPP_GLOBAL_Control->Logger,
          v6,
          v15,
          v16,
          3u,
          3u,
          0x13u,
          (GUID *)&WPP_873ea751ae4c34c9f820d6af63ad9a48_Traceguids);
      }
    }
    UserSetLastError(87);
LABEL_28:
    ObfDereferenceObject(v9);
    AtomicExecutionCheck::Disarm((AtomicExecutionCheck *)v24);
    UserSessionSwitchLeaveCrit(v23, v22);
    return v4;
  }
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 4) == 0
    || WPP_GLOBAL_Control->Level < 3u )
  {
    v6 = 0;
  }
  v10 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
  if ( v6 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, v8);
    WPP_RECORDER_AND_TRACE_SF_(
      WPP_GLOBAL_Control->Logger,
      v6,
      v10,
      *(void **)(UserSessionState + 70528),
      3u,
      3u,
      0x12u,
      (GUID *)&WPP_873ea751ae4c34c9f820d6af63ad9a48_Traceguids);
  }
  UserSetLastError(87);
  return 0;
}
