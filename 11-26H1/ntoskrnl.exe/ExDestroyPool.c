/*
 * XREFs of ExDestroyPool
 * Callers:
 *     SmGlobalsStart
 * Callees:
 *     ExpPoolDestroy
 */

void ExDestroyPool(HANDLE PoolHandle)
{
  int v1; // eax

  if ( !PoolHandle )
  {
    KeBugCheckEx(0xC2u, 0x9EuLL, 0LL, 0LL, 0LL);
  }
  v1 = *(_DWORD *)((unsigned __int64)PoolHandle ^ qword_140E6C368 ^ (unsigned __int64)&dword_140E6C320);
  if ( v1 == -1381122884 )
  {
    KeBugCheckEx(
      0xC2u,
      0x10uLL,
      *(_QWORD *)(((unsigned __int64)PoolHandle ^ qword_140E6C368 ^ (unsigned __int64)&dword_140E6C320) + 8),
      0xFFFFFFFFC00000BBuLL,
      0LL);
  }
  if ( v1 != -1347437123 )
  {
    KeBugCheckEx(0xC2u, 0x9EuLL, (ULONG_PTR)PoolHandle, 0LL, 0LL);
  }
  ExpPoolDestroy((unsigned __int64)PoolHandle ^ qword_140E6C368 ^ (unsigned __int64)&dword_140E6C320);
}
