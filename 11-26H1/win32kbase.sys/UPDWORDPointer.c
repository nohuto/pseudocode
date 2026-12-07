/*
 * XREFs of UPDWORDPointer
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall UPDWORDPointer(__int64 a1, __int64 a2, __int64 a3)
{
  return 16 * (((unsigned int)(a1 - 0x2000) >> 1) + 1 + 4260LL) + W32GetUserSessionState(a1, a2, a3);
}
