/*
 * XREFs of InetInspectRespondDatagram
 * Callers:
 *     TcpListenerReceive
 * Callees:
 *     __security_check_cookie
 *     McTemplateK0ppqqq_EtwWriteTransfer
 *     WfpInTransportShimV4Discard
 *     WfpInTransportShimV6Discard
 */

__int64 __fastcall InetInspectRespondDatagram(
        __int64 a1,
        __int64 a2,
        __int16 a3,
        __int64 a4,
        unsigned __int16 a5,
        unsigned __int16 a6,
        __int64 a7,
        unsigned int a8)
{
  unsigned int v10; // eax
  unsigned int v11; // eax
  unsigned int v12; // ebx
  __int64 v14; // [rsp+28h] [rbp-60h]
  __int64 v15; // [rsp+30h] [rbp-58h]
  __int64 v16; // [rsp+38h] [rbp-50h]
  GUID v17; // [rsp+60h] [rbp-28h] BYREF

  v10 = *(_DWORD *)(a7 + 48) - a8;
  if ( a3 == 2 )
  {
    v11 = WfpInTransportShimV4Discard(
            *(_QWORD *)(a7 + 32),
            *(unsigned int **)(a7 + 24),
            6,
            a5,
            a6,
            *(_BYTE *)(a7 + 16) & 1,
            v10,
            a8,
            *(int ***)(a7 + 56),
            *(_DWORD *)(a7 + 64),
            *(_QWORD *)(a7 + 8),
            4);
  }
  else
  {
    v12 = 1;
    if ( a3 != 23 )
    {
      goto LABEL_4;
    }
    v11 = WfpInTransportShimV6Discard(
            *(_QWORD *)(a7 + 32),
            *(_DWORD **)(a7 + 24),
            6,
            a5,
            a6,
            *(_BYTE *)(a7 + 16) & 1,
            v10,
            a8,
            *(int ***)(a7 + 56),
            *(_DWORD *)(a7 + 64),
            *(_QWORD *)(a7 + 8),
            4);
  }
  v12 = v11;
LABEL_4:
  if ( dword_14022C424 && (unk_14023682C & 8) != 0 )
  {
    *(_QWORD *)&v17.Data1 = a1;
    LODWORD(v16) = 0;
    LODWORD(v15) = v12;
    LODWORD(v14) = 8;
    *(_QWORD *)v17.Data4 = 0LL;
    McTemplateK0ppqqq_EtwWriteTransfer(MICROSOFT_TCPIP_PROVIDER_Context, &INET_INSPECT, &v17, a1, a2, v14, v15, v16);
  }
  return v12;
}
