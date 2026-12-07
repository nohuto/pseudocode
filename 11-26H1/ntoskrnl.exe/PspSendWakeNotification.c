/*
 * XREFs of PspSendWakeNotification
 * Callers:
 *     PspChargeJobWakeCounter
 *     PspDispatchWakeNotification
 *     PspFreezeJobTree
 * Callees:
 *     EtwTraceWakeEvent
 *     ObfDereferenceObjectWithTag
 *     ObfReferenceObjectWithTag
 *     PspRequestDeferredJobNotification
 */

char __fastcall PspSendWakeNotification(PVOID Object, __int16 a2, _DWORD *a3, unsigned __int64 a4, char a5)
{
  if ( (((1 << a2) & a3[1]) == 0 || a4)
    && (((1 << a2) & *a3) == 0 || (a5 & 2) == 0 || a4 != 1 && (a4 <= 1 || (a5 & 1) == 0)) )
  {
    return 0;
  }
  ObfReferenceObjectWithTag(Object, 'oNsP');
  if ( (xmmword_140FC1C10 & 0x400) != 0 && (a5 & 4) != 0 && a4 == 1 )
  {
    EtwTraceWakeEvent((__int64)Object, a2);
  }
  if ( !PspRequestDeferredJobNotification((signed __int64)Object, 0x2000u) )
  {
    ObfDereferenceObjectWithTag(Object, 'oNsP');
  }
  return 1;
}
