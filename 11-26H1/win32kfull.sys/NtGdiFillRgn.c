/*
 * XREFs of NtGdiFillRgn
 * Callers:
 *     <none>
 * Callees:
 *     GreFillRgn
 */

__int64 __fastcall NtGdiFillRgn(__int64 a1, __int64 a2, HBRUSH a3)
{
  return GreFillRgn(a1, a2, a3);
}
