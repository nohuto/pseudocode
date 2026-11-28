/*
 * XREFs of Fl48pReceiveArpPackets @ 0x1400D3820
 * Callers:
 *     <none>
 * Callees:
 *     FlpLogPacketDiscardWithType @ 0x1400D2F30 (FlpLogPacketDiscardWithType.c)
 *     McTemplateK0qqqqqq_EtwWriteTransfer @ 0x1400D3420 (McTemplateK0qqqqqq_EtwWriteTransfer.c)
 *     PktMonClientNblDrop @ 0x1400D34D8 (PktMonClientNblDrop.c)
 *     FlpDiscardToPktMonDropReason @ 0x1400D35F4 (FlpDiscardToPktMonDropReason.c)
 *     __security_check_cookie @ 0x1401C5A80 (__security_check_cookie.c)
 *     _guard_dispatch_icall @ 0x1401C5C10 (_guard_dispatch_icall.c)
 *     memcmp @ 0x1401C5CA0 (memcmp.c)
 *     memset @ 0x1401C60C0 (memset.c)
 */

__int64 __fastcall Fl48pReceiveArpPackets(__int64 a1, __int64 *a2, unsigned __int8 a3)
{
  __int64 v3; // rdi
  unsigned __int8 v4; // bp
  size_t v7; // rsi
  __int64 v8; // rcx
  ULONG v9; // r10d
  __int64 *v10; // rbp
  __int64 v11; // r12
  __int64 *v12; // rax
  struct _NET_BUFFER *v13; // rcx
  ULONG DataLength; // eax
  _WORD *DataBuffer; // rax
  __int64 v16; // r8
  char *v17; // r15
  char *v18; // r12
  __int16 v19; // cx
  __int64 v20; // r13
  __int64 v21; // rax
  __int64 v23; // r15
  int v24; // eax
  UINT AlignOffset[2]; // [rsp+20h] [rbp-E8h]
  __int64 *v27; // [rsp+58h] [rbp-B0h] BYREF
  ULONG v28; // [rsp+60h] [rbp-A8h]
  __int64 v29; // [rsp+68h] [rbp-A0h] BYREF
  _BYTE Storage[80]; // [rsp+70h] [rbp-98h] BYREF

  v3 = *(_QWORD *)(a1 + 72);
  v4 = a3;
  v7 = *(unsigned __int8 *)(v3 + 1162);
  memset(Storage, 0, sizeof(Storage));
  v27 = 0LL;
  v8 = 0LL;
  v29 = 0LL;
  if ( a2 )
  {
    v9 = 2 * v7 + 16;
    v10 = &v29;
    v28 = v9;
    v11 = a1 + 152;
    while ( 1 )
    {
      v27 = a2;
      v12 = a2;
      a2 = (__int64 *)*a2;
      *v12 = 0LL;
      v13 = (struct _NET_BUFFER *)v27[1];
      DataLength = v13->DataLength;
      if ( DataLength < v9 )
      {
        FlpLogPacketDiscardWithType(a1, (__int64)v27, 1, 1, 4u, DataLength, 7, -536854521);
        v21 = (__int64)v27;
      }
      else
      {
        DataBuffer = NdisGetDataBuffer(v13, v9, Storage, 1u, 0);
        if ( (*DataBuffer == 256 || *DataBuffer == 1536)
          && DataBuffer[1] == 8
          && *((_BYTE *)DataBuffer + 4) == (_BYTE)v7
          && *((_BYTE *)DataBuffer + 5) == 4 )
        {
          v17 = (char *)(DataBuffer + 4);
          v18 = (char *)DataBuffer + v7;
          v19 = __ROR2__(DataBuffer[3], 8);
          v20 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v3 + 32) + 216LL) + 8LL);
          if ( v19 == 1 )
          {
            (*(void (__fastcall **)(_QWORD, _QWORD, char *, char *, _WORD *, __int64 **))(v20 + 80))(
              *(_QWORD *)(a1 + 144),
              (unsigned int)v7,
              v17,
              v18 + 8,
              &DataBuffer[v7 + 6],
              &v27);
          }
          else if ( v19 == 2 )
          {
            LOBYTE(AlignOffset[0]) = memcmp((char *)DataBuffer + v7 + 12, (const void *)(v3 + 1464), v7) == 0;
            (*(void (__fastcall **)(_QWORD, _QWORD, char *, char *, UINT *, __int64 **))(v20 + 88))(
              *(_QWORD *)(a1 + 144),
              (unsigned int)v7,
              v17,
              v18 + 8,
              *(UINT **)AlignOffset,
              &v27);
          }
          v21 = (__int64)v27;
          v11 = a1 + 152;
          if ( !v27 )
            goto LABEL_12;
        }
        else
        {
          v23 = (__int64)v27;
          if ( byte_140236826 < 0 )
            McTemplateK0qqqqqq_EtwWriteTransfer(
              MICROSOFT_TCPIP_PROVIDER_Context,
              &TCPIP_FRAMING_PACKET_DROPS,
              v16,
              1,
              *(_WORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 72) + 32LL) + 92LL),
              *(_DWORD *)(a1 + 96),
              1,
              13,
              0);
          if ( v23 && byte_140231D10 && (*(_DWORD *)(a1 + 208) & 2) != 0 )
          {
            v24 = FlpDiscardToPktMonDropReason(13);
            PktMonClientNblDrop(v11, v23, 7u, 0LL, 1, 1u, v24, -536854521);
          }
          v21 = (__int64)v27;
        }
      }
      *v10 = v21;
      v10 = v27;
LABEL_12:
      v9 = v28;
      if ( !a2 )
      {
        v8 = v29;
        v4 = a3;
        return NetioDereferenceNetBufferListChain(v8, v4);
      }
    }
  }
  return NetioDereferenceNetBufferListChain(v8, v4);
}
