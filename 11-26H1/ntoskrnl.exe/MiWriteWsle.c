/*
 * XREFs of MiWriteWsle
 * Callers:
 *     MiClearDriverTablePtes
 *     MiCountWslesInPageTableRange
 *     MiCreatePteWsle
 *     MiPageBootRegistry
 *     MiRemoveWsle
 *     MiSetPagingOfDriver
 *     MiUnmapKernelScp
 * Callees:
 *     <none>
 */

signed __int64 __fastcall MiWriteWsle(__int64 a1, unsigned __int64 a2, unsigned __int8 a3)
{
  volatile signed __int64 *v3; // r9
  signed __int64 i; // rcx
  signed __int64 result; // rax

  v3 = (volatile signed __int64 *)(((a2 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL);
  for ( i = *v3; ; i = result )
  {
    if ( (MiFlags & 0x8000000) != 0 )
    {
      _mm_lfence();
    }
    result = _InterlockedCompareExchange64(
               v3,
               ((unsigned __int64)a3 << 56) ^ (i ^ ((unsigned __int64)a3 << 56)) & 0x80FFFFFFFFFFFFFFuLL,
               i);
    if ( i == result )
    {
      break;
    }
  }
  return result;
}
