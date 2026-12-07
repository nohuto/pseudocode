/*
 * XREFs of Phase1Initialization
 * Callers:
 *     <none>
 * Callees:
 *     InbvSetProgressBarSubset
 *     IoInitSystem
 *     KeInitializeEvent
 *     KeQueryPerformanceCounter
 *     KeSetEvent
 *     MmEnumerateSystemImages
 *     Phase1InitializationDiscard
 *     Phase1InitializationIoReady
 */

void __fastcall Phase1Initialization(_QWORD *StartContext)
{
  char v2; // di
  int inited; // eax

  qword_140FFD8F0 = KeQueryPerformanceCounter(0LL).QuadPart;
  v2 = Phase1InitializationDiscard((ULONG_PTR)StartContext);
  KeInitializeEvent(&KiPhase1InitializationComplete, NotificationEvent, 0);
  InbvSetProgressBarSubset(25LL, 75LL);
  inited = IoInitSystem(StartContext);
  if ( inited < 0 )
  {
    KeBugCheckEx(0x69u, (unsigned int)IopInitFailCode, (unsigned int)inited, 0LL, 0LL);
  }
  Phase1InitializationIoReady(StartContext, v2);
  if ( !KiDeferFreeInitCode )
  {
    MmEnumerateSystemImages((__int64)MiFreeBootDriverInitializationCode, 0LL);
    stru_140E2D510.SchedulerApcFill3[9] = 1;
  }
  KeSetEvent(&KiPhase1InitializationComplete, 0, 0);
}
