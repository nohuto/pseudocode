/*
 * XREFs of FlpSendPacketsHelper @ 0x14006D030
 * Callers:
 *     IppFragmentPackets @ 0x14006C0A0 (IppFragmentPackets.c)
 *     FlSendPackets @ 0x14006D800 (FlSendPackets.c)
 *     Fl48pSendArpPacket @ 0x1400D3BAC (Fl48pSendArpPacket.c)
 * Callees:
 *     NetioEtwTraceNblOobInfo @ 0x140034328 (NetioEtwTraceNblOobInfo.c)
 *     FlpNdisSendNbls @ 0x14006D8C0 (FlpNdisSendNbls.c)
 *     FltAllocateAndCopyDlAddressForNblHelper @ 0x14006EFF4 (FltAllocateAndCopyDlAddressForNblHelper.c)
 *     McTemplateK0qqqqqq_EtwWriteTransfer @ 0x1400D3420 (McTemplateK0qqqqqq_EtwWriteTransfer.c)
 *     PktMonClientNblDrop @ 0x1400D34D8 (PktMonClientNblDrop.c)
 *     FlpDiscardToPktMonDropReason @ 0x1400D35F4 (FlpDiscardToPktMonDropReason.c)
 *     FlpSendNetBufferListCleanup @ 0x1400F07F0 (FlpSendNetBufferListCleanup.c)
 *     memmove @ 0x1401C5DC0 (memmove.c)
 */

