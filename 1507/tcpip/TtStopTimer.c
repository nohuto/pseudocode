/*
 * XREFs of TtStopTimer @ 0x1C008AF88
 * Callers:
 *     IppUpdateNeighbor @ 0x1C0039148 (IppUpdateNeighbor.c)
 *     IppAddressSetTimeout @ 0x1C0054930 (IppAddressSetTimeout.c)
 *     IppResetMulticastTimer @ 0x1C0056A34 (IppResetMulticastTimer.c)
 *     IppTimeout @ 0x1C0057220 (IppTimeout.c)
 *     IppMfeSetTimeOut @ 0x1C0057DA8 (IppMfeSetTimeOut.c)
 *     IppResolveNeighbor @ 0x1C00602E0 (IppResolveNeighbor.c)
 *     IppHandleAddressLifetimeTimeout @ 0x1C0083C88 (IppHandleAddressLifetimeTimeout.c)
 *     IppRestartDad @ 0x1C00879E8 (IppRestartDad.c)
 *     IppCancelMulticastTimer @ 0x1C008ADEC (IppCancelMulticastTimer.c)
 *     IppUninitializeNeighbor @ 0x1C008B3F8 (IppUninitializeNeighbor.c)
 *     IppDeleteUnicastRoute @ 0x1C008BC14 (IppDeleteUnicastRoute.c)
 *     IppRefreshUnicastRoute @ 0x1C008BF6C (IppRefreshUnicastRoute.c)
 *     IppRemoveLocalAddressUnderLock @ 0x1C008CB74 (IppRemoveLocalAddressUnderLock.c)
 *     IppReassemblyTimeout @ 0x1C00ABA70 (IppReassemblyTimeout.c)
 *     IppConfirmNeighborReachability @ 0x1C015E4FC (IppConfirmNeighborReachability.c)
 *     IppDadFailed @ 0x1C015FF04 (IppDadFailed.c)
 *     IppRemoveMfeUnderLock @ 0x1C0169B70 (IppRemoveMfeUnderLock.c)
 *     IppRestartMfeTimer @ 0x1C0169BDC (IppRestartMfeTimer.c)
 *     IppStartMfeTimer @ 0x1C0169D30 (IppStartMfeTimer.c)
 *     IppRemoveReassembly @ 0x1C016B4E4 (IppRemoveReassembly.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall TtStopTimer(__int64 a1, __int64 *a2)
{
  __int64 *v4; // rcx
  __int64 **v5; // rax
  char v6; // [rsp+38h] [rbp+10h] BYREF

  *((_DWORD *)a2 + 5) = 0;
  if ( *((_DWORD *)a2 + 4) )
  {
    RtlCleanupTimerWheelEntry(a1, a2, &v6);
  }
  else
  {
    v4 = (__int64 *)*a2;
    v5 = (__int64 **)a2[1];
    if ( *(__int64 **)(*a2 + 8) != a2 || *v5 != a2 )
      __fastfail(3u);
    *v5 = v4;
    v4[1] = (__int64)v5;
  }
  *a2 = 0LL;
  a2[1] = 0LL;
  a2[2] = 0LL;
  return RtlInitializeTimerWheelEntry(0LL, a2, 0LL, 0LL);
}
