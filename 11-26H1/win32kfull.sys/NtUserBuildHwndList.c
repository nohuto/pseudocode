/*
 * XREFs of NtUserBuildHwndList
 * Callers:
 *     <none>
 * Callees:
 *     ??0AtomicExecutionCheck@@QEAA@XZ
 *     ??0EnterLeaveCritShared@@QEAA@W4HandleToObjILCheck@@@Z
 *     BuildHwndList
 *     CallerCanSeeImmersiveWindows
 *     FreeHwndList
 *     GetThreadDesktopWindow
 *     MapDesktop
 *     RtlCopyToUser
 *     RtlWriteULongToUser
 *     SetLastNtError
 *     UserSetLastError
 */

NTSTATUS NtUserBuildHwndList(
        HANDLE DesktopHandle,
        HWND ParentWindowHandle,
        BOOL IncludeChildren,
        BOOL ExcludeImmersive,
        ULONG ThreadId,
        ULONG HwndListInformationLength,
        PVOID HwndListInformation,
        PULONG ReturnLength)
{
  struct tagBWL *v11; // r15
  __int64 v12; // rdx
  __int64 v13; // rdx
  __int64 v14; // rcx
  __int64 v15; // rdx
  _DWORD *v16; // rcx
  unsigned int v17; // r14d
  struct tagWND *ThreadDesktopWindow; // rax
  __int64 v19; // rax
  __int64 v20; // rbx
  __int64 v21; // rax
  PVOID v22; // rcx
  __int64 v23; // r8
  __int64 v24; // r9
  NTSTATUS v25; // edi
  struct tagBWL *v27; // rax
  ULONG v28; // r14d
  PULONG v29; // rbx
  int v30; // ecx
  __int64 v31[2]; // [rsp+38h] [rbp-80h] BYREF
  ULONG v32; // [rsp+48h] [rbp-70h]
  char v33; // [rsp+4Ch] [rbp-6Ch]
  _BYTE v34[8]; // [rsp+50h] [rbp-68h] BYREF
  __int64 v35; // [rsp+58h] [rbp-60h]
  _QWORD v36[2]; // [rsp+60h] [rbp-58h] BYREF
  int v37; // [rsp+70h] [rbp-48h]
  int v38; // [rsp+74h] [rbp-44h]
  __int64 CurrentProcess; // [rsp+78h] [rbp-40h]
  PVOID v40; // [rsp+80h] [rbp-38h]
  __int64 v41; // [rsp+88h] [rbp-30h]
  PVOID Object; // [rsp+C8h] [rbp+10h] BYREF
  BOOL v43; // [rsp+D0h] [rbp+18h]

  v43 = IncludeChildren;
  Object = 0LL;
  v11 = 0LL;
  v36[0] = 0LL;
  v36[1] = 0LL;
  v38 = 0;
  EnterLeaveCritShared::EnterLeaveCritShared(v31, 1LL);
  AtomicExecutionCheck::AtomicExecutionCheck((AtomicExecutionCheck *)v34, v12);
  v16 = *(_DWORD **)(W32GetUserSessionState(v14, v13) + 21040);
  v17 = 2 * (*v16 & 4 | 1);
  if ( ExcludeImmersive && !(unsigned int)CallerCanSeeImmersiveWindows((__int64)v16) )
  {
    v17 |= 0x10u;
  }
  if ( ParentWindowHandle )
  {
    ThreadDesktopWindow = (struct tagWND *)ValidateHwnd((__int64)ParentWindowHandle);
    if ( !ThreadDesktopWindow )
    {
      goto LABEL_10;
    }
  }
  else
  {
    ThreadDesktopWindow = 0LL;
  }
  if ( ThreadId )
  {
    v19 = PtiFromThreadId(ThreadId);
    v20 = v19;
    if ( !v19 )
    {
      goto LABEL_39;
    }
    v21 = *(_QWORD *)(v19 + 488);
    if ( !v21 )
    {
      goto LABEL_39;
    }
    ThreadDesktopWindow = *(struct tagWND **)(*(_QWORD *)(*(_QWORD *)(v21 + 8) + 24LL) + 112LL);
  }
  else
  {
    v20 = 0LL;
  }
  if ( DesktopHandle )
  {
    LOBYTE(v15) = 1;
    if ( (int)ValidateHdesk((__int64)DesktopHandle, v15, 1LL, (__int64)&Object) < 0 )
    {
LABEL_10:
      v25 = STATUS_INVALID_HANDLE;
      goto LABEL_11;
    }
    v41 = 0LL;
    v40 = Object;
    v37 = 1;
    CurrentProcess = PsGetCurrentProcess(v22, v15, v23, v24);
    v25 = MapDesktop((__int64)v36);
    if ( v25 < 0 )
    {
      v30 = 6;
      goto LABEL_30;
    }
    ThreadDesktopWindow = *(struct tagWND **)(*(_QWORD *)(*((_QWORD *)Object + 1) + 24LL) + 112LL);
  }
  if ( ThreadDesktopWindow )
  {
    if ( !v43 )
    {
      goto LABEL_17;
    }
    v17 |= 1u;
    goto LABEL_28;
  }
  if ( !Object )
  {
    ThreadDesktopWindow = (struct tagWND *)GetThreadDesktopWindow(v20, v15);
    if ( !ThreadDesktopWindow )
    {
LABEL_39:
      v25 = STATUS_INVALID_HANDLE;
      UserSetLastError(87);
      goto LABEL_11;
    }
LABEL_28:
    ThreadDesktopWindow = (struct tagWND *)*((_QWORD *)ThreadDesktopWindow + 14);
  }
LABEL_17:
  v27 = BuildHwndList(ThreadDesktopWindow, v17, v20, 0);
  v11 = v27;
  v31[0] = (__int64)v27;
  if ( v27 )
  {
    v28 = ((*((_QWORD *)v27 + 1) - (_QWORD)v27 - 32LL) >> 3) + 1;
    ProbeForWrite(HwndListInformation, 8LL * HwndListInformationLength, 4u);
    v29 = ReturnLength;
    ProbeForWrite(ReturnLength, 4uLL, 1u);
    if ( v28 > HwndListInformationLength )
    {
      v25 = STATUS_BUFFER_TOO_SMALL;
    }
    else
    {
      RtlCopyToUser(HwndListInformation, (char *)v11 + 32, 8LL * v28);
      v25 = 0;
    }
    v31[1] = (__int64)v29;
    v33 = 0;
    RtlWriteULongToUser(v29, v28);
    v32 = v28;
    v33 = 1;
    goto LABEL_22;
  }
  v25 = STATUS_INVALID_HANDLE;
  v30 = 8;
LABEL_30:
  UserSetLastError(v30);
LABEL_22:
  if ( v11 )
  {
    FreeHwndList(v11, v15);
  }
  v22 = Object;
  if ( Object )
  {
    ObfDereferenceObject(Object);
  }
LABEL_11:
  if ( v34[0] )
  {
    --*(_DWORD *)(v35 + 28);
  }
  UserSessionSwitchLeaveCrit(v22, v15);
  return v25;
}
