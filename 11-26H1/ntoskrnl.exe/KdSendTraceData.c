/*
 * XREFs of KdSendTraceData
 * Callers:
 *     EtwpSendBufferToDebugger
 *     EtwpSendTraceEvent
 * Callees:
 *     __security_check_cookie
 *     KdEnterDebugger
 *     KdExitDebugger
 *     memmove
 *     memset_0
 */

void __fastcall KdSendTraceData(__int64 a1, unsigned int a2)
{
  unsigned int v4; // ecx
  unsigned int i; // edi
  __int64 v6; // rax
  bool v7; // r15
  char *j; // r14
  __int64 v9; // rax
  __int64 v10; // rcx
  __int128 v11; // [rsp+20h] [rbp-59h] BYREF
  __int128 v12; // [rsp+30h] [rbp-49h] BYREF
  int v13; // [rsp+40h] [rbp-39h] BYREF
  __int16 v14; // [rsp+44h] [rbp-35h]
  __int16 Number; // [rsp+46h] [rbp-33h]
  unsigned int v16; // [rsp+48h] [rbp-31h]

  v11 = 0LL;
  v12 = 0LL;
  memset_0(&v13, 0, 0x40uLL);
  v4 = 0;
  for ( i = 0; v4 < a2; i += *(_DWORD *)(16 * v6 + a1 + 8) )
  {
    v6 = v4++;
  }
  if ( i <= KdTransportMaxPacketSize - 64 )
  {
    v7 = KdEnterDebugger(0LL, 0LL);
    for ( j = (char *)&KdpMessageBuffer; a2; --a2 )
    {
      memmove(j, *(const void **)a1, *(unsigned int *)(a1 + 8));
      v9 = *(unsigned int *)(a1 + 8);
      a1 += 16LL;
      j += v9;
    }
    v14 = KeProcessorLevel;
    v13 = 13104;
    Number = KeGetPcr()->Prcb.Number;
    *((_QWORD *)&v12 + 1) = &v13;
    v16 = i;
    LOWORD(v12) = 64;
    LOWORD(v11) = i;
    *((_QWORD *)&v11 + 1) = &KdpMessageBuffer;
    KdSendPacket(9LL, (__int64)&v12, (__int64)&v11, (__int64)&KdpContext);
    LOBYTE(v10) = v7;
    KdExitDebugger(v10);
  }
}
