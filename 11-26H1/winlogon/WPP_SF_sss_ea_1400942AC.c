/*
 * XREFs of WPP_SF_sss @ 0x1400942AC
 * Callers:
 *     WinMain @ 0x140094394 (WinMain.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall WPP_SF_sss(__int64 a1, __int64 a2, __int64 a3, const char *a4, __int64 a5, __int64 a6)
{
  __int64 v6; // rdx
  __int64 v7; // rax
  __int64 v8; // rax
  bool v9; // zf

  v6 = -1LL;
  if ( a6 )
  {
    v7 = -1LL;
    do
      ++v7;
    while ( *(_BYTE *)(a6 + v7) );
  }
  if ( a5 )
  {
    v8 = -1LL;
    do
      ++v8;
    while ( *(_BYTE *)(a5 + v8) );
  }
  v9 = a4 == 0LL;
  if ( a4 )
  {
    do
      ++v6;
    while ( a4[v6] );
    v9 = a4 == 0LL;
  }
  if ( v9 )
    a4 = "NULL";
  return EtwTraceMessage(a1, 43LL, &WPP_e25ce5c1f13d397c62a815dac922a6d2_Traceguids, 18LL, a4);
}
