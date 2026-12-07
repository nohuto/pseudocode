/*
 * XREFs of KdpPrintString
 * Callers:
 *     KdpPrint
 *     KdRefreshDebuggerNotPresent
 * Callees:
 *     __security_check_cookie
 *     KdpCopyMemoryChunks
 *     KdpPollBreakInWithPortLock
 */

bool __fastcall KdpPrintString(unsigned __int16 *a1)
{
  unsigned int v1; // r8d
  __int64 v2; // rcx
  int v3; // edx
  unsigned int v5; // [rsp+30h] [rbp-40h] BYREF
  __int128 v6; // [rsp+38h] [rbp-38h] BYREF
  __int128 v7; // [rsp+48h] [rbp-28h] BYREF
  __int128 v8; // [rsp+58h] [rbp-18h] BYREF

  v1 = *a1;
  v2 = *((_QWORD *)a1 + 1);
  v5 = 0;
  v6 = 0LL;
  v7 = 0LL;
  v8 = 0LL;
  KdpCopyMemoryChunks(v2, (__int64)&KdpMessageBuffer, v1, 0, 4, &v5);
  v3 = v5;
  if ( (unsigned __int64)v5 + 16 > (unsigned int)KdTransportMaxPacketSize )
  {
    v3 = KdTransportMaxPacketSize - 16;
  }
  WORD2(v8) = KeProcessorLevel;
  LODWORD(v8) = 12848;
  WORD3(v8) = KeGetPcr()->Prcb.Number;
  DWORD2(v8) = v3;
  LOWORD(v7) = 16;
  LOWORD(v6) = v3;
  *((_QWORD *)&v7 + 1) = &v8;
  *((_QWORD *)&v6 + 1) = &KdpMessageBuffer;
  KdSendPacket(3LL, (__int64)&v7, (__int64)&v6, (__int64)&KdpContext);
  return KdpPollBreakInWithPortLock();
}
