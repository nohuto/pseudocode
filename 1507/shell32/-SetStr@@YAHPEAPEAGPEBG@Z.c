/*
 * XREFs of ?SetStr@@YAHPEAPEAGPEBG@Z @ 0x180102210
 * Callers:
 *     ?_StopSearch@CAutoComplete@@IEAAXXZ @ 0x180100D08 (-_StopSearch@CAutoComplete@@IEAAXXZ.c)
 *     ?_StartCompletion@CAutoComplete@@IEAAXHH@Z @ 0x180100E10 (-_StartCompletion@CAutoComplete@@IEAAXHH@Z.c)
 *     ?_GetEditText@CAutoComplete@@IEAAXXZ @ 0x180101280 (-_GetEditText@CAutoComplete@@IEAAXXZ.c)
 *     ??1CAutoComplete@@MEAA@XZ @ 0x1801013F8 (--1CAutoComplete@@MEAA@XZ.c)
 *     ?_QuickEnter@CAutoComplete@@IEAAPEAGH@Z @ 0x1803585FC (-_QuickEnter@CAutoComplete@@IEAAPEAGH@Z.c)
 * Callees:
 *     ??$_AllocStringWorker@VCTLocalAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x18004F208 (--$_AllocStringWorker@VCTLocalAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 */

__int64 __fastcall SetStr(unsigned __int16 **a1, const unsigned __int16 *a2)
{
  __int64 v3; // rcx
  unsigned __int64 v5; // r9
  __int64 v6; // [rsp+48h] [rbp+10h] BYREF

  v3 = 0LL;
  v6 = 0LL;
  if ( a2 )
  {
    v5 = -1LL;
    do
      ++v5;
    while ( a2[v5] );
    _AllocStringWorker<CTLocalAllocPolicy>(0LL, (__int64)a2, a2, v5, 1LL, (void **)&v6);
    v3 = v6;
  }
  else
  {
    v6 = 0LL;
  }
  LocalFree((HLOCAL)_InterlockedExchange64((volatile __int64 *)a1, v3));
  return 1LL;
}
