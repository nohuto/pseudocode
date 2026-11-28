/*
 * XREFs of FlpDereferenceDriver @ 0x1401AA480
 * Callers:
 *     Fl48Start @ 0x140138AF0 (Fl48Start.c)
 *     Fl68Start @ 0x1401B27E0 (Fl68Start.c)
 *     Fl68Wait @ 0x1401B2960 (Fl68Wait.c)
 *     Fl48Wait @ 0x1401B2A80 (Fl48Wait.c)
 *     Fl4tWait @ 0x1401B2CC0 (Fl4tWait.c)
 *     Fl6tStart @ 0x1401B2E50 (Fl6tStart.c)
 *     Fl6tWait @ 0x1401B3140 (Fl6tWait.c)
 *     Fl4lWait @ 0x1401B3630 (Fl4lWait.c)
 *     Fl6lWait @ 0x1401B36F0 (Fl6lWait.c)
 *     FlRdmaStart @ 0x1401B4140 (FlRdmaStart.c)
 *     FlRdmaWait @ 0x1401B4380 (FlRdmaWait.c)
 *     FlCleanup @ 0x140262048 (FlCleanup.c)
 * Callees:
 *     <none>
 */

LONG FlpDereferenceDriver()
{
  LONG result; // eax

  result = _InterlockedExchangeAdd(&FlpReferenceCount, 0xFFFFFFFF);
  if ( result == 1 )
    return KeSetEvent(&FlpAllowUnloadEvent, 0, 0);
  return result;
}
