/*
 * XREFs of IppAddBandwidthListenerUnderLock @ 0x1C00AC114
 * Callers:
 *     IpNlpSetPathInfo @ 0x1C0065BE0 (IpNlpSetPathInfo.c)
 *     IppAddOrRemoveBandwidthListeners @ 0x1C00ABFC8 (IppAddOrRemoveBandwidthListeners.c)
 * Callees:
 *     memset @ 0x1C00B4400 (memset.c)
 */

__int64 __fastcall IppAddBandwidthListenerUnderLock(__int64 a1, void **a2)
{
  PVOID PoolWithTag; // rax

  if ( *a2 )
  {
    ++*(_DWORD *)*a2;
    return 0LL;
  }
  PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)512, 0x28uLL, 0x77625049u);
  *a2 = PoolWithTag;
  if ( PoolWithTag )
  {
    _InterlockedIncrement((volatile signed __int32 *)(a1 + 144));
    *(_DWORD *)(a1 + 148) = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
    memset(*a2, 0, 0x28uLL);
    *(_DWORD *)*a2 = 1;
    _InterlockedIncrement((volatile signed __int32 *)(a1 + 28));
    return 0LL;
  }
  return 3221225495LL;
}
