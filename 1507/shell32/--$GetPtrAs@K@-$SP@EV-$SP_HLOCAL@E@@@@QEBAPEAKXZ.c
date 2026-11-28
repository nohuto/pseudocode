/*
 * XREFs of ??$GetPtrAs@K@?$SP@EV?$SP_HLOCAL@E@@@@QEBAPEAKXZ @ 0x1800524DC
 * Callers:
 *     ?InitCommonPrsht@CFilePropSheetPage@@QEAAJXZ @ 0x18031097C (-InitCommonPrsht@CFilePropSheetPage@@QEAAJXZ.c)
 *     ?_InitMultiplePrsht@CFilePropSheetPage@@AEAAHXZ @ 0x18031CBE8 (-_InitMultiplePrsht@CFilePropSheetPage@@AEAAHXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall SP<unsigned char,SP_HLOCAL<unsigned char>>::GetPtrAs<unsigned long>(__int64 a1)
{
  return *(_QWORD *)a1;
}
