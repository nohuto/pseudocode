/*
 * XREFs of FlpSendPacketsHelper
 * Callers:
 *     Fl48pSendArpPacket
 *     FlSendPackets
 *     IppFragmentPackets
 * Callees:
 *     FlpDiscardToPktMonDropReason
 *     FlpNdisSendNbls
 *     FlpSendNetBufferListCleanup
 *     FltAllocateAndCopyDlAddressForNblHelper
 *     McTemplateK0qqqqqq_EtwWriteTransfer
 *     memmove
 *     NetioEtwTraceNblOobInfo
 *     PktMonClientNblDrop
 */

void __fastcall FlpSendPacketsHelper(__int64 a1, unsigned __int8 a2, __int64 a3, _QWORD *a4)
{
  __int64 v4; // rsi
  __int64 *v5; // r12
  unsigned __int8 v7; // bp
  size_t v9; // r15
  ULONG v10; // edi
  __int16 v11; // bx
  ULONG CurrentProcessorNumber; // eax
  __int64 v13; // rbx
  __int64 v14; // rbp
  __int64 v15; // rdx
  __int64 v16; // rdx
  int v17; // ecx
  void *v18; // r9
  _NET_BUFFER *Alignment; // rbx
  unsigned int CurrentMdlOffset; // eax
  MDL *CurrentMdl; // rcx
  int v22; // r12d
  char *MappedSystemVa; // rax
  char *v24; // rdi
  int v25; // ecx
  _WORD *v26; // rdx
  __int16 v27; // ax
  int v28; // ecx
  __int64 *v29; // rax
  int v30; // ebx
  unsigned int v31; // eax
  int v32; // ecx
  int v33; // eax
  __int64 *v34; // rax
  int v35; // ebp
  __int64 v36; // rdi
  __int64 v37; // rdi
  unsigned int v38; // esi
  int v39; // ecx
  int v40; // eax
  int v41; // eax
  int v42; // ecx
  unsigned int v43; // eax
  _NET_BUFFER_LIST *i; // rbx
  _NET_BUFFER_LIST *v45; // [rsp+50h] [rbp-68h] BYREF
  void *Src; // [rsp+58h] [rbp-60h]
  __int64 *v47; // [rsp+60h] [rbp-58h]
  bool v48; // [rsp+C0h] [rbp+8h]
  unsigned __int16 v50; // [rsp+D0h] [rbp+18h]
  ULONG v51; // [rsp+D8h] [rbp+20h]

  v50 = a3;
  v4 = *(_QWORD *)(a1 + 72);
  v5 = (__int64 *)&v45;
  v45 = 0LL;
  v7 = a2;
  v47 = (__int64 *)&v45;
  LOWORD(v9) = *(unsigned __int8 *)(v4 + 1160);
  v48 = !*(_DWORD *)(v4 + 312) && (_BYTE)v9 != 14;
  v10 = 0;
  while ( 1 )
  {
    v51 = v10;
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
      FlpNdisSendNbls(a1, (__int64)v45, (__int64)v5, v50, v10, 0, v7);
      return;
    }
    v13 = a4[1];
    if ( (*(_DWORD *)(v13 + 136) & 0x20000000) != 0 )
    {
      break;
    }
    v14 = a4[1];
LABEL_12:
    v15 = *(_QWORD *)(v14 + 160);
    if ( (_DWORD)v15 )
    {
      if ( (v15 & 0x40000000) == 0 )
      {
        goto LABEL_53;
      }
      v31 = 0;
      if ( (_WORD)a3 != 2048 )
      {
        v31 = 0x80000000;
      }
      v32 = v31 | (v15 ^ (v15 ^ (v15 + ((unsigned __int16)v9 << 20))) & 0x3FF00000) & 0x7FFFFFFF;
      *(_DWORD *)(v14 + 160) = v32;
      LODWORD(v15) = v32;
      if ( (v32 & 0x3FF00000u) > 0x8000000 )
      {
LABEL_54:
        v30 = 10;
        goto LABEL_55;
      }
      if ( (v32 & 0x40000000) == 0 )
      {
LABEL_53:
        v33 = v15 ^ (v15 ^ (v15 + ((unsigned __int16)v9 << 20))) & 0x3FF00000;
        *(_DWORD *)(v14 + 160) = v33;
        if ( (v33 & 0x3FF00000u) > 0x8000000 )
        {
          goto LABEL_54;
        }
      }
    }
    else
    {
      v16 = *(_QWORD *)(v14 + 320);
      if ( (_DWORD)v16 )
      {
        v43 = 0;
        if ( (_WORD)a3 != 2048 )
        {
          v43 = 0x80000000;
        }
        *(_DWORD *)(v14 + 320) = v43 | (v16 ^ (v16 ^ (v16 + ((unsigned __int16)v9 << 20))) & 0x3FF00000) & 0x7FFFFFFF;
        if ( (v43 & 0x3FF00000 | ((unsigned int)v16 ^ ((unsigned int)v16 ^ ((_DWORD)v16 + ((unsigned __int16)v9 << 20))) & 0x3FF00000) & 0x3FF00000) > 0x8000000 )
        {
          v30 = 11;
          goto LABEL_55;
        }
      }
    }
    v17 = *(_DWORD *)(v14 + 144);
    if ( (v17 & 4) != 0 )
    {
      *(_DWORD *)(v14 + 144) = v17 ^ (v17 ^ (v17 + ((unsigned __int16)v9 << 16))) & 0x3FF0000;
    }
    v9 = *(unsigned __int8 *)(v4 + 1160);
    v18 = 0LL;
    Alignment = *(_NET_BUFFER **)(v14 + 8);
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
            v30 = 4;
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
          || ((v22 = *(unsigned __int8 *)(v4 + 1161), (CurrentMdl->MdlFlags & 5) == 0)
            ? (MappedSystemVa = (char *)MmMapLockedPagesSpecifyCache(CurrentMdl, 0, MmCached, 0LL, 0, 0x40000000u))
            : (MappedSystemVa = (char *)CurrentMdl->MappedSystemVa),
              (v24 = &MappedSystemVa[Alignment->CurrentMdlOffset], ((v22 - 1) & (unsigned int)v24) != 0) || !v24) )
        {
          v30 = 5;
LABEL_43:
          v5 = v47;
          goto LABEL_55;
        }
        v18 = Src;
        LOWORD(a3) = v50;
      }
      else
      {
        v24 = 0LL;
      }
      if ( v18 )
      {
        memmove(v24, v18, v9);
        v18 = Src;
        goto LABEL_31;
      }
      v25 = *(_DWORD *)(v4 + 312);
      v18 = v24;
      v26 = (_WORD *)a4[2];
      Src = v24;
      if ( v25 )
      {
        v39 = v25 - 9;
        if ( !v39 )
        {
          goto LABEL_64;
        }
        v42 = v39 - 6;
        if ( !v42 )
        {
          FltAllocateAndCopyDlAddressForNblHelper(v14, *(_BYTE *)(v4 + 1162), v26);
          v18 = v24;
          *(_QWORD *)(v14 + 200) = (unsigned __int16)__ROR2__(v50, 8);
          goto LABEL_31;
        }
        if ( (unsigned int)(v42 - 3) < 2 )
        {
LABEL_64:
          *(_QWORD *)(v14 + 200) = (unsigned __int16)__ROR2__(a3, 8);
          v40 = 512;
          if ( (_WORD)a3 != 2048 )
          {
            v40 = 1024;
          }
          *(_DWORD *)(v14 + 128) |= v40;
        }
      }
      else
      {
        *(_DWORD *)v24 = *(_DWORD *)v26;
        *((_WORD *)v24 + 2) = v26[2];
        *(_DWORD *)(v24 + 6) = *(_DWORD *)(v4 + 1464);
        *((_WORD *)v24 + 5) = *(_WORD *)(v4 + 1468);
        v27 = __ROR2__(a3, 8);
        if ( (_BYTE)v9 == 14 )
        {
          *((_WORD *)v24 + 6) = v27;
        }
        else
        {
          *((_WORD *)v24 + 9) = 0;
          *((_WORD *)v24 + 10) = v27;
          *(_DWORD *)(v24 + 14) = 240298;
        }
      }
