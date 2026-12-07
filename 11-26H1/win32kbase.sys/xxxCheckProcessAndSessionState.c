/*
 * XREFs of ?xxxCheckProcessAndSessionState@@YAJPEAU_W32PROCESS@@@Z
 * Callers:
 *     xxxInitProcessInfo
 * Callees:
 *     _guard_dispatch_icall
 *     DestroyDeferredUnlockObjectAssignmentList
 *     DestroySharedUserCritDeferredUnlockList
 *     Feature_Servicing_UmfdDeadlockFix__private_IsEnabledDeviceUsageNoInline
 *     GreIsCurrentProcessSystemCritical
 *     IsCurrentSessionServiceSession
 *     IsGreIsCurrentProcessSystemCriticalSupported
 *     memset
 *     UserCritInternal::_anonymous_namespace_::EnterCritInternal
 *     UserCritInternal::_anonymous_namespace_::IsValidGuiContext
 *     UserSessionSwitchLeaveCritWithNonPaged
 */

__int64 __fastcall xxxCheckProcessAndSessionState(struct _W32PROCESS *a1)
{
  NTSTATUS InformationProcess; // edi
  int v3; // r15d
  __int64 v4; // rcx
  __int64 v5; // rdx
  __int64 v6; // rcx
  char v7; // si
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 v10; // rcx
  __int64 UserSessionState; // rbx
  int (*v12)(void); // rax
  void *ProcessInheritedFromUniqueProcessId; // rax
  __int64 v14; // rdx
  __int64 v15; // rcx
  __int64 v16; // r8
  __int64 v17; // rcx
  int (*v18)(void); // rax
  __int64 v19; // rcx
  unsigned int v20; // ebx
  unsigned int (__fastcall *v21)(_QWORD); // rax
  __int64 v22; // rcx
  __int64 v23; // rdx
  __int64 v24; // rcx
  __int64 (*v25)(void); // rax
  int v26; // eax
  __int64 v28; // rax
  _QWORD *v29; // rbx
  __int64 v30; // rax
  __int64 v31; // rdx
  __int64 v32; // r8
  __int64 v33; // rcx
  __int64 v34; // rdx
  __int64 v35; // rcx
  __int64 v36; // rcx
  __int64 v37; // rdx
  __int64 v38; // rcx
  HANDLE v39; // rbx
  CLIENT_ID ClientId; // [rsp+38h] [rbp-39h] BYREF
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+48h] [rbp-29h] BYREF
  _DWORD ProcessInformation[16]; // [rsp+78h] [rbp+7h] BYREF
  HANDLE ProcessHandle; // [rsp+E0h] [rbp+6Fh] BYREF

  InformationProcess = 0;
  v3 = 0;
  if ( (int)IsGreIsCurrentProcessSystemCriticalSupported((__int64)a1) >= 0
    && (unsigned int)GreIsCurrentProcessSystemCritical(v4) )
  {
    return 0LL;
  }
  v7 = 1;
  if ( !*(_QWORD *)(W32GetUserGdiSessionState(v4) + 40) )
  {
    goto LABEL_10;
  }
  if ( !*(_QWORD *)(W32GetUserSessionState(v6, v5) + 64672) )
  {
    goto LABEL_10;
  }
  UserSessionState = W32GetUserSessionState(v9, v8);
  if ( (*(_DWORD *)(UserSessionState + 70304) & 0x40000) == 0 )
  {
    goto LABEL_10;
  }
  v12 = *(int (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(v10) + 24) + 2576LL);
  if ( !v12 || v12() < 0 || (*(_DWORD *)(UserSessionState + 70304) & 0x10000000) != 0 )
  {
    return 0LL;
  }
  v3 = 1;
