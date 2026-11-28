/*
 * XREFs of ?_GetRegkeySD@CLockScreenApplicationManagerBase@@IEAAJPEBGPEAPEAX@Z @ 0x1803951C0
 * Callers:
 *     ?_SetRegisteredApp@CLockScreenApplicationManagerBase@@IEAAJW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PEBG1PEAUIPropertyStore@@I_N3@Z @ 0x1803958A4 (-_SetRegisteredApp@CLockScreenApplicationManagerBase@@IEAAJW4LOCK_SCREEN_APPLICATION_CAPABILITIE.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180012624 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x180012698 (-ResultFromKnownLastError@@YAJXZ.c)
 *     ??3@YAXPEAX@Z @ 0x180106DB4 (--3@YAXPEAX@Z.c)
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180108588 (--_U@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall CLockScreenApplicationManagerBase::_GetRegkeySD(
        CLockScreenApplicationManagerBase *this,
        const unsigned __int16 *a2,
        void **a3)
{
  __int64 v4; // rax
  __int64 v6; // rbp
  unsigned __int64 v7; // rax
  unsigned __int16 *v8; // rdi
  int Error; // ebx

  *a3 = 0LL;
  v4 = -1LL;
  do
    ++v4;
  while ( a2[v4] );
  v6 = 2 * v4 + 181;
  v7 = 2 * v6;
  if ( !is_mul_ok(v6, 2uLL) )
    v7 = -1LL;
  v8 = (unsigned __int16 *)operator new[](v7, (const struct std::nothrow_t *)&std::nothrow);
  if ( v8 )
  {
    Error = StringCchPrintfW(
              v8,
              v6,
              L"O:%sD:P(A;;FA;;;%s)(A;;GR;;;%s)(A;;GR;;;%s)(A;;FA;;;BA)",
              a2,
              a2,
              L"S-1-5-80-410965207-2550896871-1717734767-2321332215-3755966139",
              L"S-1-5-80-2586557155-168560303-1373426920-983201488-1499765686");
    if ( Error >= 0 )
    {
      if ( ConvertStringSecurityDescriptorToSecurityDescriptorW((LPCWSTR)v8, 1u, a3, 0LL) )
        Error = 0;
      else
        Error = ResultFromKnownLastError();
    }
    operator delete(v8);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)Error;
}
