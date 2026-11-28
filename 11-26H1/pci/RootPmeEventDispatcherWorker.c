/*
 * XREFs of RootPmeEventDispatcherWorker @ 0x1400115A0
 * Callers:
 *     RootPmeEventDispatcher @ 0x1400114D0 (RootPmeEventDispatcher.c)
 * Callees:
 *     PciRootPmeEventDispatcherHandleEvent @ 0x140011C88 (PciRootPmeEventDispatcherHandleEvent.c)
 *     WPP_RECORDER_SF_L @ 0x1400187DC (WPP_RECORDER_SF_L.c)
 */

char __fastcall RootPmeEventDispatcherWorker(__int64 a1, __int64 a2)
{
  unsigned int v2; // ebx
  int Default; // eax
  int v6; // edx

  v2 = a2;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
    && !BYTE4(WPP_MAIN_CB.DeviceLock.Header.WaitListHead.Blink)
    && LOWORD(WPP_GLOBAL_Control->DeviceType) )
  {
    Default = imp_WppRecorderLogGetDefault(WPP_GLOBAL_Control, a2);
    LOBYTE(v6) = 5;
    WPP_RECORDER_SF_L(Default, v6, 5, 13, (__int64)&WPP_281d039800e630d77cc62264acf48092_Traceguids, v2);
  }
  if ( v2 > 0xA )
    return 0;
  else
    return PciRootPmeEventDispatcherHandleEvent(a1, v2);
}
