/*
 * XREFs of PspQueryProcessDefaultQos
 * Callers:
 *     <none>
 * Callees:
 *     KeCalculateProcessDefaultQos
 */

__int64 __fastcall PspQueryProcessDefaultQos(__int64 a1, _BYTE *a2)
{
  *a2 = KeCalculateProcessDefaultQos(a1);
  return 0LL;
}
