/*
 * XREFs of WPP_SF_Sls @ 0x14009FA18
 * Callers:
 *     NotifyLoadConfiguration @ 0x14000AB70 (NotifyLoadConfiguration.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall WPP_SF_Sls(__int64 a1, __int64 a2, __int64 a3, const char *a4, char a5, __int64 a6)
{
  __int64 v6; // rax
  __int64 v7; // r8

  v6 = -1LL;
  if ( a6 )
  {
    v7 = -1LL;
    do
      ++v7;
    while ( *(_BYTE *)(a6 + v7) );
  }
  if ( a4 )
  {
    do
      ++v6;
    while ( *(_WORD *)&a4[2 * v6] );
  }
  if ( !a4 )
    a4 = L"NULL";
  return EtwTraceMessage(a1, 43LL, &WPP_c4e026e548883477c15208e9f0c6fcb8_Traceguids, 32LL, a4);
}
