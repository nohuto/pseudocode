/*
 * XREFs of WPP_SF_slSS @ 0x18001A368
 * Callers:
 *     ?Init@CPenProcess@@QEAAHPEBVCPenProcessInfo@@PEAVCPenSession@@@Z @ 0x180004440 (-Init@CPenProcess@@QEAAHPEBVCPenProcessInfo@@PEAVCPenSession@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall WPP_SF_slSS(__int64 a1, __int64 a2, __int64 a3, __int64 a4, char a5, _WORD *a6, _WORD *a7)
{
  __int64 v7; // rdx
  __int64 v9; // rcx

  v7 = -1LL;
  if ( a7 && *a7 )
  {
    v9 = -1LL;
    do
      ++v9;
    while ( a7[v9] );
  }
  if ( a6 && *a6 )
  {
    do
      ++v7;
    while ( a6[v7] );
  }
  return EtwTraceMessage(
           a1,
           43LL,
           &WPP_49e9948de0c3dbe844cb312f2d0434bb_Traceguids,
           10LL,
           "PENSERVICE_CPenProcess::Init",
           29LL,
           &a5);
}
