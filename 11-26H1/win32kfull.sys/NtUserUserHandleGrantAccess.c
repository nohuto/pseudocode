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
  int v8; // edx
  __int64 v9; // r8
  PVOID v10; // rbp
  char v11; // si
  __int64 UserSessionState; // rax
  __int64 v14; // rdx
  __int64 v15; // r8
  __int64 v16; // r9
  int v17; // edx
  __int64 v18; // r8
  char v19; // si
  void *v20; // r9
  int v21; // edx
  __int64 v22; // r8
  char v23; // si
  void *v24; // r9
  unsigned int JobIdentity; // eax
  __int64 v26; // r8
  __int64 v27; // rdx
  __int64 v28; // rcx
  _BYTE v29[8]; // [rsp+40h] [rbp-28h] BYREF
  __int64 v30; // [rsp+48h] [rbp-20h]
  PVOID Object; // [rsp+88h] [rbp+20h] BYREF

  v4 = 0;
  v6 = 1;
  Object = 0LL;
  v7 = ObReferenceObjectByHandle(Job, 2u, (POBJECT_TYPE)PsJobType, 1, &Object, 0LL);
  v10 = Object;
  if ( v7 >= 0 )
  {
    EnterCrit(0LL, 0LL);
    v29[0] = 0;
    v30 = 0LL;
    AtomicExecutionCheck::Arm((AtomicExecutionCheck *)v29, v14, v15, v16);
    if ( (PsGetJobUIRestrictionsClass((__int64)v10) & 1) != 0 )
    {
      if ( HMValidateHandleWithDescriptor((__int64)UserHandle, 0xFFu, 0) )
      {
        JobIdentity = KfGetJobIdentity((__int64)v10);
        LOBYTE(v26) = Grant;
        v4 = (unsigned __int8)Win32JobObject::GrantAccessHandle(JobIdentity, (__int64)UserHandle, v26);
        goto LABEL_28;
      }
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 4) == 0
        || WPP_GLOBAL_Control->Level < 3u )
      {
        v6 = 0;
      }
      v23 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
      if ( v6 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        v24 = *(void **)(W32GetUserSessionState((_DWORD)WPP_GLOBAL_Control, v21, v22) + 70528);
        WPP_RECORDER_AND_TRACE_SF_(
          WPP_GLOBAL_Control->Logger,
          v6,
          v23,
          v24,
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
      v19 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
      if ( v6 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        v20 = *(void **)(W32GetUserSessionState((_DWORD)WPP_GLOBAL_Control, v17, v18) + 70528);
        WPP_RECORDER_AND_TRACE_SF_(
          WPP_GLOBAL_Control->Logger,
          v6,
          v19,
          v20,
          3u,
          3u,
          0x13u,
          (GUID *)&WPP_873ea751ae4c34c9f820d6af63ad9a48_Traceguids);
      }
    }
    UserSetLastError(87);
LABEL_28:
    ObfDereferenceObject(v10);
    AtomicExecutionCheck::Disarm((AtomicExecutionCheck *)v29);
    UserSessionSwitchLeaveCrit(v28, v27);
    return v4;
  }
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 4) == 0
    || WPP_GLOBAL_Control->Level < 3u )
  {
    v6 = 0;
  }
  v11 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
  if ( v6 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    UserSessionState = W32GetUserSessionState((_DWORD)WPP_GLOBAL_Control, v8, v9);
    WPP_RECORDER_AND_TRACE_SF_(
      WPP_GLOBAL_Control->Logger,
      v6,
      v11,
      *(void **)(UserSessionState + 70528),
      3u,
      3u,
      0x12u,
      (GUID *)&WPP_873ea751ae4c34c9f820d6af63ad9a48_Traceguids);
  }
  UserSetLastError(87);
  return 0;
}
