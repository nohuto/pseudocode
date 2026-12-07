/*
 * XREFs of NtUserSetThreadDesktop
 * Callers:
 *     <none>
 * Callees:
 *     SetLastNtError
 *     xxxSetThreadDesktop
 */

BOOL NtUserSetThreadDesktop(HDESK DesktopHandle)
{
  __int64 v2; // rdx
  __int64 v3; // rcx
  NTSTATUS v4; // edi
  __int64 v5; // rdx
  __int64 v6; // rcx
  NTSTATUS v7; // eax
  BOOL v8; // ebx
  __int64 v10; // rbx
  __int64 v11; // rdx
  __int64 v12; // rcx
  __int64 v13; // r8
  __int64 v14; // r9
  PVOID Object; // [rsp+38h] [rbp+10h] BYREF

  Object = 0LL;
  EnterCrit(0LL, 0LL);
  LOBYTE(v2) = 1;
  v4 = ValidateHdesk((__int64)DesktopHandle, v2, 0LL, (__int64)&Object);
  if ( v4 < 0 )
  {
    if ( DesktopHandle
      || (v10 = *(_QWORD *)(W32GetUserGdiSessionState(v3) + 40), PsGetCurrentProcess(v12, v11, v13, v14) != v10) )
    {
      v8 = 0;
      goto LABEL_4;
    }
    v7 = xxxSetThreadDesktop(0LL, 0LL);
    v4 = v7;
  }
  else
  {
    v4 = xxxSetThreadDesktop(DesktopHandle, (__int64)Object);
    ObfDereferenceObject(Object);
    v7 = v4;
  }
  v8 = v7 >= 0;
  if ( v4 < 0 )
  {
LABEL_4:
    SetLastNtError(v4);
  }
  UserSessionSwitchLeaveCrit(v6, v5);
  return v8;
}
