/*
 * XREFs of ?ndisVerifierAllocatePacketPool@@YAXPEAHPEAPEAXII@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?ndisVerifierInjectResourceFailure@@YAEE@Z
 *     NdisAllocatePacketPool
 */

void __fastcall ndisVerifierAllocatePacketPool(
        PNDIS_STATUS Status,
        PNDIS_HANDLE PoolHandle,
        UINT NumberOfDescriptors,
        UINT ProtocolReservedLength)
{
  PVOID v8; // [rsp+20h] [rbp-18h] BYREF
  PVOID v9; // [rsp+28h] [rbp-10h] BYREF

  v8 = 0LL;
  v9 = 0LL;
  RtlGetCallersAddress(&v8, &v9);
  if ( ndisVerifierInjectResourceFailure() )
  {
    *PoolHandle = 0LL;
    *Status = -1073741670;
  }
  else
  {
    NdisAllocatePacketPool(Status, PoolHandle, NumberOfDescriptors, ProtocolReservedLength);
    if ( !*Status )
    {
      *((_QWORD *)*PoolHandle + 3) = v8;
    }
  }
}
