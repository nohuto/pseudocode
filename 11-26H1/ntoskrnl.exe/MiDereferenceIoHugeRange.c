/*
 * XREFs of MiDereferenceIoHugeRange
 * Callers:
 *     MiDeleteStaleCacheMaps
 * Callees:
 *     MiHugePfnPartition
 *     MiInsertHugeRangeInList
 *     MiIsPageInIoHugeRangeTransition
 *     MiLockHugePfnInternal
 */

__int64 __fastcall MiDereferenceIoHugeRange(unsigned __int64 a1)
{
  __int64 result; // rax
  __int64 v3; // rbx
  unsigned __int64 *v4; // rdi
  unsigned __int16 *v5; // rsi
  unsigned int v6; // r9d
  unsigned __int64 v7; // [rsp+38h] [rbp+10h] BYREF

  result = MiIsPageInIoHugeRangeTransition(a1);
  if ( (_DWORD)result )
  {
    v3 = a1 >> 18;
    v4 = (unsigned __int64 *)(qword_140E2EFC0 + 8 * (v3 & 0x3FFFFF));
    v7 = *v4;
    v5 = (unsigned __int16 *)MiHugePfnPartition(&v7);
    MiLockHugePfnInternal((__int64)v4, 0);
    v6 = ((*v4 >> 15) & 0x1FF) - 1;
    *v4 = ((unsigned __int64)v6 << 15) ^ (*v4 ^ ((unsigned __int64)v6 << 15)) & 0xFFFFFFFFFF007FFFuLL;
    if ( !v6 )
    {
      MiInsertHugeRangeInList(v5, v3, 10);
    }
    result = qword_140E2EFC8;
    _InterlockedAnd(
      (volatile signed __int32 *)(qword_140E2EFC8
                                + 4LL * (((unsigned int)(((__int64)v4 - qword_140E2EFC0) >> 3) >> 5) & 0x1FFFF)),
      ~(1 << (((__int64)v4 - qword_140E2EFC0) >> 3)));
  }
  return result;
}
