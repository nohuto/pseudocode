/*
 * XREFs of KdpWritePhysicalMemory
 * Callers:
 *     KdpSendWaitContinue
 * Callees:
 *     KdpCopyMemoryChunks
 */

__int64 __fastcall KdpWritePhysicalMemory(__int64 a1, __int64 a2)
{
  _DWORD *v3; // rcx
  int v4; // r9d
  __int128 v6; // [rsp+30h] [rbp-18h] BYREF

  *(_QWORD *)&v6 = 56LL;
  *((_QWORD *)&v6 + 1) = a1;
  v3 = (_DWORD *)(a1 + 28);
  v4 = 7;
  switch ( *v3 )
  {
    case 1:
      v4 = 15;
      break;
    case 2:
      v4 = 23;
      break;
    case 3:
      v4 = 39;
      break;
  }
  *(_DWORD *)(a1 + 8) = KdpCopyMemoryChunks(
                          *(_QWORD *)(a1 + 16),
                          *(_QWORD *)(a2 + 8),
                          *(_DWORD *)(a1 + 24),
                          0,
                          v4,
                          v3,
                          v6);
  return KdSendPacket(2LL, (__int64)&v6, 0LL, (__int64)&KdpContext);
}
