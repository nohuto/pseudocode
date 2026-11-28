/*
 * XREFs of HidpIdleNotificationCallback @ 0x180010E70
 * Callers:
 *     <none>
 * Callees:
 *     HidpWaitForSignal @ 0x180010ECC (HidpWaitForSignal.c)
 *     HIDSM_AddEvent @ 0x1800114A0 (HIDSM_AddEvent.c)
 */

__int64 __fastcall HidpIdleNotificationCallback(__int64 a1)
{
  __int64 v1; // rbx
  void *v2; // rdi

  v1 = a1 + 32;
  v2 = (void *)(a1 + 472);
  KeClearEvent((PRKEVENT)(a1 + 472));
  HIDSM_AddEvent((PVOID)(v1 + 704));
  return HidpWaitForSignal(v2);
}