__int64 __fastcall FlpSendPacketsHelper(__int64 a1, unsigned __int8 a2, unsigned __int16 a3, _QWORD *a4)
{
  __int64 v4; // rsi
  _QWORD *v5; // r12
  unsigned __int8 v7; // bp
  size_t v9; // r15
  unsigned int v10; // edi
  __int16 v11; // bx
  ULONG CurrentProcessorNumber; // eax
  __int64 v14; // rbx
  __int64 v15; // rbp
  __int64 v16; // rdx
  __int64 v17; // rdx
  int v18; // ecx
  void *v19; // r9
  struct _NET_BUFFER *Alignment; // rbx
  unsigned int CurrentMdlOffset; // eax
  PMDL CurrentMdl; // rcx
  int v23; // r12d
  char *MappedSystemVa; // rax
  char *v25; // rdi
  int v26; // ecx
  __int64 v27; // rdx
  __int16 v28; // ax
  int v29; // ecx
  __int64 *v30; // rax
  unsigned int v31; // ebx
  unsigned int v32; // eax
  int v33; // ecx
  int v34; // eax
  _QWORD *v35; // rax
  int v36; // ebp
  _QWORD *i; // rdi
  _QWORD *v38; // rdi
  int v39; // esi
  int v40; // ecx
  int v41; // eax
  int v42; // eax
  int v43; // ecx
  unsigned int v44; // eax
  _QWORD *j; // rbx
  ULONG Priority; // [rsp+28h] [rbp-90h]
  _QWORD *v47; // [rsp+50h] [rbp-68h] BYREF
  void *Src; // [rsp+58h] [rbp-60h]
  _QWORD *v49; // [rsp+60h] [rbp-58h]
  bool v50; // [rsp+C0h] [rbp+8h]
  unsigned __int16 v52; // [rsp+D0h] [rbp+18h]
  unsigned int v53; // [rsp+D8h] [rbp+20h]

  v52 = a3;
  v4 = *(_QWORD *)(a1 + 72);
  v5 = &v47;
  v47 = 0LL;
  v7 = a2;
  v49 = &v47;
  LOWORD(v9) = *(unsigned __int8 *)(v4 + 1160);
  v50 = !*(_DWORD *)(v4 + 312) && (_BYTE)v9 != 14;
  v10 = 0;
  while ( 1 )
  {
    v53 = v10;
    if ( !a4 )
    {
      v11 = *(_WORD *)(*(_QWORD *)(v4 + 32) + 92LL);
      CurrentProcessorNumber = KeGetCurrentProcessorNumberEx(0LL);
      if ( v11 == 2 )
      {
        *((_QWORD *)TcpipGlobalCounters + 40 * CurrentProcessorNumber + 4) += v10;
      }
      else if ( v11 == 23 )
      {
        *((_QWORD *)TcpipGlobalCounters + 40 * CurrentProcessorNumber + 8) += v10;
      }
      LOBYTE(Priority) = 0;
      return FlpNdisSendNbls(a1, v47, v5, v52, v10, Priority, v7);
    }
    v14 = a4[1];
    if ( (*(_DWORD *)(v14 + 136) & 0x20000000) != 0 )
      break;
    v15 = a4[1];
LABEL_12:
    v16 = *(_QWORD *)(v15 + 160);
    if ( (_DWORD)v16 )
    {
      if ( (v16 & 0x40000000) == 0 )
        goto LABEL_53;
      v32 = 0;
      if ( a3 != 2048 )
        v32 = 0x80000000;
      v33 = v32 | (v16 ^ (v16 ^ (v16 + ((unsigned __int16)v9 << 20))) & 0x3FF00000) & 0x7FFFFFFF;
      *(_DWORD *)(v15 + 160) = v33;
      LODWORD(v16) = v33;
      if ( (v33 & 0x3FF00000u) > 0x8000000 )
      {
LABEL_54:
        v31 = 10;
        goto LABEL_55;
      }
      if ( (v33 & 0x40000000) == 0 )
      {
LABEL_53:
        v34 = v16 ^ (v16 ^ (v16 + ((unsigned __int16)v9 << 20))) & 0x3FF00000;
        *(_DWORD *)(v15 + 160) = v34;
        if ( (v34 & 0x3FF00000u) > 0x8000000 )
          goto LABEL_54;
      }
    }
    else
    {
      v17 = *(_QWORD *)(v15 + 320);
      if ( (_DWORD)v17 )
      {
        v44 = 0;
        if ( a3 != 2048 )
          v44 = 0x80000000;
        *(_DWORD *)(v15 + 320) = v44 | (v17 ^ (v17 ^ (v17 + ((unsigned __int16)v9 << 20))) & 0x3FF00000) & 0x7FFFFFFF;
        if ( (v44 & 0x3FF00000 | ((unsigned int)v17 ^ ((unsigned int)v17 ^ ((_DWORD)v17 + ((unsigned __int16)v9 << 20))) & 0x3FF00000) & 0x3FF00000) > 0x8000000 )
        {
          v31 = 11;
          goto LABEL_55;
        }
      }
    }
    v18 = *(_DWORD *)(v15 + 144);
    if ( (v18 & 4) != 0 )
      *(_DWORD *)(v15 + 144) = v18 ^ (v18 ^ (v18 + ((unsigned __int16)v9 << 16))) & 0x3FF0000;
    v9 = *(unsigned __int8 *)(v4 + 1160);
    v19 = 0LL;
    Alignment = *(struct _NET_BUFFER **)(v15 + 8);
    Src = 0LL;
    while ( Alignment )
    {
      if ( (_BYTE)v9 )
      {
        CurrentMdlOffset = Alignment->CurrentMdlOffset;
        if ( CurrentMdlOffset < (unsigned int)v9 )
        {
          if ( NdisRetreatNetBufferDataStart(Alignment, v9, 0, NetioAllocateMdl) < 0 )
          {
            v31 = 4;
            goto LABEL_43;
          }
        }
        else
        {
          Alignment->CurrentMdlOffset = CurrentMdlOffset - v9;
          Alignment->DataOffset -= v9;
          Alignment->DataLength += v9;
        }
        CurrentMdl = Alignment->CurrentMdl;
        if ( CurrentMdl->ByteCount - Alignment->CurrentMdlOffset < (unsigned int)v9
          || ((v23 = *(unsigned __int8 *)(v4 + 1161), (CurrentMdl->MdlFlags & 5) == 0)
            ? (MappedSystemVa = (char *)MmMapLockedPagesSpecifyCache(CurrentMdl, 0, MmCached, 0LL, 0, 0x40000000u))
            : (MappedSystemVa = (char *)CurrentMdl->MappedSystemVa),
              (v25 = &MappedSystemVa[Alignment->CurrentMdlOffset], ((v23 - 1) & (unsigned int)v25) != 0) || !v25) )
        {
          v31 = 5;
LABEL_43:
          v5 = v49;
          goto LABEL_55;
        }
        v19 = Src;
        a3 = v52;
      }
      else
      {
        v25 = 0LL;
      }
      if ( v19 )
      {
        memmove(v25, v19, v9);
        v19 = Src;
        goto LABEL_31;
      }
      v26 = *(_DWORD *)(v4 + 312);
      v19 = v25;
      v27 = a4[2];
      Src = v25;
      if ( v26 )
      {
        v40 = v26 - 9;
        if ( !v40 )
          goto LABEL_64;
        v43 = v40 - 6;
        if ( !v43 )
        {
          FltAllocateAndCopyDlAddressForNblHelper(v15, *(unsigned __int8 *)(v4 + 1162), v27, v25);
          v19 = v25;
          *(_QWORD *)(v15 + 200) = (unsigned __int16)__ROR2__(v52, 8);
          goto LABEL_31;
        }
        if ( (unsigned int)(v43 - 3) < 2 )
        {
LABEL_64:
          *(_QWORD *)(v15 + 200) = (unsigned __int16)__ROR2__(a3, 8);
          v41 = 512;
          if ( a3 != 2048 )
            v41 = 1024;
          *(_DWORD *)(v15 + 128) |= v41;
        }
      }
      else
      {
        *(_DWORD *)v25 = *(_DWORD *)v27;
        *((_WORD *)v25 + 2) = *(_WORD *)(v27 + 4);
        *(_DWORD *)(v25 + 6) = *(_DWORD *)(v4 + 1464);
        *((_WORD *)v25 + 5) = *(_WORD *)(v4 + 1468);
        v28 = __ROR2__(a3, 8);
        if ( (_BYTE)v9 == 14 )
        {
          *((_WORD *)v25 + 6) = v28;
        }
        else
        {
          *((_WORD *)v25 + 9) = 0;
          *((_WORD *)v25 + 10) = v28;
          *(_DWORD *)(v25 + 14) = 240298;
        }
      }
LABEL_31:
      if ( v50 )
        *((_WORD *)v25 + 6) = __ROR2__(*((_WORD *)&Alignment->NetBufferHeader.Link + 12) - v9, 8);
      if ( !(_BYTE)v9 )
        break;
      Alignment = (struct _NET_BUFFER *)Alignment->Link.Alignment;
      a3 = v52;
    }
    v29 = *(_DWORD *)(a1 + 100);
    if ( *(_DWORD *)(a1 + 128) == 1 || *(_DWORD *)(a1 + 128) == 2 )
    {
      *(_DWORD *)(v15 + 304) ^= (*(_DWORD *)(v15 + 304) ^ v29) & 0xFFFFFF;
    }
    else if ( *(_DWORD *)(a1 + 128) == 3 )
    {
      *(_DWORD *)(v15 + 176) ^= ((unsigned __int16)*(_DWORD *)(v15 + 176) ^ (unsigned __int16)(16 * v29)) & 0xFFF0;
    }
    *(_QWORD *)(v15 + 120) = *(_QWORD *)(v4 + 1200);
    v30 = v49;
    v5 = (_QWORD *)v15;
    v49 = (_QWORD *)v15;
    *v30 = v15;
    WfpNblInfoClearFlags(v15, 1LL);
    a4 = (_QWORD *)*a4;
    v10 = v53 + 1;
    a3 = v52;
    v7 = a2;
  }
  v15 = NetioAllocateAndReferenceCloneNetBufferList(a4[1], v7);
  if ( v15 )
  {
    NetioDereferenceNetBufferList(v14, a2);
    a3 = v52;
    a4[1] = v15;
    goto LABEL_12;
  }
  v31 = 7;
  do
  {
LABEL_55:
    v35 = (_QWORD *)a4[1];
    *v5 = v35;
    v5 = v35;
    a4 = (_QWORD *)*a4;
  }
  while ( a4 );
  *v35 = 0LL;
  v36 = 0;
  for ( i = v47; i; i = (_QWORD *)*i )
  {
    FlpSendNetBufferListCleanup(v4, i);
    *((_DWORD *)i + 35) = -1073741670;
    ++v36;
  }
  v38 = v47;
  v39 = *(_DWORD *)(a1 + 204);
  if ( byte_140236826 < 0 )
    McTemplateK0qqqqqq_EtwWriteTransfer(
      (unsigned int)MICROSOFT_TCPIP_PROVIDER_Context,
      (unsigned int)&TCPIP_FRAMING_PACKET_DROPS,
      a3,
      0,
      *(_WORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 72) + 32LL) + 92LL),
      *(_DWORD *)(a1 + 96),
      v36,
      v31,
      0);
  if ( v38 && byte_140231D10 && (*(_DWORD *)(a1 + 208) & 2) != 0 )
  {
    v42 = FlpDiscardToPktMonDropReason(v31);
    PktMonClientNblDrop(a1 + 152, (_DWORD)v38, v39, 0, v36 == 1, 2, v42, -536854524);
  }
  if ( (byte_140236829 & 0x20) != 0 )
  {
    for ( j = v47; j; j = (_QWORD *)*j )
      NetioEtwTraceNblOobInfo(j, 0, a3);
  }
  return NetioDereferenceNetBufferListChain(v47, a2);
}
