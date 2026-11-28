/*
 * XREFs of ?s_ThreadStartUp@CChangeNotify@@SAKPEAX@Z @ 0x1801470B0
 * Callers:
 *     <none>
 * Callees:
 *     TemplateEventDescriptor @ 0x18013D2CC (TemplateEventDescriptor.c)
 *     ?InitializeThread@CChangeNotify@@AEAAXXZ @ 0x180147958 (-InitializeThread@CChangeNotify@@AEAAXXZ.c)
 */

__int64 __fastcall CChangeNotify::s_ThreadStartUp(CChangeNotify *a1)
{
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    TemplateEventDescriptor(Microsoft_Windows_Shell_CoreHandle, &ShellTask_Notify_StartupThread_Start);
  CChangeNotify::InitializeThread(a1);
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    TemplateEventDescriptor(Microsoft_Windows_Shell_CoreHandle, &ShellTask_Notify_StartupThread_Stop);
  return 0LL;
}