LABEL_31:
      if ( v48 )
      {
        *((_WORD *)v24 + 6) = __ROR2__(*((_WORD *)&Alignment->NetBufferHeader.Link + 12) - v9, 8);
      }
      if ( !(_BYTE)v9 )
      {
        break;
      }
      Alignment = (_NET_BUFFER *)Alignment->Link.Alignment;
      a3 = v50;
    }
    v28 = *(_DWORD *)(a1 + 100);
    if ( *(_DWORD *)(a1 + 128) == 1 || *(_DWORD *)(a1 + 128) == 2 )
    {
      *(_DWORD *)(v14 + 304) ^= (*(_DWORD *)(v14 + 304) ^ v28) & 0xFFFFFF;
    }
    else if ( *(_DWORD *)(a1 + 128) == 3 )
    {
      *(_DWORD *)(v14 + 176) ^= ((unsigned __int16)*(_DWORD *)(v14 + 176) ^ (unsigned __int16)(16 * v28)) & 0xFFF0;
    }
    *(_QWORD *)(v14 + 120) = *(_QWORD *)(v4 + 1200);
    v29 = v47;
    v5 = (__int64 *)v14;
    v47 = (__int64 *)v14;
    *v29 = v14;
    WfpNblInfoClearFlags(v14, 1LL);
    a4 = (_QWORD *)*a4;
    v10 = v51 + 1;
    a3 = v50;
    v7 = a2;
  }
  v14 = NetioAllocateAndReferenceCloneNetBufferList(a4[1], v7);
  if ( v14 )
  {
    NetioDereferenceNetBufferList(v13, a2);
    a3 = v50;
    a4[1] = v14;
    goto LABEL_12;
  }
  v30 = 7;
  do
  {
LABEL_55:
    v34 = (__int64 *)a4[1];
    *v5 = (__int64)v34;
    v5 = v34;
    a4 = (_QWORD *)*a4;
  }
  while ( a4 );
  *v34 = 0LL;
  v35 = 0;
  v36 = (__int64)v45;
  if ( v45 )
  {
    do
    {
      FlpSendNetBufferListCleanup(v4, v36);
      *(_DWORD *)(v36 + 140) = -1073741670;
      ++v35;
      v36 = *(_QWORD *)v36;
    }
    while ( v36 );
  }
  v37 = (__int64)v45;
  v38 = *(_DWORD *)(a1 + 204);
  if ( unk_140236826 < 0 )
  {
    McTemplateK0qqqqqq_EtwWriteTransfer(
      MICROSOFT_TCPIP_PROVIDER_Context,
      &TCPIP_FRAMING_PACKET_DROPS,
      a3,
      0,
      *(_WORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 72) + 32LL) + 92LL),
      *(_DWORD *)(a1 + 96),
      v35,
      v30,
      0);
  }
  if ( v37 && byte_140231D10 && (*(_DWORD *)(a1 + 208) & 2) != 0 )
  {
    v41 = FlpDiscardToPktMonDropReason(v30);
    PktMonClientNblDrop(a1 + 152, v37, v38, 0LL, v35 == 1, 2u, v41, -536854524);
  }
  if ( (unk_140236829 & 0x20) != 0 )
  {
    for ( i = v45; i; i = (_NET_BUFFER_LIST *)i->Link.Alignment )
    {
      NetioEtwTraceNblOobInfo(i, 0LL, a3);
    }
  }
  NetioDereferenceNetBufferListChain((__int64)v45, a2);
}
