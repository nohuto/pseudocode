/*
 * XREFs of NtUserEnumDisplayDevices
 * Callers:
 *     <none>
 * Callees:
 *     DrvEnumDisplayDevices
 *     EnterSharedCrit
 *     UserSessionSwitchLeaveCritWithNonPaged
 */

__int64 __fastcall NtUserEnumDisplayDevices(const UNICODE_STRING *a1, int a2, void *a3, unsigned int a4)
{
  __int64 v8; // rcx
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int64 v11; // r8
  __int64 UserSessionState; // rax
  unsigned int v13; // ebx

  EnterSharedCrit(0LL, 1LL, (__int64)a3);
  if ( *(_DWORD *)(W32GetUserGdiSessionState(v8) + 32) )
  {
    UserSessionState = W32GetUserSessionState(v10, v9, v11);
    v13 = DrvEnumDisplayDevices(
            a1,
            *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(UserSessionState + 58104) + 96LL) + 80LL),
            a2,
            a3,
            a4,
            1);
  }
  else
  {
    v13 = -1073741823;
  }
  UserSessionSwitchLeaveCritWithNonPaged(v10, v9, v11);
  return v13;
}
