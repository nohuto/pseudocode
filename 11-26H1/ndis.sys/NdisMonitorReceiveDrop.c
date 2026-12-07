/*
 * XREFs of NdisMonitorReceiveDrop
 * Callers:
 *     <none>
 * Callees:
 *     ?ndisBugCheckEx@@YAX_K000@Z
 *     PktMonClientNblDropNdis
 */

// local variable allocation has failed, the output may be wrong!
void NdisMonitorReceiveDrop(NDIS_HANDLE NdisHandle, const NET_BUFFER_LIST *NetBufferLists, ULONG Flags)
{
  char *v3; // rcx

  if ( *(_BYTE *)NdisHandle != 17 )
  {
    ndisBugCheckEx(0x34uLL, 1uLL, 1uLL, (ULONG_PTR)NdisHandle);
  }
  if ( Flags )
  {
    ndisBugCheckEx(0x2DuLL, 3uLL, Flags, (ULONG_PTR)NdisHandle);
  }
  if ( byte_1401257C0 )
  {
    v3 = (char *)NdisHandle + 5816;
    if ( (*((_DWORD *)v3 + 14) & 2) != 0 )
    {
      PktMonClientNblDropNdis(
        (__int64)v3,
        (__int64)NetBufferLists,
        *(__int64 *)&Flags,
        1LL,
        NetBufferLists->Status,
        -536866801);
    }
  }
}
