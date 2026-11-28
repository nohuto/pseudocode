/*
 * XREFs of WPP_SF_SD @ 0x1800C57E0
 * Callers:
 *     ?UtilWaitForMultipleObjects@@YAKPEBGKQEAPEAXHK@Z @ 0x1800D0270 (-UtilWaitForMultipleObjects@@YAKPEBGKQEAPEAXHK@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall WPP_SF_SD(__int64 a1, unsigned __int16 a2, __int64 a3, const wchar_t *a4)
{
  __int64 v4; // rax

  if ( a4 && *a4 )
  {
    v4 = -1LL;
    do
      ++v4;
    while ( a4[v4] );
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
  return EtwTraceMessage(a1, 43LL, &WPP_a027b4a854d56d86ae88a0e8bf04b021_Traceguids, a2, a4);
}
