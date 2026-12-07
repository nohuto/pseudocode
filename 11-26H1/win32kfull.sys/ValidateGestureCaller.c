/*
 * XREFs of ValidateGestureCaller
 * Callers:
 *     NtUserInjectGesture
 * Callees:
 *     UserSetLastError
 */

__int64 __fastcall ValidateGestureCaller(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v5; // r8
  __int64 v6; // rax

  v5 = *(_QWORD *)(W32GetUserSessionState(a1, a2, a3) + 20312);
  v6 = *(_QWORD *)(a1 + 488);
  if ( v6 == v5 && v6 == *(_QWORD *)(a2 + 24) )
  {
    if ( (unsigned __int8)UIPrivilegeIsolation::CheckAccess(
                            (*(_QWORD *)(a1 + 456) + 304LL) & -(__int64)(*(_QWORD *)(a1 + 456) != 0LL),
                            (*(_QWORD *)(*(_QWORD *)(a2 + 16) + 456LL) + 304LL) & -(__int64)(*(_QWORD *)(*(_QWORD *)(a2 + 16) + 456LL) != 0LL),
                            0LL) )
    {
      return 1LL;
    }
    UserSetLastError(5);
    EtwTraceUIPIMsgError(*(_QWORD *)(a1 + 456), *(_QWORD *)(*(_QWORD *)(a2 + 16) + 456LL), 281LL, 0LL, 0LL);
  }
  else
  {
    UserSetLastError(5);
  }
  return 0LL;
}