LABEL_10:
  if ( IsCurrentSessionServiceSession() )
  {
    goto LABEL_34;
  }
  ProcessHandle = 0LL;
  *(&ObjectAttributes.Length + 1) = 0;
  *(&ObjectAttributes.Attributes + 1) = 0;
  memset(ProcessInformation, 0, sizeof(ProcessInformation));
  ProcessInheritedFromUniqueProcessId = (void *)PsGetProcessInheritedFromUniqueProcessId(*(_QWORD *)a1);
  if ( !ProcessInheritedFromUniqueProcessId )
  {
    goto LABEL_34;
  }
  ObjectAttributes.Length = 48;
  ObjectAttributes.RootDirectory = 0LL;
  ObjectAttributes.Attributes = OBJ_KERNEL_HANDLE;
  ObjectAttributes.ObjectName = 0LL;
  ClientId.UniqueProcess = ProcessInheritedFromUniqueProcessId;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  ClientId.UniqueThread = 0LL;
  InformationProcess = ZwOpenProcess(&ProcessHandle, 0x1000u, &ObjectAttributes, &ClientId);
  if ( InformationProcess >= 0 )
  {
    InformationProcess = ZwQueryInformationProcess(
                           ProcessHandle,
                           ProcessImageInformation,
                           ProcessInformation,
                           0x40u,
                           0LL);
    if ( InformationProcess >= 0 )
    {
      v18 = *(int (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(v17) + 48) + 1648LL);
      if ( v18 )
      {
        if ( v18() >= 0 )
        {
          v20 = ProcessInformation[8];
          v21 = *(unsigned int (__fastcall **)(_QWORD))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(v19) + 48) + 1656LL);
          if ( !v21 || !v21(v20) )
          {
            InformationProcess = STATUS_ACCESS_DENIED;
          }
        }
      }
    }
    ZwClose(ProcessHandle);
    if ( InformationProcess >= 0 )
    {
      goto LABEL_34;
    }
  }
  if ( InformationProcess == STATUS_INVALID_CID || InformationProcess == STATUS_PROCESS_IS_TERMINATING )
  {
    InformationProcess = 0;
LABEL_34:
    if ( (unsigned int)Feature_Servicing_UmfdDeadlockFix__private_IsEnabledDeviceUsageNoInline() )
    {
      if ( !*(_QWORD *)(W32GetUserGdiSessionState(v33) + 40)
        || !*(_QWORD *)(W32GetUserSessionState(v35, v34) + 64672)
        || (v38 = *(_QWORD *)(W32GetUserGdiSessionState(v36) + 40), v38 == *(_QWORD *)a1)
        || (v39 = *(HANDLE *)(W32GetUserSessionState(v38, v37) + 64672), v39 == PsGetProcessId(*(PEPROCESS *)a1)) )
      {
        v7 = 0;
      }
      *((_BYTE *)a1 + 296) = v7;
    }
    return (unsigned int)InformationProcess;
  }
  if ( !v3 )
  {
    goto LABEL_34;
  }
  UserSessionSwitchLeaveCritWithNonPaged(v15, v14, v16);
  v24 = *(_QWORD *)(W32GetWin32kBaseApiSetTable(v22) + 24);
  v25 = *(__int64 (**)(void))(v24 + 2584);
  if ( v25 )
  {
    v26 = v25();
    InformationProcess = v26;
    if ( v26 == 259 )
    {
      InformationProcess = 0;
    }
    else if ( v26 >= 0 )
    {
      v28 = W32GetUserSessionState(v24, v23);
      *(_DWORD *)(v28 + 70304) |= 0x10000000u;
    }
  }
  else
  {
    InformationProcess = STATUS_NOT_SUPPORTED;
  }
  v29 = (_QWORD *)W32GetUserSessionState(v24, v23);
  v30 = UserCritInternal::_anonymous_namespace_::EnterCritInternal(
          v29,
          1,
          0,
          (void (__fastcall *)(_QWORD, __int64))_lambda_63b61c2369133a205197eda5bd671ee7_::_lambda_invoker_cdecl_);
  v29[2] = v30;
  if ( v30 )
  {
    if ( UserCritInternal::_anonymous_namespace_::IsValidGuiContext(v30) )
    {
      DestroySharedUserCritDeferredUnlockList((__int64)(v29 + 2607), v31, v32);
      DestroyDeferredUnlockObjectAssignmentList(v29 + 2614);
      DestroyDeferredUnlockObjectAssignmentList(v29 + 2612);
    }
  }
  return (unsigned int)InformationProcess;
}
