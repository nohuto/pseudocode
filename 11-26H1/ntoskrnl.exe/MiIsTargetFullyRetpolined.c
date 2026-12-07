/*
 * XREFs of MiIsTargetFullyRetpolined
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall MiIsTargetFullyRetpolined(__int64 a1)
{
  return _bittest64(
           *(const signed __int64 **)&stru_140E2D510.WaitBlockFill11[112],
           (unsigned __int64)(a1 + 0x800000000000LL) >> 16);
}
