/*
 * XREFs of KdpWriteVirtualMemory
 * Callers:
 *     KdpSendWaitContinue
 * Callees:
 *     KdpCopyMemoryChunks
 */

__int64 __fastcall KdpWriteVirtualMemory(__int64 a1, unsigned __int16 *a2)
{
  __int16 v4; // [rsp+30h] [rbp-18h] BYREF
  __int64 v5; // [rsp+38h] [rbp-10h]

  *(_DWORD *)(a1 + 8) = KdpCopyMemoryChunks(
                          *(_QWORD *)(a1 + 16),
                          *((_QWORD *)a2 + 1),
                          *a2,
                          0,
                          5,
                          (_DWORD *)(a1 + 28),
                          0LL,
                          0LL);
  v5 = a1;
  v4 = 56;
  return KdSendPacket(2LL, (__int64)&v4, 0LL, (__int64)&KdpContext);
}
