/*
 * XREFs of IsPortWithinRange @ 0x1401C3ED4
 * Callers:
 *     InetWakeReleasePortAf @ 0x14014EC08 (InetWakeReleasePortAf.c)
 *     InetWakeAcquirePortAf @ 0x1401C3AC0 (InetWakeAcquirePortAf.c)
 * Callees:
 *     <none>
 */

bool __fastcall IsPortWithinRange(__int16 a1, _WORD *a2)
{
  unsigned __int16 v2; // ax
  unsigned __int16 v3; // cx

  v2 = __ROR2__(*a2, 8);
  v3 = __ROR2__(a1, 8);
  return v3 >= v2 && v3 <= (unsigned __int16)a2[1] - 1 + (unsigned int)v2;
}
