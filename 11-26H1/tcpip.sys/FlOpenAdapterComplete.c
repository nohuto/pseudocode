/*
 * XREFs of FlOpenAdapterComplete
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

LONG __fastcall FlOpenAdapterComplete(_KEVENT *a1, LONG a2)
{
  a1[8].Header.Lock = a2;
  return KeSetEvent(a1 + 7, 0, 0);
}
