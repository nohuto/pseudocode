/*
 * XREFs of EditionIsRIMInjectionBlocked
 * Callers:
 *     NtUserInjectTouchpadAction
 * Callees:
 *     ?DoInputCheck@@YA?AW4InputCheckResult@@W4InputCheckRequest@@@Z
 */

__int64 __fastcall EditionIsRIMInjectionBlocked(__int64 a1, int a2, __int64 a3)
{
  int v3; // edx
  __int64 v4; // r8
  unsigned int v5; // ebx

  if ( (*(_DWORD *)(a1 + 168) & 0x4000) != 0 )
  {
    return 0LL;
  }
  v5 = 0;
  if ( !*(_QWORD *)(W32GetUserSessionState(a1, a2, a3) + 20312) )
  {
    return 0LL;
  }
  LOBYTE(v5) = (unsigned int)DoInputCheck(102, v3, v4) != 0;
  return v5;
}
