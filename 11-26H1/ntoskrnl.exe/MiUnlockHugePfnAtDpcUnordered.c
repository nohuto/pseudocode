/*
 * XREFs of MiUnlockHugePfnAtDpcUnordered
 * Callers:
 *     MiAddPostHibernateZeroPagesToBitmap
 * Callees:
 *     <none>
 */

__int64 __fastcall MiUnlockHugePfnAtDpcUnordered(__int64 a1)
{
  __int64 result; // rax

  result = qword_140E2EFC8;
  _InterlockedAnd(
    (volatile signed __int32 *)(qword_140E2EFC8 + 4LL * (((unsigned int)((a1 - qword_140E2EFC0) >> 3) >> 5) & 0x1FFFF)),
    ~(1 << ((a1 - qword_140E2EFC0) >> 3)));
  return result;
}
