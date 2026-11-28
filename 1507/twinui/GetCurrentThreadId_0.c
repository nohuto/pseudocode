/*
 * XREFs of GetCurrentThreadId_0 @ 0x18013B44E
 * Callers:
 *     SHCoGetApartmentId @ 0x1805144A0 (SHCoGetApartmentId.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
DWORD __stdcall GetCurrentThreadId_0()
{
  return GetCurrentThreadId();
}
