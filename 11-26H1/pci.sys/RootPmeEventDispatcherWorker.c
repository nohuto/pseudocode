/*
 * XREFs of RootPmeEventDispatcherWorker
 * Callers:
 *     RootPmeEventDispatcher
 * Callees:
 *     PciRootPmeEventDispatcherHandleEvent
 *     WPP_RECORDER_SF_L
 */

char __fastcall RootPmeEventDispatcherWorker(__int64 a1, unsigned int a2)
{
  RECORDER_LOG Default; // rax

  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
    && !PciSkipWppTracing[0]
    && WPP_GLOBAL_Control->AutoLogVerboseEnabled )
  {
    Default = imp_WppRecorderLogGetDefault(WPP_GLOBAL_Control);
    WPP_RECORDER_SF_L(Default, 5u, 5u, 0xDu, (LPGUID)&WPP_281d039800e630d77cc62264acf48092_Traceguids, a2);
  }
  if ( a2 > 0xA )
  {
    return 0;
  }
  else
  {
    return PciRootPmeEventDispatcherHandleEvent(a1, a2);
  }
}
