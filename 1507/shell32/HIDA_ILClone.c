/*
 * XREFs of HIDA_ILClone @ 0x18024A5E4
 * Callers:
 *     ?InitCommonPrsht@CFilePropSheetPage@@QEAAJXZ @ 0x18031097C (-InitCommonPrsht@CFilePropSheetPage@@QEAAJXZ.c)
 *     ?_InitMultiplePrsht@CFilePropSheetPage@@AEAAHXZ @ 0x18031CBE8 (-_InitMultiplePrsht@CFilePropSheetPage@@AEAAHXZ.c)
 *     FileSystem_AddPages @ 0x180329480 (FileSystem_AddPages.c)
 *     HIDA_FillFindData @ 0x180329674 (HIDA_FillFindData.c)
 * Callees:
 *     IDA_ILClone @ 0x180089F34 (IDA_ILClone.c)
 */

LPITEMIDLIST __fastcall HIDA_ILClone(HGLOBAL hMem, unsigned int a2)
{
  LPITEMIDLIST v4; // rbx
  unsigned int *v5; // rax

  v4 = 0LL;
  v5 = (unsigned int *)GlobalLock(hMem);
  if ( v5 )
  {
    v4 = IDA_ILClone(v5, a2);
    GlobalUnlock(hMem);
  }
  return v4;
}
