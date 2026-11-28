/*
 * XREFs of Fl6tpTeredoShuntSendPackets @ 0x14011E17C
 * Callers:
 *     Fl6tpShuntSendPackets @ 0x14011E150 (Fl6tpShuntSendPackets.c)
 * Callees:
 *     NetioRetreatNetBuffer @ 0x1400276B0 (NetioRetreatNetBuffer.c)
 *     FlpLogPacketDiscardWithType @ 0x1400D2F30 (FlpLogPacketDiscardWithType.c)
 *     FlpFindInterface @ 0x140107664 (FlpFindInterface.c)
 *     Fl6tpFillPacketHeaders @ 0x1401B318C (Fl6tpFillPacketHeaders.c)
 *     Fl6tpTeredoShuntSendPacketsAndDereferenceInterface @ 0x1401B3334 (Fl6tpTeredoShuntSendPacketsAndDereferenceInterface.c)
 *     __security_check_cookie @ 0x1401C5A80 (__security_check_cookie.c)
 */

__int64 __fastcall Fl6tpTeredoShuntSendPackets(__int64 a1, char a2, _QWORD *a3)
{
  __int64 *Interface; // rsi
  __int64 v6; // r8
  __int64 v7; // r13
  __int64 v8; // rdx
  char v9; // cl
  __int64 v10; // r14
  struct _NET_BUFFER *Alignment; // r15
  _BYTE *v12; // r8
  char *DataBuffer; // r14
  _OWORD *v14; // rax
  int v15; // edx
  int v16; // r8d
  __int16 v17; // cx
  __int64 v18; // rax
  __int64 CurrentMdlOffset; // r8
  PMDL CurrentMdl; // rdx
  bool v21; // cf
  __int64 v22; // r14
  unsigned int v23; // edx
  __int64 v24; // rdx
  __int64 v25; // r15
  __int64 v26; // rdx
  char v27; // dl
  __int64 v28; // rcx
  __int64 *v29; // rax
  __int64 **v30; // rax
  char v32; // [rsp+40h] [rbp-89h]
  unsigned int i; // [rsp+44h] [rbp-85h]
  __int64 v34; // [rsp+48h] [rbp-81h] BYREF
  __int64 *v35; // [rsp+50h] [rbp-79h] BYREF
  __int64 v36; // [rsp+58h] [rbp-71h] BYREF
  ULONG CurrentProcessorNumber; // [rsp+60h] [rbp-69h]
  _OWORD *v38; // [rsp+68h] [rbp-61h]
  __int64 v39; // [rsp+70h] [rbp-59h]
  __int64 v40; // [rsp+78h] [rbp-51h] BYREF
  __int64 *v41; // [rsp+80h] [rbp-49h] BYREF
  __int64 v42; // [rsp+88h] [rbp-41h]
  __int64 v43; // [rsp+90h] [rbp-39h]
  _QWORD *v44; // [rsp+98h] [rbp-31h]
  _BYTE Storage[32]; // [rsp+A0h] [rbp-29h] BYREF
  _BYTE v46[32]; // [rsp+C0h] [rbp-9h] BYREF

  v42 = a1;
  v34 = 0LL;
  v35 = &v34;
  v40 = 0LL;
  v41 = &v40;
  Interface = 0LL;
  CurrentProcessorNumber = KeGetCurrentProcessorNumberEx(0LL);
  if ( !a3 )
    return v40;
  do
  {
    v7 = a3[2];
    v44 = a3;
    if ( Interface )
    {
      v8 = *((unsigned int *)Interface + 274);
      if ( (_DWORD)v8 == *(_DWORD *)(v7 + 18) )
        goto LABEL_6;
      LOBYTE(v6) = a2;
      Fl6tpTeredoShuntSendPacketsAndDereferenceInterface(Interface, v34, v6);
      v34 = 0LL;
      v35 = &v34;
    }
    Interface = FlpFindInterface((__int64)&unk_14022B1D8, 0LL, *(_DWORD *)(v7 + 18));
    if ( !Interface )
      goto LABEL_29;
LABEL_6:
    if ( !*(_WORD *)(v7 + 22) || !*(_WORD *)(v7 + 8) )
    {
LABEL_29:
      v29 = v41;
      v27 = 0;
      goto LABEL_30;
    }
    v9 = 0;
    v10 = a3[1];
    v43 = Interface[124];
    v39 = v10;
    v38 = 0LL;
    Alignment = *(struct _NET_BUFFER **)(v10 + 8);
    for ( i = 0; ; i = v8 )
    {
      v32 = v9;
      if ( !Alignment )
        break;
      LODWORD(v36) = Alignment->DataLength;
      if ( NetioRetreatNetBuffer(Alignment, 0x1Cu, 0) < 0 )
      {
        v22 = v39;
        v23 = 4;
LABEL_26:
        FlpLogPacketDiscardWithType(
          *(_QWORD *)(v42 + 288),
          v22,
          0,
          1,
          v23,
          0,
          *(_DWORD *)(*(_QWORD *)(v42 + 288) + 204LL),
          -536854518);
        LOBYTE(v26) = a2;
        NetioDereferenceNetBufferList(v22, v26);
        goto LABEL_33;
      }
      v12 = v46;
      if ( v38 )
        v12 = Storage;
      DataBuffer = (char *)NdisGetDataBuffer(Alignment, 0x1Cu, v12, 4u, 0);
      v14 = v38;
      if ( v38 )
      {
        *(_OWORD *)DataBuffer = *v38;
        *(_OWORD *)(DataBuffer + 12) = *(_OWORD *)((char *)v14 + 12);
      }
      else
      {
        v15 = *(_DWORD *)(v7 + 14);
        v16 = ~*(_DWORD *)(v7 + 10);
        *((_WORD *)DataBuffer + 10) = *(_WORD *)(v7 + 22);
        v17 = ~*(_WORD *)(v7 + 8);
        v38 = DataBuffer;
        *((_WORD *)DataBuffer + 11) = v17;
        *((_WORD *)DataBuffer + 13) = 0;
        *DataBuffer = 69;
        v18 = (*((_DWORD *)DataBuffer + 7) >> 12) & 3;
        *(_DWORD *)(DataBuffer + 6) = 293601280;
        DataBuffer[1] = v18;
        *((_DWORD *)DataBuffer + 3) = v15;
        *((_DWORD *)DataBuffer + 4) = v16;
      }
      Fl6tpFillPacketHeaders(DataBuffer, DataBuffer + 20, (unsigned int)v36);
      if ( DataBuffer == Storage || DataBuffer == v46 )
      {
        CurrentMdlOffset = Alignment->CurrentMdlOffset;
        CurrentMdl = Alignment->CurrentMdl;
        v36 = 0LL;
        v32 = 1;
        RtlCopyBufferToMdl(DataBuffer, CurrentMdl, CurrentMdlOffset, 28LL, &v36);
      }
      v8 = Alignment->DataLength + i;
      v21 = Alignment->CurrentMdlOffset < *((unsigned __int8 *)Interface + 1160);
      Alignment = (struct _NET_BUFFER *)Alignment->Link.Alignment;
      v9 = v32;
      if ( v21 )
        v9 = 1;
    }
    if ( v9 )
    {
      v22 = v39;
      LOBYTE(v8) = a2;
      v25 = NetioAllocateAndReferenceCloneNetBufferList(v39, v8);
      if ( !v25 )
      {
        v23 = 7;
        goto LABEL_26;
      }
      LOBYTE(v24) = a2;
      NetioDereferenceNetBufferList(v22, v24);
      a3[1] = v25;
    }
    v6 = v43;
    v27 = 1;
    ++qword_140231C70;
    *(__m128i *)(32LL * CurrentProcessorNumber + v43 + 16) = _mm_add_epi64(
                                                               _mm_unpacklo_epi64((__m128i)1uLL, (__m128i)i),
                                                               _mm_loadu_si128((const __m128i *)(32LL
                                                                                               * CurrentProcessorNumber
                                                                                               + v43
                                                                                               + 16)));
    v28 = a3[2];
    *(_DWORD *)v28 = *(_DWORD *)(v7 + 24);
    *(_WORD *)(v28 + 4) = *(_WORD *)(v7 + 28);
    v29 = v35;
LABEL_30:
    *v29 = (__int64)a3;
    v30 = &v41;
    if ( v27 )
      v30 = &v35;
    *v30 = a3;
LABEL_33:
    a3 = (_QWORD *)*a3;
    *v44 = 0LL;
  }
  while ( a3 );
  if ( Interface )
  {
    LOBYTE(v6) = a2;
    Fl6tpTeredoShuntSendPacketsAndDereferenceInterface(Interface, v34, v6);
  }
  return v40;
}
