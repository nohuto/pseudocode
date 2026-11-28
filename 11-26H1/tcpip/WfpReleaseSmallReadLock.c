/*
 * XREFs of WfpReleaseSmallReadLock @ 0x140092888
 * Callers:
 *     WfpQueryRealNextHopInterface @ 0x1400925D4 (WfpQueryRealNextHopInterface.c)
 *     WfpQueryForSingleProfile @ 0x1400926E4 (WfpQueryForSingleProfile.c)
 *     WfpIpv4InterfaceChangeCallback @ 0x140092790 (WfpIpv4InterfaceChangeCallback.c)
 * Callees:
 *     <none>
 */

void __fastcall WfpReleaseSmallReadLock(__int64 a1, __int64 a2)
{
  _DWORD *v3; // rcx
  KIRQL v4; // cl

  if ( gWfpPerProContext )
  {
    v3 = *(_DWORD **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
    if ( *v3 == 4 )
      *v3 = 0;
  }
  v4 = *(_BYTE *)(a2 + 24);
  _InterlockedDecrement(&dword_140231DD8);
  KeLowerIrql(v4);
}
