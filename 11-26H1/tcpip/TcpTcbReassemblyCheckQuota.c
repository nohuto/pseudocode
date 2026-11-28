/*
 * XREFs of TcpTcbReassemblyCheckQuota @ 0x1400D2C40
 * Callers:
 *     TcpTcbReassemblyInsertNetBufferList @ 0x1400D1D10 (TcpTcbReassemblyInsertNetBufferList.c)
 * Callees:
 *     TcpComputeLogarithm @ 0x1400D2EB8 (TcpComputeLogarithm.c)
 *     McTemplateK0qqqqqq_EtwWriteTransfer @ 0x1400D3420 (McTemplateK0qqqqqq_EtwWriteTransfer.c)
 */

char __fastcall TcpTcbReassemblyCheckQuota(__int64 a1, __int64 a2, __int64 a3, int a4)
{
  int v4; // r14d
  unsigned __int64 v5; // r8
  unsigned int v7; // eax
  __int64 v8; // rbx
  int v9; // edi

  v4 = a2;
  LODWORD(v5) = ReassemblyLimit;
  if ( ReassemblySize + (unsigned __int64)(unsigned int)a4 > ReassemblyLimit )
  {
    _InterlockedIncrement((_DWORD *)&SecurityRod + 1);
    if ( (byte_140236822 & 1) == 0 )
      return 0;
    goto LABEL_13;
  }
  if ( ReassemblySize >= (unsigned __int64)ReassemblyLimit >> 6 )
  {
    v5 = (unsigned __int64)ReassemblyLimit >> 4;
    v7 = 6;
    a2 = 24LL;
    if ( ReassemblySize < (unsigned __int64)ReassemblyLimit >> 4 )
      v7 = 24;
  }
  else
  {
    v7 = 48;
  }
  v8 = *(_QWORD *)(a1 + 936);
  v9 = *(unsigned __int16 *)(v8 + 32);
  if ( v9 + v4 > v7 )
  {
    if ( v9 + v4 > (unsigned __int8)TcpComputeLogarithm(*(unsigned int *)(a1 + 544), a2) )
      goto LABEL_12;
  }
  else if ( *(_DWORD *)(v8 + 28) + 1 <= v7 )
  {
    return 1;
  }
  if ( *(_DWORD *)(v8 + 24) >= (unsigned int)(96 * (*(_DWORD *)(v8 + 28) + 2 * v9) + 224) || a4 >= 192 * v4 + 96 )
    return 1;
LABEL_12:
  _InterlockedIncrement((_DWORD *)&SecurityRod + 1);
  if ( (byte_140236822 & 1) != 0 )
LABEL_13:
    McTemplateK0qqqqqq_EtwWriteTransfer(
      (unsigned int)MICROSOFT_TCPIP_PROVIDER_Context,
      (unsigned int)&TCP_REASSEMBLY_LIMIT_VIOLATION,
      v5,
      0,
      SBYTE4(SecurityRod),
      0,
      0,
      0,
      0);
  return 0;
}
