/*
 * XREFs of ?_SetInitialFileAttribs@CFilePropSheetPage@@IEAAXKK@Z @ 0x1803280DC
 * Callers:
 *     ?InitMultiplePrshtNoDlg@CEncryptFilePropSheetPage@@QEAAHXZ @ 0x1802A423C (-InitMultiplePrshtNoDlg@CEncryptFilePropSheetPage@@QEAAHXZ.c)
 *     ?InitSinglePrshtNoDlg@CEncryptFilePropSheetPage@@QEAAHXZ @ 0x1802A450C (-InitSinglePrshtNoDlg@CEncryptFilePropSheetPage@@QEAAHXZ.c)
 *     ?_InitMultiplePrsht@CFilePropSheetPage@@AEAAHXZ @ 0x18031CBE8 (-_InitMultiplePrsht@CFilePropSheetPage@@AEAAHXZ.c)
 *     ?_InitSingleFilePrsht@CFilePropSheetPage@@AEAAHXZ @ 0x180327334 (-_InitSingleFilePrsht@CFilePropSheetPage@@AEAAHXZ.c)
 * Callees:
 *     <none>
 */

void __fastcall CFilePropSheetPage::_SetInitialFileAttribs(
        CFilePropSheetPage *this,
        unsigned int a2,
        unsigned __int16 a3)
{
  char v3; // r9

  v3 = a3 ^ a2;
  if ( (((unsigned __int8)a3 ^ (unsigned __int8)a2) & 1) != 0 )
    *((_DWORD *)this + 456) = 2;
  else
    *((_DWORD *)this + 456) = a2 & 1;
  if ( (v3 & 2) != 0 )
    *((_DWORD *)this + 457) = 2;
  else
    *((_DWORD *)this + 457) = ((unsigned __int8)a2 >> 1) & 1;
  if ( (v3 & 0x20) != 0 )
    *((_DWORD *)this + 458) = 2;
  else
    *((_DWORD *)this + 458) = ((unsigned __int8)a2 >> 5) & 1;
  if ( ((a3 ^ (unsigned __int16)a2) & 0x2000) != 0 )
    *((_DWORD *)this + 459) = 2;
  else
    *((_DWORD *)this + 459) = ((a2 >> 13) & 1) == 0;
  if ( ((a3 ^ (unsigned __int16)a2) & 0x800) != 0 )
    *((_DWORD *)this + 460) = 2;
  else
    *((_DWORD *)this + 460) = (a2 >> 11) & 1;
  if ( ((a3 ^ (unsigned __int16)a2) & 0x4000) != 0 )
    *((_DWORD *)this + 461) = 2;
  else
    *((_DWORD *)this + 461) = (a2 >> 14) & 1;
}
