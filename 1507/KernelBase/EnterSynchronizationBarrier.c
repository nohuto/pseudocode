/*
 * XREFs of EnterSynchronizationBarrier @ 0x1800BCE40
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall EnterSynchronizationBarrier(LPSYNCHRONIZATION_BARRIER lpBarrier, DWORD dwFlags)
{
  char v2; // r8
  ULONG v3; // edx

  v2 = dwFlags;
  if ( (dwFlags & 0xFFFFFFF8) != 0 )
    RtlRaiseStatus(-1073741811);
  v3 = 0x10000;
  if ( (v2 & 1) != 0 )
    v3 = 65537;
  if ( (v2 & 2) != 0 )
    v3 |= 2u;
  if ( (v2 & 4) != 0 )
    v3 &= ~0x10000u;
  return RtlBarrier(lpBarrier, v3);
}
