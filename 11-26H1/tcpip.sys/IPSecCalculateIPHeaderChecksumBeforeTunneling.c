/*
 * XREFs of IPSecCalculateIPHeaderChecksumBeforeTunneling
 * Callers:
 *     IPSecNlSendTunnelDatagram
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     IPSecGetIPHeaderFromNetBuffer
 */

int __fastcall IPSecCalculateIPHeaderChecksumBeforeTunneling(__int64 a1, int a2, __int64 a3, __int64 a4)
{
  _BYTE *IPHeaderFromNetBuffer; // rax
  _NET_BUFFER *Alignment; // rbx
  char v7; // al
  __int16 v8; // si
  _BYTE *v10; // [rsp+30h] [rbp-19h] BYREF
  _NET_BUFFER *v11; // [rsp+38h] [rbp-11h]
  __int128 v12; // [rsp+40h] [rbp-9h]
  __int64 v13; // [rsp+50h] [rbp+7h]
  __int64 v14; // [rsp+58h] [rbp+Fh]
  _OWORD v15[2]; // [rsp+60h] [rbp+17h] BYREF
  __int64 v16; // [rsp+80h] [rbp+37h]

  LODWORD(IPHeaderFromNetBuffer) = 0;
  v11 = 0LL;
  v14 = 0LL;
  v16 = 0LL;
  memset(v15, 0, sizeof(v15));
  if ( !a2 )
  {
    IPHeaderFromNetBuffer = *(_BYTE **)a3;
    Alignment = *(_NET_BUFFER **)(a4 + 8);
    v10 = *(_BYTE **)a3;
    v12 = 0LL;
    v13 = 0LL;
    while ( Alignment && Alignment->DataLength >= 0x14 )
    {
      IPHeaderFromNetBuffer = IPSecGetIPHeaderFromNetBuffer(Alignment, v15, 0);
      if ( IPHeaderFromNetBuffer )
      {
        v7 = *IPHeaderFromNetBuffer & 0xF;
        v11 = Alignment;
        LODWORD(v14) = (unsigned __int8)(4 * v7);
        v8 = (*(__int64 (__fastcall **)(_BYTE **))(*(_QWORD *)(a3 + 8) + 8LL))(&v10);
        LODWORD(IPHeaderFromNetBuffer) = 0xFFFF;
        if ( v8 != -1 )
        {
          NdisAdvanceNetBufferDataStart(Alignment, 0xAu, 0, 0LL);
          *(_WORD *)NdisGetDataBuffer(Alignment, 1u, 0LL, 1u, 0) = v8;
          LODWORD(IPHeaderFromNetBuffer) = NdisRetreatNetBufferDataStart(Alignment, 0xAu, 0, 0LL);
        }
        Alignment = (_NET_BUFFER *)Alignment->Link.Alignment;
      }
    }
  }
  return (int)IPHeaderFromNetBuffer;
}
