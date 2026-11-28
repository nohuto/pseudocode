/*
 * XREFs of IppRemoveBandwidthListenerUnderLock @ 0x1C00AC084
 * Callers:
 *     IpNlpSetPathInfo @ 0x1C0065BE0 (IpNlpSetPathInfo.c)
 *     IppAddOrRemoveBandwidthListeners @ 0x1C00ABFC8 (IppAddOrRemoveBandwidthListeners.c)
 * Callees:
 *     IppCleanupPathPrimitive @ 0x1C015BA2C (IppCleanupPathPrimitive.c)
 */

__int64 __fastcall IppRemoveBandwidthListenerUnderLock(__int64 a1, PVOID *a2)
{
  _DWORD *v2; // rax
  __int64 v6; // rdx

  v2 = *a2;
  if ( *a2 )
  {
    if ( (*v2)-- == 1 )
    {
      ExFreePoolWithTag(*a2, 0);
      *a2 = 0LL;
      v6 = (MEMORY[0xFFFFF78000000008] / 0x2710uLL * (unsigned __int128)0x624DD2F1A9FBE77uLL) >> 64;
      *(_DWORD *)(a1 + 148) = (v6 + ((MEMORY[0xFFFFF78000000008] / 0x2710uLL - v6) >> 1)) >> 8;
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)(a1 + 144), 0xFFFFFFFF) == 1 )
        IppCleanupPathPrimitive(a1);
    }
  }
  return 0LL;
}
