/*
 * XREFs of DctcpUpdateEcnAlpha
 * Callers:
 *     DctcpCumulativeAck
 *     TcpTcbCarefulDatagram
 * Callees:
 *     __security_check_cookie
 *     McTemplateK0pqqqqq_EtwWriteTransfer
 */

char __fastcall DctcpUpdateEcnAlpha(unsigned int *a1, int a2, int a3)
{
  unsigned int v6; // eax
  GUID v8; // [rsp+50h] [rbp-28h] BYREF

  v6 = a1[2] >> 4;
  a1[2] += (unsigned __int16)(0xFFFF * (unsigned __int64)a1[1] / *a1) - v6;
  if ( (unk_140236823 & 1) != 0 )
  {
    if ( dword_14022C424 )
    {
      if ( !TcpipTraceFiltersExist || (LOBYTE(v6) = *((_BYTE *)a1 + 596), (v6 & 0x80u) != 0) )
      {
        *(_QWORD *)v8.Data4 = 0LL;
        *(_QWORD *)&v8.Data1 = a1 - 52;
        LOBYTE(v6) = McTemplateK0pqqqqq_EtwWriteTransfer(
                       MICROSOFT_TCPIP_PROVIDER_Context,
                       &TCP_DATA_TRANSFER_ECN_ALPHA,
                       &v8);
      }
    }
  }
  *(_QWORD *)a1 = 0LL;
  a1[3] = a3 - a2;
  return v6;
}
