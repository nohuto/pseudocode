/*
 * XREFs of IppTraceNsUnderDs @ 0x140133808
 * Callers:
 *     IppNeighborSetTimeout @ 0x14001C9D0 (IppNeighborSetTimeout.c)
 *     IppNeighborSolicitationWorker @ 0x140086570 (IppNeighborSolicitationWorker.c)
 *     IppSendNeighborProbe @ 0x1400F9D24 (IppSendNeighborProbe.c)
 *     IppSendDadSolicitation @ 0x140120390 (IppSendDadSolicitation.c)
 *     IppSendUnsolicitedNeighborAdvertisement @ 0x1401286DC (IppSendUnsolicitedNeighborAdvertisement.c)
 * Callees:
 *     _tlgWriteAgg @ 0x14007F5E0 (_tlgWriteAgg.c)
 *     _tlgKeywordOn @ 0x140102A30 (_tlgKeywordOn.c)
 *     McTemplateK0qq_EtwWriteTransfer @ 0x14013879C (McTemplateK0qq_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x1401C5A80 (__security_check_cookie.c)
 */

void __fastcall IppTraceNsUnderDs(unsigned int a1, unsigned __int16 a2)
{
  char v2; // di
  char v3; // bl
  __int64 v4; // r8
  char v5; // [rsp+30h] [rbp-39h] BYREF
  char v6; // [rsp+31h] [rbp-38h] BYREF
  __int64 v7; // [rsp+38h] [rbp-31h] BYREF
  __int64 v8; // [rsp+40h] [rbp-29h] BYREF
  _BYTE v9[32]; // [rsp+50h] [rbp-19h] BYREF
  __int64 *v10; // [rsp+70h] [rbp+7h]
  __int64 v11; // [rsp+78h] [rbp+Fh]
  __int64 *v12; // [rsp+80h] [rbp+17h]
  __int64 v13; // [rsp+88h] [rbp+1Fh]
  char *v14; // [rsp+90h] [rbp+27h]
  __int64 v15; // [rsp+98h] [rbp+2Fh]
  char *v16; // [rsp+A0h] [rbp+37h]
  __int64 v17; // [rsp+A8h] [rbp+3Fh]

  v2 = a1;
  v3 = a2;
  if ( (byte_140236825 & 0x20) != 0 )
    McTemplateK0qq_EtwWriteTransfer(
      MICROSOFT_TCPIP_PROVIDER_Context,
      &TCPIP_DS_DETECT_TRAFFIC,
      &MICROSOFT_TCPIP_PROVIDER,
      a1,
      a2);
  if ( (unsigned int)dword_14022C448 > 5 && tlgKeywordOn((__int64)&dword_14022C448, 0x400000000000LL) )
  {
    v11 = 8LL;
    v7 = 1LL;
    v10 = &v7;
    v15 = 1LL;
    v12 = &v8;
    v17 = 1LL;
    v14 = &v5;
    v8 = 0x1000000LL;
    v16 = &v6;
    v13 = 8LL;
    v5 = v2;
    v6 = v3;
    tlgWriteAgg((__int64)&dword_14022C448, (unsigned __int8 *)dword_1401FCA97, v4, 6u, (PEVENT_DATA_DESCRIPTOR)v9);
  }
}
