/*
 * XREFs of ?s_ApplyMultipleThreadProc@CFilePropSheetPage@@SAKPEAX@Z @ 0x180328EA0
 * Callers:
 *     <none>
 * Callees:
 *     TemplateEventDescriptor @ 0x18013D2CC (TemplateEventDescriptor.c)
 *     ?Release@CFilePropSheetPage@@QEAAKXZ @ 0x18031B1AC (-Release@CFilePropSheetPage@@QEAAKXZ.c)
 *     ?_ApplyMultipleThreadProc@CFilePropSheetPage@@AEAAHXZ @ 0x18031C43C (-_ApplyMultipleThreadProc@CFilePropSheetPage@@AEAAHXZ.c)
 */

__int64 __fastcall CFilePropSheetPage::s_ApplyMultipleThreadProc(CFilePropSheetPage *this)
{
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    TemplateEventDescriptor(Microsoft_Windows_Shell_CoreHandle, &ShellTask_MulPropSheet_AppluMultipleThread_Start);
  CFilePropSheetPage::_ApplyMultipleThreadProc(this);
  CFilePropSheetPage::Release(this);
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    TemplateEventDescriptor(Microsoft_Windows_Shell_CoreHandle, &ShellTask_MulPropSheet_AppluMultipleThread_Stop);
  return 0LL;
}
