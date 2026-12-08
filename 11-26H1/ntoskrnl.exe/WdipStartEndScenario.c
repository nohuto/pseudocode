/*
 * XREFs of WdipStartEndScenario
 * Callers:
 *     EtwWriteStartScenario
 *     WdiDispatchControl
 * Callees:
 *     WdipSemDisableScenario
 *     WdipSemEnableScenario
 */

__int64 __fastcall WdipStartEndScenario(_QWORD *a1, GUID *a2, EVENT_DESCRIPTOR *a3, struct _KLOCK_ENTRIES *a4)
{
  unsigned __int16 Id; // ax

  if ( !a1
    || !a2
    || !a3
    || !a2->Data1
    && !a2->Data2
    && !a2->Data3
    && !a2->Data4[0]
    && !a2->Data4[1]
    && !a2->Data4[2]
    && !a2->Data4[3]
    && !a2->Data4[4]
    && !a2->Data4[5]
    && !a2->Data4[6]
    && !a2->Data4[7] )
  {
    return 3221225485LL;
  }
  Id = a3->Id;
  if ( (_DWORD)a4 == 10 )
  {
    if ( WdipSemEnabled )
    {
      return WdipSemEnableScenario(a1, Id, a2, a4);
    }
    return 3221225473LL;
  }
  if ( !WdipSemEnabled )
  {
    return 3221225473LL;
  }
  return WdipSemDisableScenario(a1, Id, a2);
}
