/*
 * XREFs of NullifyLookasideRef
 * Callers:
 *     xxxDestroyThreadInfo
 * Callees:
 *     ?Win32FreeToPagedLookasideListImpl@@YAXPEAX0@Z
 */

void __fastcall NullifyLookasideRef(_DWORD *a1, __int64 a2)
{
  bool v2; // zf
  __int64 UserSessionState; // rax
  __int64 v5; // r8

  v2 = a1[2] == 0;
  *(_QWORD *)a1 = 0LL;
  *((_BYTE *)a1 + 12) = 1;
  if ( v2 )
  {
    UserSessionState = W32GetUserSessionState(a1, a2);
    Win32FreeToPagedLookasideListImpl(*(char **)(UserSessionState + 43728), (char *)a1, v5);
  }
}
