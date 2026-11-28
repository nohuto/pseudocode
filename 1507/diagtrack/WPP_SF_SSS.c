/*
 * XREFs of WPP_SF_SSS @ 0x1800C5A60
 * Callers:
 *     ?CreateConnectionAndSendRequest@CHttpRequest@@IEAAJPEBG0KKP6AJPEAU_HTTP_REQUEST_CALLBACK@@@ZPEAXG_K0@Z @ 0x1800C72C0 (-CreateConnectionAndSendRequest@CHttpRequest@@IEAAJPEBG0KKP6AJPEAU_HTTP_REQUEST_CALLBACK@@@ZPEAX.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall WPP_SF_SSS(__int64 a1, __int64 a2, __int64 a3, const wchar_t *a4, _WORD *a5, _WORD *a6)
{
  __int64 v6; // r8
  __int64 v8; // rax
  __int64 v9; // rcx

  v6 = -1LL;
  if ( a6 && *a6 )
  {
    v8 = -1LL;
    do
      ++v8;
    while ( a6[v8] );
  }
  if ( a5 && *a5 )
  {
    v9 = -1LL;
    do
      ++v9;
    while ( a5[v9] );
  }
  if ( a4 && *a4 )
  {
    do
      ++v6;
    while ( a4[v6] );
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
  return EtwTraceMessage(a1, 43LL, &WPP_0fe41829fd32e9754aef2e0047f5fe26_Traceguids, 64LL, a4);
}
