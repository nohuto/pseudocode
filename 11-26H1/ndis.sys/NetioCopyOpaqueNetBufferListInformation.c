/*
 * XREFs of NetioCopyOpaqueNetBufferListInformation
 * Callers:
 *     NdisAllocateReassembledNetBufferList
 * Callees:
 *     <none>
 */

__int64 __fastcall NetioCopyOpaqueNetBufferListInformation(_NET_BUFFER_LIST *a1, PNET_BUFFER_LIST a2)
{
  __int64 v3; // [rsp+20h] [rbp-18h]

  a1->NetBufferListInfo[16] = a2->NetBufferListInfo[16];
  if ( ((unsigned __int64)a2->NetBufferListInfo[10] & 0xFFFFFFFFFFFFFFFCuLL) == 0
    || ((__int64)a2->NetBufferListInfo[10] & 1) != 0 )
  {
    return 0LL;
  }
  LOBYTE(v3) = 1;
  return WfpNblInfoClone((__int64)a2, (__int64)a1, 0LL, 0LL, v3);
}
