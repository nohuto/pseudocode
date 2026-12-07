/*
 * XREFs of ?DpiKsrComplete@@YAXPEAX@Z
 * Callers:
 *     DpiKsrCallback
 * Callees:
 *     ?DpIterateFdoContexts@@YAXP6AJPEAU_FDO_CONTEXT@@PEAX@Z1@Z
 *     DxgkLogInternalTriageEvent
 */

void __fastcall DpiKsrComplete(void *a1)
{
  __int64 v1; // rcx

  if ( !qword_14016B450
    || (DpIterateFdoContexts((__int64 (__fastcall *)(__int64 *, void *))DpiKsrRestoreMemoryCallback, 0LL),
        v1 = 1LL,
        *(_BYTE *)(qword_14016B450 + 28) = 1,
        !qword_14016B450) )
  {
    v1 = 0LL;
  }
  DxgkLogInternalTriageEvent(
    0LL,
    65540LL,
    0xFFFFFFFFLL,
    L"KSR Complete routine has called and the driver iteration was %1",
    v1,
    0LL,
    0LL,
    0LL,
    0LL);
}
