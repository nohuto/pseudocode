/*
 * XREFs of WPP_SF_sdS @ 0x18001A2A4
 * Callers:
 *     ?EnsureRunning@CPenProcess@@QEAAHPEBUCPenProcessStartInfo@@HH@Z @ 0x180001FC0 (-EnsureRunning@CPenProcess@@QEAAHPEBUCPenProcessStartInfo@@HH@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall WPP_SF_sdS(__int64 a1, __int64 a2, __int64 a3, __int64 a4, char a5, _WORD *a6)
{
  __int64 v7; // rcx

  if ( a6 && *a6 )
  {
    v7 = -1LL;
    do
      ++v7;
    while ( a6[v7] );
  }
  return EtwTraceMessage(
           a1,
           43LL,
           &WPP_49e9948de0c3dbe844cb312f2d0434bb_Traceguids,
           30LL,
           "PENSERVICE_CPenProcess::EnsureRunning",
           38LL,
           &a5);
}
