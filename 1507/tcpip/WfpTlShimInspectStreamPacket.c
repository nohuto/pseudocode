/*
 * XREFs of WfpTlShimInspectStreamPacket @ 0x1C013C938
 * Callers:
 *     WfpProcessInTransportStackIndication @ 0x1C0007360 (WfpProcessInTransportStackIndication.c)
 *     WfpProcessOutTransportStackIndication @ 0x1C000A830 (WfpProcessOutTransportStackIndication.c)
 *     IppInspectLocalDatagramsOut @ 0x1C000D7D0 (IppInspectLocalDatagramsOut.c)
 *     InetInspectReceiveTcpDatagram @ 0x1C0015EA0 (InetInspectReceiveTcpDatagram.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00B3BB0 (__security_check_cookie.c)
 *     memset @ 0x1C00B4400 (memset.c)
 *     WfpShimGetStorageForClassifyValues @ 0x1C0139AE4 (WfpShimGetStorageForClassifyValues.c)
 *     WfpShimReturnStorageForClassifyValues @ 0x1C0139CE4 (WfpShimReturnStorageForClassifyValues.c)
 *     TlShimMarshalStreamPacketLayerFields @ 0x1C013B7A0 (TlShimMarshalStreamPacketLayerFields.c)
 *     TlShimSetStreamPacketLayerMetadata @ 0x1C013BE08 (TlShimSetStreamPacketLayerMetadata.c)
 *     IndicateDropAuditNoDiscard @ 0x1C013E438 (IndicateDropAuditNoDiscard.c)
 */

__int64 __fastcall WfpTlShimInspectStreamPacket(
        __int64 a1,
        __int16 a2,
        unsigned __int16 a3,
        unsigned __int16 a4,
        __int64 a5,
        __int64 a6,
        int a7)
{
  unsigned int v7; // edi
  unsigned __int16 v10; // r14
  int v12; // ecx
  _SLIST_ENTRY *v13; // rbx
  int v14; // eax
  void *v15; // rbx
  __int64 v16; // r9
  int v17; // r9d
  int v18; // eax
  char v19; // [rsp+40h] [rbp-61h] BYREF
  KIRQL v20; // [rsp+41h] [rbp-60h] BYREF
  unsigned __int16 v21; // [rsp+42h] [rbp-5Fh]
  unsigned __int16 v22; // [rsp+44h] [rbp-5Dh]
  _SLIST_ENTRY *v23; // [rsp+48h] [rbp-59h] BYREF
  void *v24; // [rsp+50h] [rbp-51h] BYREF
  _WORD v25[2]; // [rsp+58h] [rbp-49h] BYREF
  int v26; // [rsp+5Ch] [rbp-45h]
  _SLIST_ENTRY *v27; // [rsp+60h] [rbp-41h]
  _DWORD v28[10]; // [rsp+68h] [rbp-39h] BYREF

  v7 = 2;
  v22 = a4;
  v21 = a3;
  v10 = 70;
  if ( a2 != 2 )
    v10 = 71;
  v19 = 0;
  if ( a1 && (*(_DWORD *)(a1 + 32) & 0x40000800) != 0
    || !WfpShimGetStorageForClassifyValues(&v23, (PSLIST_ENTRY *)&v24, &v19, &v20) )
  {
    return 0LL;
  }
  if ( a5 )
    v12 = *(_BYTE *)(a5 + 16) & 1;
  else
    v12 = *(unsigned __int8 *)(a6 + 44);
  v13 = v23;
  v14 = TlShimMarshalStreamPacketLayerFields(a2, v21, v22, a5, (__int64 *)a6, v12 != 0, (__int64)v23);
  v27 = v13;
  v15 = v24;
  v25[0] = v10;
  v26 = v14;
  TlShimSetStreamPacketLayerMetadata(a2, a1, a5, a7, a6, v24);
  if ( a5 )
    v16 = *(_QWORD *)(a5 + 8);
  else
    v16 = *(_QWORD *)(a6 + 48);
  if ( (unsigned int)KfdClassify(v10, v25, v15, v16, 0LL, v28) )
  {
    memset(v28, 0, sizeof(v28));
    v18 = 4097;
    v28[0] = 4097;
  }
  else
  {
    v18 = v28[0];
  }
  if ( v18 == 4097 )
  {
    if ( (v28[7] & 1) == 0 )
    {
      v7 = 0;
      IndicateDropAuditNoDiscard(v10, (unsigned int)v25, (_DWORD)v15, v17, (__int64)v28);
    }
  }
  else
  {
    v7 = 1;
  }
  WfpShimReturnStorageForClassifyValues(&v23, (_SLIST_ENTRY **)&v24, &v19, &v20);
  return v7;
}
