/*
 * XREFs of AnFwFadeCompletion
 * Callers:
 *     BgpConsoleDisplayCharacter
 *     BgpConsoleDisplayString
 *     BgpFwLibraryDisable
 *     ResFwFreeContext
 * Callees:
 *     BgpFwAcquireLock
 *     BgpFwQueryPerformanceCounter
 *     BgpFwReleaseLock
 *     BgpGxRectangleDestroy
 *     KeWaitForSingleObject
 */

void AnFwFadeCompletion()
{
  if ( (dword_140EF4910 & 0xC00) != 0xC00 )
  {
    qword_140EF0428 = BgpFwQueryPerformanceCounter(0LL).QuadPart;
    qword_140EF0468 = *(_QWORD *)&BgpFwQueryPerformanceCounter(0LL) - qword_140E65428;
    qword_140EF0450 = qword_140EF0468;
    BgpFwReleaseLock();
    KeWaitForSingleObject(&stru_140E653D0, Executive, 0, 0, 0LL);
    BgpFwAcquireLock();
    if ( qword_140E0F0A8 )
    {
      BgpGxRectangleDestroy(qword_140E0F0A8);
      qword_140E0F0A8 = 0LL;
    }
    if ( qword_140E0F0D8 )
    {
      BgpGxRectangleDestroy(qword_140E0F0D8);
      qword_140E0F0D8 = 0LL;
    }
    if ( qword_140E0F0E0 )
    {
      BgpGxRectangleDestroy(qword_140E0F0E0);
      qword_140E0F0E0 = 0LL;
    }
    if ( qword_140E0F0E8 )
    {
      BgpGxRectangleDestroy(qword_140E0F0E8);
      qword_140E0F0E8 = 0LL;
    }
    if ( qword_140E0F118 )
    {
      BgpGxRectangleDestroy(qword_140E0F118);
      qword_140E0F118 = 0LL;
    }
    if ( qword_140E0F120 )
    {
      BgpGxRectangleDestroy(qword_140E0F120);
      qword_140E0F120 = 0LL;
    }
  }
}
