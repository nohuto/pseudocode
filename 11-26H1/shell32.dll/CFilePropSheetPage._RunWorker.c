/*
 * XREFs of ?_RunWorker@CFilePropSheetPage@@AEAAHP6AKPEAX@Z@Z
 * Callers:
 *     ?_MultiplePrshtDlgProc@CFilePropSheetPage@@AEAA_JPEAUHWND__@@I_K_J@Z
 *     ?_SingleFilePrshtDlgProc@CFilePropSheetPage@@AEAA_JPEAUHWND__@@I_K_J@Z
 *     ?ApplyFileAttributesAsync@CFilePropSheetPage@@QEAAXPEBUATTRIBUTESTATE@@PEAUHWND__@@@Z
 * Callees:
 *     ?_WaitForWorker@CFilePropSheetPage@@AEAAHXZ
 *     ?Release@CFilePropSheetPage@@QEAAKXZ
 */

_BOOL8 __fastcall CFilePropSheetPage::_RunWorker(CFilePropSheetPage *this, LPTHREAD_START_ROUTINE pfnThreadProc)
{
  HANDLE EventW; // rax

  if ( *((_QWORD *)this + 172) || (EventW = CreateEventW(0LL, 1, 0, 0LL), (*((_QWORD *)this + 172) = EventW) != 0LL) )
  {
    _InterlockedIncrement((volatile signed __int32 *)this + 340);
    if ( SHCreateThread(pfnThreadProc, this, 8u, 0LL) )
    {
      return CFilePropSheetPage::_WaitForWorker(this);
    }
    CFilePropSheetPage::Release(this);
  }
  return 0LL;
}
