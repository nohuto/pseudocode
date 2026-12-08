/*
 * XREFs of EditionIsRIMInjectionBlocked
 * Callers:
 *     NtUserInjectTouchpadAction
 * Callees:
 *     ?DoInputCheck@@YA?AW4InputCheckResult@@W4InputCheckRequest@@@Z
 */

__int64 __fastcall EditionIsRIMInjectionBlocked(__int64 a1, __int64 a2)
{
  __int64 v2; // rdx
  unsigned int v3; // ebx

  if ( (*(_DWORD *)(a1 + 168) & 0x4000) != 0 )
  {
    return 0LL;
  }
  v3 = 0;
  if ( !*(_QWORD *)(W32GetUserSessionState(a1, a2) + 20312) )
  {
    return 0LL;
  }
  LOBYTE(v3) = (unsigned int)DoInputCheck(102LL, v2) != 0;
  return v3;
}
