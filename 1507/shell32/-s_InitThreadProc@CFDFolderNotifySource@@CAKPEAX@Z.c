/*
 * XREFs of ?s_InitThreadProc@CFDFolderNotifySource@@CAKPEAX@Z @ 0x180368DF0
 * Callers:
 *     <none>
 * Callees:
 *     TemplateEventDescriptor @ 0x18013D2CC (TemplateEventDescriptor.c)
 *     ?Release@CFDFolderNotifySource@@QEAAKXZ @ 0x180363A88 (-Release@CFDFolderNotifySource@@QEAAKXZ.c)
 *     ?_InitSSO@CFDFolderNotifySource@@AEAAXXZ @ 0x1803660B8 (-_InitSSO@CFDFolderNotifySource@@AEAAXXZ.c)
 */

__int64 __fastcall CFDFolderNotifySource::s_InitThreadProc(CFDFolderNotifySource *this)
{
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    TemplateEventDescriptor(Microsoft_Windows_Shell_CoreHandle, &ShellTask_WSDPublisher_InitThread_Start);
  CFDFolderNotifySource::_InitSSO(this);
  CFDFolderNotifySource::Release(this);
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    TemplateEventDescriptor(Microsoft_Windows_Shell_CoreHandle, &ShellTask_WSDPublisher_InitThread_Stop);
  return 0LL;
}
