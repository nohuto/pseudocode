/*
 * XREFs of ??_GStateChangeNotification@@AEAAPEAXI@Z @ 0x18006C1D4
 * Callers:
 *     ?Create@StateChangeNotification@@SAJPEAVStateSpace@@PEAPEAV1@@Z @ 0x18002B910 (-Create@StateChangeNotification@@SAJPEAVStateSpace@@PEAPEAV1@@Z.c)
 *     CloseStateChangeNotification @ 0x18006C050 (CloseStateChangeNotification.c)
 * Callees:
 *     ?LogEvent@Logging@@CAJPEBU_EVENT_DESCRIPTOR@@PEBGJ@Z @ 0x18005E328 (-LogEvent@Logging@@CAJPEBU_EVENT_DESCRIPTOR@@PEBGJ@Z.c)
 *     ?Unsubscribe@StateChangeNotification@@QEAAJXZ @ 0x18006C12C (-Unsubscribe@StateChangeNotification@@QEAAJXZ.c)
 */

StateChangeNotification *__fastcall StateChangeNotification::`scalar deleting destructor'(StateChangeNotification *P)
{
  int v3; // eax

  if ( *((_QWORD *)P + 3) )
  {
    v3 = StateChangeNotification::Unsubscribe(P);
    if ( v3 < 0 )
      Logging::LogEvent(&APPMODELSTATE_APISETERROR_EVENT, L"StateChangeNotification::~StateChangeNotification", v3);
  }
  RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
  return P;
}
