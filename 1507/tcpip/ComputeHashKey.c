/*
 * XREFs of ComputeHashKey @ 0x1C018D5B8
 * Callers:
 *     InetAcquirePort @ 0x1C0035338 (InetAcquirePort.c)
 *     InsertEndpointToPerProcEndpointTable @ 0x1C0058BD8 (InsertEndpointToPerProcEndpointTable.c)
 *     RemoveEndpointFromPerProcEndpointTable @ 0x1C0058C14 (RemoveEndpointFromPerProcEndpointTable.c)
 *     UdpCleanupEndpointWorkQueueRoutine @ 0x1C0059120 (UdpCleanupEndpointWorkQueueRoutine.c)
 *     TcpCleanupEndpointWorkQueueRoutine @ 0x1C0059BD0 (TcpCleanupEndpointWorkQueueRoutine.c)
 *     LookupEndpointFromPerProcEndpointTable @ 0x1C018E1DC (LookupEndpointFromPerProcEndpointTable.c)
 * Callees:
 *     memmove @ 0x1C00B40C0 (memmove.c)
 */

__int64 __fastcall ComputeHashKey(int a1, __int16 a2, const void **a3)
{
  size_t v4; // r8
  int v6; // [rsp+20h] [rbp-28h] BYREF
  _QWORD v7[4]; // [rsp+24h] [rbp-24h] BYREF

  v6 = a1;
  v7[0] = 0LL;
  v7[1] = 0LL;
  if ( a3 )
  {
    v4 = 16LL;
    if ( a2 == 2 )
      v4 = 4LL;
    memmove(v7, *a3, v4);
  }
  return RtlCompute37Hash(0LL, &v6, 20LL);
}
