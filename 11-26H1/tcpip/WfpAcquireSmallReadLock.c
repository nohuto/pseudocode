/*
 * XREFs of WfpAcquireSmallReadLock @ 0x140092808
 * Callers:
 *     WfpQueryRealNextHopInterface @ 0x1400925D4 (WfpQueryRealNextHopInterface.c)
 *     WfpQueryForSingleProfile @ 0x1400926E4 (WfpQueryForSingleProfile.c)
 *     WfpIpv4InterfaceChangeCallback @ 0x140092790 (WfpIpv4InterfaceChangeCallback.c)
 * Callees:
 *     RtlAcquireReadLock @ 0x140060F50 (RtlAcquireReadLock.c)
 */

void __fastcall WfpAcquireSmallReadLock(__int64 a1, __int64 a2)
{
  KIRQL CurrentIrql; // bl
  __int64 v4; // rcx

  CurrentIrql = KeGetCurrentIrql();
  RtlAcquireReadLock((volatile signed __int32 *)&gWfpNexthopIfMapLock, (KIRQL *)(a2 + 24));
  if ( CurrentIrql != 2 )
  {
    if ( gWfpPerProContext )
    {
      v4 = *(_QWORD *)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
      *(_QWORD *)(v4 + 8) = MEMORY[0xFFFFF78000000008];
      *(_DWORD *)v4 = 4;
    }
  }
}
