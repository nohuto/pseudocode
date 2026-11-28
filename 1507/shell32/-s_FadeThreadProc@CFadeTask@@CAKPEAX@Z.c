/*
 * XREFs of ?s_FadeThreadProc@CFadeTask@@CAKPEAX@Z @ 0x180535880
 * Callers:
 *     <none>
 * Callees:
 *     ?Release@CFadeTask@@UEAAKXZ @ 0x1800BC320 (-Release@CFadeTask@@UEAAKXZ.c)
 *     TemplateEventDescriptor @ 0x18013D2CC (TemplateEventDescriptor.c)
 *     ?_DoFade@CFadeTask@@AEAAXXZ @ 0x180535568 (-_DoFade@CFadeTask@@AEAAXXZ.c)
 */

__int64 __fastcall CFadeTask::s_FadeThreadProc(HWND *a1)
{
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    TemplateEventDescriptor(Microsoft_Windows_Shell_CoreHandle, &ShellTask_MenuBand_FadeTaskThread_Start);
  CFadeTask::_DoFade(a1);
  CFadeTask::Release((CFadeTask *)a1);
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    TemplateEventDescriptor(Microsoft_Windows_Shell_CoreHandle, &ShellTask_MenuBand_FadeTaskThread_Stop);
  return 0LL;
}
