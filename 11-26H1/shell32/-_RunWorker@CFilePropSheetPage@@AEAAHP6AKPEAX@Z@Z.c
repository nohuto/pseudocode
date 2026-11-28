/*
 * XREFs of ?_RunWorker@CFilePropSheetPage@@AEAAHP6AKPEAX@Z@Z @ 0x1803DB998
 * Callers:
 *     ?_SingleFilePrshtDlgProc@CFilePropSheetPage@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x180185DA0 (-_SingleFilePrshtDlgProc@CFilePropSheetPage@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?ApplyFileAttributesAsync@CFilePropSheetPage@@QEAAXPEBUATTRIBUTESTATE@@PEAUHWND__@@@Z @ 0x1803CCFA0 (-ApplyFileAttributesAsync@CFilePropSheetPage@@QEAAXPEBUATTRIBUTESTATE@@PEAUHWND__@@@Z.c)
 *     ?_MultiplePrshtDlgProc@CFilePropSheetPage@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x1803DB53C (-_MultiplePrshtDlgProc@CFilePropSheetPage@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?Release@CFilePropSheetPage@@QEAAKXZ @ 0x1803CDFC0 (-Release@CFilePropSheetPage@@QEAAKXZ.c)
 *     ?_WaitForWorker@CFilePropSheetPage@@AEAAHXZ @ 0x1803DC02C (-_WaitForWorker@CFilePropSheetPage@@AEAAHXZ.c)
 */

__int64 __fastcall CFilePropSheetPage::_RunWorker(CFilePropSheetPage *this, LPTHREAD_START_ROUTINE pfnThreadProc)
{
  HANDLE EventW; // rax

  if ( *((_QWORD *)this + 172) || (EventW = CreateEventW(0LL, 1, 0, 0LL), (*((_QWORD *)this + 172) = EventW) != 0LL) )
  {
    _InterlockedIncrement((volatile signed __int32 *)this + 340);
    if ( SHCreateThread(pfnThreadProc, this, 8u, 0LL) )
      return CFilePropSheetPage::_WaitForWorker(this);
    CFilePropSheetPage::Release(this);
  }
  return 0LL;
}
