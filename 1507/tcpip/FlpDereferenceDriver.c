/*
 * XREFs of FlpDereferenceDriver @ 0x1C017F1F8
 * Callers:
 *     FlRdmaStart @ 0x1C009E660 (FlRdmaStart.c)
 *     Fl6tStart @ 0x1C009E6F0 (Fl6tStart.c)
 *     Fl68Start @ 0x1C009EA50 (Fl68Start.c)
 *     Fl48Start @ 0x1C009EAE0 (Fl48Start.c)
 *     Fl68Wait @ 0x1C0184720 (Fl68Wait.c)
 *     Fl48Wait @ 0x1C01847C0 (Fl48Wait.c)
 *     Fl4tWait @ 0x1C0184870 (Fl4tWait.c)
 *     Fl6tWait @ 0x1C0184A00 (Fl6tWait.c)
 *     Fl4lWait @ 0x1C0185400 (Fl4lWait.c)
 *     Fl6lWait @ 0x1C0185440 (Fl6lWait.c)
 *     FlRdmaWait @ 0x1C0185CB0 (FlRdmaWait.c)
 *     FlCleanup @ 0x1C01EFA9C (FlCleanup.c)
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
