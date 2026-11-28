/*
 * XREFs of DctcpUpdateEcnAlpha @ 0x1400EEFBC
 * Callers:
 *     DctcpCumulativeAck @ 0x1400EEE3C (DctcpCumulativeAck.c)
 *     TcpTcbCarefulDatagram @ 0x14013E6D0 (TcpTcbCarefulDatagram.c)
 * Callees:
 *     McTemplateK0pqqqqq_EtwWriteTransfer @ 0x140121E3C (McTemplateK0pqqqqq_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x1401C5A80 (__security_check_cookie.c)
 */

char __fastcall DctcpUpdateEcnAlpha(unsigned int *a1, int a2, int a3)
{
  int v3; // r10d
  __int64 v7; // r8
  unsigned int v8; // eax
  unsigned int v9; // edx
  unsigned int v10; // eax
  _QWORD v12[2]; // [rsp+50h] [rbp-28h] BYREF

  v3 = *a1;
  v7 = a1[1];
  v8 = a1[2] >> 4;
  v9 = a1[2] + (unsigned __int16)(0xFFFF * v7 / (unsigned __int64)*a1) - v8;
  a1[2] = v9;
  if ( (byte_140236823 & 1) != 0 )
  {
    if ( dword_14022C424 )
    {
      if ( !TcpipTraceFiltersExist || (LOBYTE(v8) = *((_BYTE *)a1 + 596), (v8 & 0x80u) != 0) )
      {
        v10 = a1[3];
        v12[1] = 0LL;
        v12[0] = a1 - 52;
        LOBYTE(v8) = McTemplateK0pqqqqq_EtwWriteTransfer(
                       (unsigned int)MICROSOFT_TCPIP_PROVIDER_Context,
                       (unsigned int)&TCP_DATA_TRANSFER_ECN_ALPHA,
                       (unsigned int)v12,
                       (int)a1 - 208,
                       v10,
                       v3,
                       v7,
                       a2,
                       v9 >> 4);
      }
    }
  }
  *(_QWORD *)a1 = 0LL;
  a1[3] = a3 - a2;
  return v8;
}
