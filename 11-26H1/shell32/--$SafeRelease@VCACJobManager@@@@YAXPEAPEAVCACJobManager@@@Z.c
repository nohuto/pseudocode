/*
 * XREFs of ??$SafeRelease@VCACJobManager@@@@YAXPEAPEAVCACJobManager@@@Z @ 0x1801E02E8
 * Callers:
 *     ?Cleanup@CAutoComplete@@IEAAXXZ @ 0x1800472E8 (-Cleanup@CAutoComplete@@IEAAXXZ.c)
 *     ?Init@CAutoComplete@@UEAAJPEAUHWND__@@PEAUIUnknown@@PEBG2@Z @ 0x180047970 (-Init@CAutoComplete@@UEAAJPEAUHWND__@@PEAUIUnknown@@PEBG2@Z.c)
 *     ??1CAutoComplete@@MEAA@XZ @ 0x1800AD37C (--1CAutoComplete@@MEAA@XZ.c)
 * Callees:
 *     <none>
 */

CACJobManager *__fastcall SafeRelease<CACJobManager>(CACJobManager **a1)
{
  CACJobManager *result; // rax

  result = *a1;
  *a1 = 0LL;
  if ( result )
    return (CACJobManager *)CACJobManager::Release(result);
  return result;
}
