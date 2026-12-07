/*
 * XREFs of AllocateNVMeSGLBufferContext
 * Callers:
 *     CreateNVMeScatterGatherListBufferPool
 *     GetNVMeSGLBufferContext
 * Callees:
 *     RaidAllocatePoolEx
 */

_WORD *__fastcall AllocateNVMeSGLBufferContext(__int64 a1, int a2, unsigned int a3)
{
  _WORD *result; // rax

  result = RaidAllocatePoolEx(
             POOL_FLAG_UNINITIALIZED|POOL_FLAG_CACHE_ALIGNED|POOL_FLAG_NON_PAGED,
             0x2C8uLL,
             0x52436152u,
             *(void **)(*(_QWORD *)(a1 + 128) + 8LL),
             a3);
  if ( result )
  {
    result[62] = 584;
    *(_QWORD *)result = 0LL;
    *((_QWORD *)result + 2) = result + 64;
    *((_QWORD *)result + 3) = 0LL;
    *((_QWORD *)result + 11) = 0LL;
    *((_BYTE *)result + 126) = 0;
    *((_DWORD *)result + 30) = a2;
  }
  return result;
}
