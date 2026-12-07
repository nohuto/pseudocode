/*
 * XREFs of BgkDisplayStringEx
 * Callers:
 *     BgkDisplayString
 *     NtDisplayString
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     BgDisplayFade
 *     BgkpAcquireConsole
 *     ExReleaseRundownProtection_0
 *     HeadlessDispatch
 */

bool __fastcall BgkDisplayStringEx(_WORD *a1)
{
  __int64 v3; // r8
  int v4; // ebx

  if ( !a1 )
  {
    return 0;
  }
  if ( !*a1 )
  {
    return 1;
  }
  if ( !BgkpAcquireConsole() )
  {
    return 0;
  }
  v3 = -1LL;
  do
  {
    ++v3;
  }
  while ( a1[v3] );
  HeadlessDispatch(0x17u, (__int64)a1, 2 * v3 + 2, 0LL, 0LL);
  if ( byte_140E661D8 || byte_140E661A8 )
  {
    byte_140E661D8 = 0;
    byte_140E661A8 = 0;
    BgDisplayFade();
  }
  v4 = guard_dispatch_icall_no_overrides((__int64)a1);
  ExReleaseRundownProtection_0(&stru_140E0AAD0);
  return v4 >= 0;
}
