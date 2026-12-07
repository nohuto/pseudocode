/*
 * XREFs of EditionPostAccessibilitySettingChangedEvent
 * Callers:
 *     <none>
 * Callees:
 *     ?PostEventMessageEx@@YAHPEAUtagTHREADINFO@@PEAUtagQ@@KPEAUtagWND@@I_K_JPEAUtagINPUT_MESSAGE_SOURCE@@@Z
 */

__int64 __fastcall EditionPostAccessibilitySettingChangedEvent(unsigned int a1, int a2, __int64 a3)
{
  __int64 v3; // rbx
  struct tagQ **v4; // rcx

  v3 = a1;
  v4 = *(struct tagQ ***)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(W32GetUserSessionState(a1, a2, a3) + 20312) + 40LL) + 24LL)
                        + 16LL);
  return PostEventMessageEx((struct tagTHREADINFO *)v4, v4[58], 13LL, 0LL, 0, 0xBuLL, v3, 0LL);
}
