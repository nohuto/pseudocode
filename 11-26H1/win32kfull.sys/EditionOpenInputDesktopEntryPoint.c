/*
 * XREFs of EditionOpenInputDesktopEntryPoint
 * Callers:
 *     <none>
 * Callees:
 *     ?IsCurrentProcessDwm@@YAHXZ
 *     CloseProtectedHandle
 *     OpenDesktopCompletion
 *     UserSetLastError
 */

HANDLE __fastcall EditionOpenInputDesktopEntryPoint(char a1, int a2, int a3)
{
  KPROCESSOR_MODE AccessMode; // si
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 v9; // rcx
  __int64 UserSessionState; // rbx
  __int64 CurrentProcessWin32Process; // rax
  __int64 v12; // rdx
  __int64 v13; // rcx
  __int64 v14; // rax
  __int64 v15; // rdx
  __int64 v16; // rcx
  __int64 v17; // r8
  __int64 v18; // r9
  void *v19; // rbx
  NTSTATUS v20; // eax
  int v21; // ebx
  __int64 v22; // rdx
  __int64 v23; // rcx
  HANDLE v24; // rbx
  NTSTATUS v26; // ecx
  ULONG v27; // ecx
  const UNICODE_STRING *NameInfo; // rax
  UNICODE_STRING DestinationString; // [rsp+40h] [rbp-28h] BYREF
  HANDLE Handle; // [rsp+88h] [rbp+20h] BYREF

  Handle = 0LL;
  AccessMode = 1;
  EnterCrit(0LL, 0LL);
  UserSessionState = W32GetUserSessionState(v8, v7);
  if ( !*(_QWORD *)(UserSessionState + 20312) )
  {
    goto LABEL_18;
  }
  CurrentProcessWin32Process = PsGetCurrentProcessWin32Process(v9);
  if ( CurrentProcessWin32Process )
  {
    v13 = -*(_QWORD *)CurrentProcessWin32Process;
    v12 = -(__int64)(*(_QWORD *)CurrentProcessWin32Process != 0LL);
    CurrentProcessWin32Process &= v12;
  }
  v14 = *(_QWORD *)(CurrentProcessWin32Process + 672);
  if ( !v14 )
  {
    v27 = 5;
    goto LABEL_16;
  }
  if ( (*(_DWORD *)(v14 + 32) & 4) != 0 )
  {
    v27 = 1;
    goto LABEL_16;
  }
  v19 = *(_DWORD *)(W32GetUserSessionState(v13, v12) + 63960)
      ? *(void **)(UserSessionState + 20320)
      : *(void **)(UserSessionState + 20312);
  if ( !v19 )
  {
LABEL_18:
    v27 = 110;
    goto LABEL_16;
  }
  if ( (unsigned int)IsCurrentProcessDwm(v16, v15, v17, v18) )
  {
    AccessMode = 0;
    DestinationString = 0LL;
    RtlInitUnicodeString(&DestinationString, L"Default");
    NameInfo = (const UNICODE_STRING *)ObQueryNameInfo((__int64)v19);
    if ( NameInfo )
    {
      NameInfo = (const UNICODE_STRING *)(ObQueryNameInfo((__int64)v19) + 8);
    }
    if ( !RtlEqualUnicodeString(&DestinationString, NameInfo, 0) )
    {
      a3 = 64;
    }
  }
  v20 = ObOpenObjectByPointer(
          v19,
          a2 != 0 ? 2 : 0,
          0LL,
          a3 | 0x81,
          (POBJECT_TYPE)ExDesktopObjectType,
          AccessMode,
          &Handle);
  if ( v20 < 0 )
  {
    v26 = v20;
LABEL_15:
    Handle = 0LL;
    v27 = RtlNtStatusToDosError(v26);
LABEL_16:
    UserSetLastError(v27);
    goto LABEL_13;
  }
  v21 = OpenDesktopCompletion((__int64)v19, (__int64)Handle, a1);
  if ( v21 < 0 || !(unsigned int)SetHandleFlag((__int64)Handle, 1LL, 1LL) )
  {
    CloseProtectedHandle(Handle, 1);
    if ( v21 >= 0 )
    {
      v21 = -1073741801;
    }
    v26 = v21;
    goto LABEL_15;
  }
LABEL_13:
  v24 = Handle;
  UserSessionSwitchLeaveCrit(v23, v22);
  return v24;
}
