/*
 * XREFs of Fl6tpTeredoShuntSendPackets
 * Callers:
 *     Fl6tpShuntSendPackets
 * Callees:
 *     __security_check_cookie
 *     Fl6tpFillPacketHeaders
 *     Fl6tpTeredoShuntSendPacketsAndDereferenceInterface
 *     FlpFindInterface
 *     FlpLogPacketDiscardWithType
 *     NetioRetreatNetBuffer
 */

__int64 __fastcall Fl6tpTeredoShuntSendPackets(__int64 a1, char a2, _QWORD *a3)
{
  __int64 *Interface; // rsi
  __int64 v6; // r13
  __int64 v7; // rdx
  char v8; // cl
  __int64 v9; // r14
  _NET_BUFFER *Alignment; // r15
  _BYTE *v11; // r8
  char *DataBuffer; // r14
  _OWORD *v13; // rax
  int v14; // edx
  int v15; // r8d
  __int16 v16; // cx
  __int64 v17; // rax
  __int64 CurrentMdlOffset; // r8
  __int64 CurrentMdl; // rdx
  bool v20; // cf
  __int64 v21; // r14
  int v22; // edx
  __int64 v23; // rdx
  __int64 v24; // r15
  __int64 v25; // rdx
  char v26; // dl
  __int64 v27; // rcx
  __int64 *v28; // rax
  __int64 **v29; // rax
  char v31; // [rsp+40h] [rbp-89h]
  unsigned int i; // [rsp+44h] [rbp-85h]
  __int64 v33; // [rsp+48h] [rbp-81h] BYREF
  __int64 *v34; // [rsp+50h] [rbp-79h] BYREF
  __int64 v35; // [rsp+58h] [rbp-71h] BYREF
  ULONG CurrentProcessorNumber; // [rsp+60h] [rbp-69h]
  _OWORD *v37; // [rsp+68h] [rbp-61h]
  __int64 v38; // [rsp+70h] [rbp-59h]
  __int64 v39; // [rsp+78h] [rbp-51h] BYREF
  __int64 *v40; // [rsp+80h] [rbp-49h] BYREF
  __int64 v41; // [rsp+88h] [rbp-41h]
  __int64 v42; // [rsp+90h] [rbp-39h]
  _QWORD *v43; // [rsp+98h] [rbp-31h]
  _BYTE Storage[32]; // [rsp+A0h] [rbp-29h] BYREF
  _BYTE v45[32]; // [rsp+C0h] [rbp-9h] BYREF

  v41 = a1;
  v33 = 0LL;
  v34 = &v33;
  v39 = 0LL;
  v40 = &v39;
  Interface = 0LL;
  CurrentProcessorNumber = KeGetCurrentProcessorNumberEx(0LL);
  if ( !a3 )
  {
    return v39;
  }
  do
  {
    v6 = a3[2];
    v43 = a3;
    if ( Interface )
    {
      v7 = *((unsigned int *)Interface + 274);
      if ( (_DWORD)v7 == *(_DWORD *)(v6 + 18) )
      {
        goto LABEL_6;
      }
      Fl6tpTeredoShuntSendPacketsAndDereferenceInterface((__int64)Interface, v33, a2);
      v33 = 0LL;
      v34 = &v33;
    }
    Interface = FlpFindInterface((__int64)&unk_14022B1D8, 0LL, *(_DWORD *)(v6 + 18));
    if ( !Interface )
    {
      goto LABEL_29;
    }
LABEL_6:
    if ( !*(_WORD *)(v6 + 22) || !*(_WORD *)(v6 + 8) )
    {
LABEL_29:
      v28 = v40;
      v26 = 0;
      goto LABEL_30;
    }
    v8 = 0;
    v9 = a3[1];
    v42 = Interface[124];
    v38 = v9;
    v37 = 0LL;
    Alignment = *(_NET_BUFFER **)(v9 + 8);
    for ( i = 0; ; i = v7 )
    {
      v31 = v8;
      if ( !Alignment )
      {
        break;
      }
      LODWORD(v35) = Alignment->DataLength;
      if ( NetioRetreatNetBuffer(Alignment, 0x1Cu, 0) < 0 )
      {
        v21 = v38;
        v22 = 4;
LABEL_26:
        FlpLogPacketDiscardWithType(
          *(_QWORD *)(v41 + 288),
          v21,
          0LL,
          1,
          v22,
          0,
          *(_DWORD *)(*(_QWORD *)(v41 + 288) + 204LL),
          -536854518);
        LOBYTE(v25) = a2;
        NetioDereferenceNetBufferList(v21, v25);
        goto LABEL_33;
      }
      v11 = v45;
      if ( v37 )
      {
        v11 = Storage;
      }
      DataBuffer = (char *)NdisGetDataBuffer(Alignment, 0x1Cu, v11, 4u, 0);
      v13 = v37;
      if ( v37 )
      {
        *(_OWORD *)DataBuffer = *v37;
        *(_OWORD *)(DataBuffer + 12) = *(_OWORD *)((char *)v13 + 12);
      }
      else
      {
        v14 = *(_DWORD *)(v6 + 14);
        v15 = ~*(_DWORD *)(v6 + 10);
        *((_WORD *)DataBuffer + 10) = *(_WORD *)(v6 + 22);
        v16 = ~*(_WORD *)(v6 + 8);
        v37 = DataBuffer;
        *((_WORD *)DataBuffer + 11) = v16;
        *((_WORD *)DataBuffer + 13) = 0;
        *DataBuffer = 69;
        v17 = (*((_DWORD *)DataBuffer + 7) >> 12) & 3;
        *(_DWORD *)(DataBuffer + 6) = 293601280;
        DataBuffer[1] = v17;
        *((_DWORD *)DataBuffer + 3) = v14;
        *((_DWORD *)DataBuffer + 4) = v15;
      }
      Fl6tpFillPacketHeaders((__int64)DataBuffer, (__int64)(DataBuffer + 20), v35);
      if ( DataBuffer == Storage || DataBuffer == v45 )
      {
        CurrentMdlOffset = Alignment->CurrentMdlOffset;
        CurrentMdl = (__int64)Alignment->CurrentMdl;
        v35 = 0LL;
        v31 = 1;
        RtlCopyBufferToMdl((__int64)DataBuffer, CurrentMdl, CurrentMdlOffset, 28LL, (__int64)&v35);
      }
      v7 = Alignment->DataLength + i;
      v20 = Alignment->CurrentMdlOffset < *((unsigned __int8 *)Interface + 1160);
      Alignment = (_NET_BUFFER *)Alignment->Link.Alignment;
      v8 = v31;
      if ( v20 )
      {
        v8 = 1;
      }
    }
    if ( v8 )
    {
      v21 = v38;
      LOBYTE(v7) = a2;
      v24 = NetioAllocateAndReferenceCloneNetBufferList(v38, v7);
      if ( !v24 )
      {
        v22 = 7;
        goto LABEL_26;
      }
      LOBYTE(v23) = a2;
      NetioDereferenceNetBufferList(v21, v23);
      a3[1] = v24;
    }
    v26 = 1;
    ++qword_140231C70;
    *(__m128i *)(32LL * CurrentProcessorNumber + v42 + 16) = _mm_add_epi64(
                                                               _mm_unpacklo_epi64((__m128i)1uLL, (__m128i)i),
                                                               _mm_loadu_si128((const __m128i *)(32LL
                                                                                               * CurrentProcessorNumber
                                                                                               + v42
                                                                                               + 16)));
    v27 = a3[2];
    *(_DWORD *)v27 = *(_DWORD *)(v6 + 24);
    *(_WORD *)(v27 + 4) = *(_WORD *)(v6 + 28);
    v28 = v34;
LABEL_30:
    *v28 = (__int64)a3;
    v29 = &v40;
    if ( v26 )
    {
      v29 = &v34;
    }
    *v29 = a3;
LABEL_33:
    a3 = (_QWORD *)*a3;
    *v43 = 0LL;
  }
  while ( a3 );
  if ( Interface )
  {
    Fl6tpTeredoShuntSendPacketsAndDereferenceInterface((__int64)Interface, v33, a2);
  }
  return v39;
}
