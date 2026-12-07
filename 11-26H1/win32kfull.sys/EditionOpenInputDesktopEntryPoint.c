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
  __int64 v9; // r8
  __int64 v10; // r9
  __int64 v11; // rcx
  __int64 UserSessionState; // rbx
  __int64 CurrentProcessWin32Process; // rax
  __int64 v14; // rdx
  __int64 v15; // rcx
  __int64 v16; // r8
  __int64 v17; // r9
  __int64 v18; // rax
  __int64 v19; // rdx
  __int64 v20; // rcx
  __int64 v21; // r8
  __int64 v22; // r9
  void *v23; // rbx
  NTSTATUS v24; // eax
  int v25; // ebx
  __int64 v26; // rdx
  __int64 v27; // rcx
  HANDLE v28; // rbx
  NTSTATUS v30; // ecx
  ULONG v31; // ecx
  const UNICODE_STRING *NameInfo; // rax
  UNICODE_STRING DestinationString; // [rsp+40h] [rbp-28h] BYREF
  HANDLE Handle; // [rsp+88h] [rbp+20h] BYREF

  Handle = 0LL;
  AccessMode = 1;
  EnterCrit(0LL, 0LL);
  UserSessionState = W32GetUserSessionState(v8, v7, v9, v10);
  if ( !*(_QWORD *)(UserSessionState + 20312) )
  {
    goto LABEL_18;
  }
  CurrentProcessWin32Process = PsGetCurrentProcessWin32Process(v11);
  if ( CurrentProcessWin32Process )
  {
    v15 = -*(_QWORD *)CurrentProcessWin32Process;
    v14 = -(__int64)(*(_QWORD *)CurrentProcessWin32Process != 0LL);
    CurrentProcessWin32Process &= v14;
  }
  v18 = *(_QWORD *)(CurrentProcessWin32Process + 672);
  if ( !v18 )
  {
    v31 = 5;
    goto LABEL_16;
  }
  if ( (*(_DWORD *)(v18 + 32) & 4) != 0 )
  {
    v31 = 1;
    goto LABEL_16;
  }
  v23 = *(_DWORD *)(W32GetUserSessionState(v15, v14, v16, v17) + 63960)
      ? *(void **)(UserSessionState + 20320)
      : *(void **)(UserSessionState + 20312);
  if ( !v23 )
  {
LABEL_18:
    v31 = 110;
    goto LABEL_16;
  }
  if ( (unsigned int)IsCurrentProcessDwm(v20, v19, v21, v22) )
  {
    AccessMode = 0;
    DestinationString = 0LL;
    RtlInitUnicodeString(&DestinationString, L"Default");
    NameInfo = (const UNICODE_STRING *)ObQueryNameInfo((__int64)v23);
    if ( NameInfo )
    {
      NameInfo = (const UNICODE_STRING *)(ObQueryNameInfo((__int64)v23) + 8);
    }
    if ( !RtlEqualUnicodeString(&DestinationString, NameInfo, 0) )
    {
      a3 = 64;
    }
  }
  v24 = ObOpenObjectByPointer(
          v23,
          a2 != 0 ? 2 : 0,
          0LL,
          a3 | 0x81,
          (POBJECT_TYPE)ExDesktopObjectType,
          AccessMode,
          &Handle);
  if ( v24 < 0 )
  {
    v30 = v24;
LABEL_15:
    Handle = 0LL;
    v31 = RtlNtStatusToDosError(v30);
LABEL_16:
    UserSetLastError(v31);
    goto LABEL_13;
  }
  v25 = OpenDesktopCompletion((__int64)v23, (__int64)Handle, a1);
  if ( v25 < 0 || !(unsigned int)SetHandleFlag((__int64)Handle, 1LL, 1LL) )
  {
    CloseProtectedHandle(Handle, 1);
    if ( v25 >= 0 )
    {
      v25 = -1073741801;
    }
    v30 = v25;
    goto LABEL_15;
  }
LABEL_13:
  v28 = Handle;
  UserSessionSwitchLeaveCrit(v27, v26);
  return v28;
}
