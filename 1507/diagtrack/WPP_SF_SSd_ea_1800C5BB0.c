/*
 * XREFs of WPP_SF_SSd @ 0x1800C5BB0
 * Callers:
 *     ?DiscoverProxyInfoForUrl@CHttpRequest@@IEAAJPEBG0HPEAVCString@@1PEAK@Z @ 0x1800C67D0 (-DiscoverProxyInfoForUrl@CHttpRequest@@IEAAJPEBG0HPEAVCString@@1PEAK@Z.c)
 *     ?SendRequestWithRetry@CHttpRequest@@IEAAJPEBG0KKK_K@Z @ 0x1800C70D8 (-SendRequestWithRetry@CHttpRequest@@IEAAJPEBG0KKK_K@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall WPP_SF_SSd(__int64 a1, unsigned __int16 a2, __int64 a3, const wchar_t *a4, _WORD *a5)
{
  __int64 v5; // r8
  __int64 v7; // rcx

  v5 = -1LL;
  if ( a5 && *a5 )
  {
    v7 = -1LL;
    do
      ++v7;
    while ( a5[v7] );
  }
  if ( a4 && *a4 )
  {
    do
      ++v5;
    while ( a4[v5] );
  }
  if ( a4 )
  {
    if ( !*a4 )
      a4 = L"<NULL>";
  }
  else
  {
    a4 = L"NULL";
  }
  return EtwTraceMessage(a1, 43LL, &WPP_0fe41829fd32e9754aef2e0047f5fe26_Traceguids, a2, a4);
}
