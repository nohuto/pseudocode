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
  __int64 v13; // r8
  __int64 v14; // r9
  int v15; // edx
  int v16; // ecx
  __int64 v17; // r8
  __int64 v18; // rdx
  _DWORD *v19; // rcx
  unsigned int v20; // r14d
  struct tagWND *ThreadDesktopWindow; // rax
  __int64 v22; // rax
  __int64 v23; // rbx
  __int64 v24; // rax
  PVOID v25; // rcx
  __int64 v26; // r8
  __int64 v27; // r9
  NTSTATUS v28; // edi
  struct tagBWL *v30; // rax
  ULONG v31; // r14d
  PULONG v32; // rbx
  __int64 v33; // r8
  __int64 v34; // r9
  int v35; // ecx
  __int64 v36; // rdx
  __int64 v37[2]; // [rsp+38h] [rbp-80h] BYREF
  ULONG v38; // [rsp+48h] [rbp-70h]
  char v39; // [rsp+4Ch] [rbp-6Ch]
  _BYTE v40[8]; // [rsp+50h] [rbp-68h] BYREF
  __int64 v41; // [rsp+58h] [rbp-60h]
  _QWORD v42[2]; // [rsp+60h] [rbp-58h] BYREF
  int v43; // [rsp+70h] [rbp-48h]
  int v44; // [rsp+74h] [rbp-44h]
  __int64 CurrentProcess; // [rsp+78h] [rbp-40h]
  PVOID v46; // [rsp+80h] [rbp-38h]
  __int64 v47; // [rsp+88h] [rbp-30h]
  PVOID Object; // [rsp+C8h] [rbp+10h] BYREF
  BOOL v49; // [rsp+D0h] [rbp+18h]

  v49 = IncludeChildren;
  Object = 0LL;
  v11 = 0LL;
  v42[0] = 0LL;
  v42[1] = 0LL;
  v44 = 0;
  EnterLeaveCritShared::EnterLeaveCritShared(v37, 1LL);
  AtomicExecutionCheck::AtomicExecutionCheck((AtomicExecutionCheck *)v40, v12, v13, v14);
  v19 = *(_DWORD **)(W32GetUserSessionState(v16, v15, v17) + 21040);
  v20 = 2 * (*v19 & 4 | 1);
  if ( ExcludeImmersive && !(unsigned int)CallerCanSeeImmersiveWindows((__int64)v19) )
  {
    v20 |= 0x10u;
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
    v22 = PtiFromThreadId(ThreadId);
    v23 = v22;
    if ( !v22 )
    {
      goto LABEL_39;
    }
    v24 = *(_QWORD *)(v22 + 488);
    if ( !v24 )
    {
      goto LABEL_39;
    }
    ThreadDesktopWindow = *(struct tagWND **)(*(_QWORD *)(*(_QWORD *)(v24 + 8) + 24LL) + 112LL);
  }
  else
  {
    v23 = 0LL;
  }
  if ( DesktopHandle )
  {
    LOBYTE(v18) = 1;
    if ( (int)ValidateHdesk((__int64)DesktopHandle, v18, 1LL, (__int64)&Object) < 0 )
    {
LABEL_10:
      v28 = STATUS_INVALID_HANDLE;
      goto LABEL_11;
    }
    v47 = 0LL;
    v46 = Object;
    v43 = 1;
    CurrentProcess = PsGetCurrentProcess(v25, v18, v26, v27);
    v28 = MapDesktop((__int64)v42, v36);
    if ( v28 < 0 )
    {
      v35 = 6;
      goto LABEL_30;
    }
    ThreadDesktopWindow = *(struct tagWND **)(*(_QWORD *)(*((_QWORD *)Object + 1) + 24LL) + 112LL);
  }
  if ( ThreadDesktopWindow )
  {
    if ( !v49 )
    {
      goto LABEL_17;
    }
    v20 |= 1u;
    goto LABEL_28;
  }
  if ( !Object )
  {
    ThreadDesktopWindow = (struct tagWND *)GetThreadDesktopWindow(v23, v18);
    if ( !ThreadDesktopWindow )
    {
LABEL_39:
      v28 = STATUS_INVALID_HANDLE;
      UserSetLastError(87);
      goto LABEL_11;
    }
LABEL_28:
    ThreadDesktopWindow = (struct tagWND *)*((_QWORD *)ThreadDesktopWindow + 14);
  }
LABEL_17:
  v30 = BuildHwndList(ThreadDesktopWindow, v20, v23, 0LL);
  v11 = v30;
  v37[0] = (__int64)v30;
  if ( v30 )
  {
    v31 = ((*((_QWORD *)v30 + 1) - (_QWORD)v30 - 32LL) >> 3) + 1;
    ProbeForWrite(HwndListInformation, 8LL * HwndListInformationLength, 4u);
    v32 = ReturnLength;
    ProbeForWrite(ReturnLength, 4uLL, 1u);
    if ( v31 > HwndListInformationLength )
    {
      v28 = STATUS_BUFFER_TOO_SMALL;
    }
    else
    {
      RtlCopyToUser(HwndListInformation, (char *)v11 + 32, 8LL * v31);
      v28 = 0;
    }
    v37[1] = (__int64)v32;
    v39 = 0;
    RtlWriteULongToUser(v32, v31);
    v38 = v31;
    v39 = 1;
    goto LABEL_22;
  }
  v28 = STATUS_INVALID_HANDLE;
  v35 = 8;
LABEL_30:
  UserSetLastError(v35);
LABEL_22:
  if ( v11 )
  {
    FreeHwndList(v11, v18, v33, v34);
  }
  v25 = Object;
  if ( Object )
  {
    ObfDereferenceObject(Object);
  }
LABEL_11:
  if ( v40[0] )
  {
    --*(_DWORD *)(v41 + 28);
  }
  UserSessionSwitchLeaveCrit(v25, v18);
  return v28;
}
