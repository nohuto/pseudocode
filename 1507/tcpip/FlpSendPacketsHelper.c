/*
 * XREFs of FlpSendPacketsHelper @ 0x1C0073F80
 * Callers:
 *     Fl48pSendArpPacket @ 0x1C00730C8 (Fl48pSendArpPacket.c)
 *     FlSendPackets @ 0x1C0073F10 (FlSendPackets.c)
 * Callees:
 *     memmove @ 0x1C00B40C0 (memmove.c)
 *     WPP_SF_d @ 0x1C011882C (WPP_SF_d.c)
 *     WPP_SF_Dd @ 0x1C014DE64 (WPP_SF_Dd.c)
 *     FltAllocateAndCopyDlAddressForNblHelper @ 0x1C018F070 (FltAllocateAndCopyDlAddressForNblHelper.c)
 */

void __fastcall FlpSendPacketsHelper(__int64 a1, unsigned __int8 a2, __int16 a3, _QWORD *a4)
{
  __int64 v4; // rbp
  PNET_BUFFER_LIST *v5; // r14
  unsigned __int8 v6; // r12
  _QWORD *v7; // r13
  __int64 v8; // rdx
  size_t v9; // rsi
  ULONG v10; // edi
  __int64 v11; // r15
  int v12; // ecx
  struct _NET_BUFFER *Alignment; // rbx
  char *v14; // r12
  unsigned int CurrentMdlOffset; // eax
  PMDL CurrentMdl; // r10
  int v17; // r14d
  char *MappedSystemVa; // rax
  char *v19; // rdi
  int v20; // eax
  __int64 v21; // rcx
  __int16 v22; // ax
  int v23; // ecx
  __int16 v24; // bx
  ULONG CurrentProcessorNumber; // eax
  int v26; // ecx
  int v27; // eax
  int v28; // eax
  int v29; // ecx
  TraceLoggingHProvider v30; // rcx
  PNET_BUFFER_LIST *i; // rcx
  PNET_BUFFER_LIST v32; // rdi
  PNET_BUFFER_LIST j; // rbx
  __int64 v34; // rax
  __int64 v35; // rbx
  int v36; // eax
  NDIS_STATUS v37; // r8d
  __int64 v38; // rdx
  __int64 v39; // rdx
  struct _NET_BUFFER_LIST *v40; // rax
  ULONG v41; // [rsp+30h] [rbp-68h]
  PNET_BUFFER_LIST *v42; // [rsp+38h] [rbp-60h]
  PNET_BUFFER_LIST NetBufferLists[3]; // [rsp+40h] [rbp-58h] BYREF
  __int16 v46; // [rsp+B0h] [rbp+18h]
  bool v47; // [rsp+B8h] [rbp+20h]

  v46 = a3;
  v4 = *(_QWORD *)(a1 + 40);
  v5 = NetBufferLists;
  v6 = a2;
  NetBufferLists[0] = 0LL;
  v7 = a4;
  v42 = NetBufferLists;
  v8 = a1;
  LODWORD(v9) = *(unsigned __int8 *)(v4 + 984);
  v47 = (_DWORD)v9 != 14 && !*(_DWORD *)(v4 + 216);
  v10 = 0;
  v41 = 0;
  if ( !a4 )
  {
LABEL_28:
    if ( ExAcquireRundownProtectionCacheAwareEx(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(v4 + 80), v10) )
    {
      v24 = *(_WORD *)(*(_QWORD *)(v4 + 32) + 92LL);
      CurrentProcessorNumber = KeGetCurrentProcessorNumberEx(0LL);
      if ( v24 == 2 )
      {
        *((_QWORD *)TcpipPerfDiagCounters + 11 * CurrentProcessorNumber + 4) += v10;
      }
      else if ( v24 == 23 )
      {
        *((_QWORD *)TcpipPerfDiagCounters + 11 * CurrentProcessorNumber + 8) += v10;
      }
      *v5 = 0LL;
      NdisSendNetBufferLists(*(NDIS_HANDLE *)(v4 + 1024), NetBufferLists[0], 0, v6);
      return;
    }
    v30 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (TraceLoggingHProvider)&WPP_GLOBAL_Control
      || *((_BYTE *)WPP_GLOBAL_Control + 41) < 4u
      || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 1) == 0 )
    {
      goto LABEL_41;
    }
    v39 = 18LL;
    goto LABEL_81;
  }
  while ( 1 )
  {
    v11 = v7[1];
    if ( (*(_DWORD *)(v11 + 136) & 0x20000000) != 0 )
    {
      v34 = NetioAllocateAndReferenceCloneNetBufferList(v7[1], v6);
      v35 = v34;
      if ( v34 )
      {
        *(_QWORD *)(v34 + 208) = *(unsigned int *)(v11 + 208);
        NetioDereferenceNetBufferList(v11, v6);
        v8 = a1;
        a3 = v46;
        v11 = v35;
        v7[1] = v35;
        goto LABEL_5;
      }
      v30 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (TraceLoggingHProvider)&WPP_GLOBAL_Control
        || *((_BYTE *)WPP_GLOBAL_Control + 41) < 3u
        || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 1) == 0 )
      {
        goto LABEL_41;
      }
      v39 = 16LL;
LABEL_81:
      WPP_SF_d(*((_QWORD *)v30 + 3), v39, &WPP_1586f482275c7965218a94f37cce0c1a_Traceguids, *(unsigned int *)(v4 + 936));
      goto LABEL_41;
    }
LABEL_5:
    if ( *(_QWORD *)(v11 + 160) )
    {
      v26 = *(_DWORD *)(v11 + 160);
      if ( (v26 & 0x40000000) != 0 )
      {
        v27 = v26 ^ (v26 ^ (v26 + ((unsigned __int16)v9 << 20))) & 0x3FF00000;
        *(_DWORD *)(v11 + 160) = v27;
        v28 = ((a3 != 2048) << 31) | v27 & 0x7FFFFFFF;
        *(_DWORD *)(v11 + 160) = v28;
        if ( (v28 & 0x3FF00000u) > 0x8000000 )
          goto LABEL_41;
      }
      v29 = *(_DWORD *)(v11 + 160);
      if ( (v29 & 0x40000000) == 0 )
      {
        v36 = v29 ^ (v29 ^ (v29 + ((unsigned __int16)v9 << 20))) & 0x3FF00000;
        *(_DWORD *)(v11 + 160) = v36;
        if ( (v36 & 0x3FF00000u) > 0x8000000 )
          goto LABEL_41;
      }
    }
    v12 = *(_DWORD *)(v11 + 144);
    if ( (v12 & 4) != 0 )
      *(_DWORD *)(v11 + 144) = v12 ^ (v12 ^ (v12 + ((unsigned __int16)v9 << 16))) & 0x3FF0000;
    Alignment = *(struct _NET_BUFFER **)(v11 + 8);
    v14 = 0LL;
    v9 = *(unsigned __int8 *)(v4 + 984);
    if ( Alignment )
      break;
LABEL_26:
    v23 = *(_DWORD *)(*(_QWORD *)(v8 + 40) + 844LL);
    if ( v23 >= 1 )
    {
      if ( v23 <= 2 )
      {
        *(_DWORD *)(v11 + 304) ^= (*(_DWORD *)(v11 + 304) ^ *(_DWORD *)(v8 + 68)) & 0xFFFFFF;
      }
      else if ( v23 == 3 )
      {
        *(_DWORD *)(v11 + 176) ^= (*(_DWORD *)(v11 + 176) ^ (16 * *(_DWORD *)(v8 + 68))) & 0xFFF0;
      }
    }
    *(_QWORD *)(v11 + 120) = *(_QWORD *)(v4 + 1024);
    *v5 = (PNET_BUFFER_LIST)v11;
    v5 = (PNET_BUFFER_LIST *)v11;
    v42 = (PNET_BUFFER_LIST *)v11;
    WfpNblInfoClearFlags(v11, 1LL);
    v7 = (_QWORD *)*v7;
    ++v10;
    v6 = a2;
    v41 = v10;
    if ( !v7 )
      goto LABEL_28;
    v8 = a1;
    a3 = v46;
  }
  while ( 1 )
  {
    if ( !(_WORD)v9 )
    {
      v19 = 0LL;
      goto LABEL_17;
    }
    CurrentMdlOffset = Alignment->CurrentMdlOffset;
    if ( CurrentMdlOffset < (unsigned int)v9 )
      break;
    Alignment->DataOffset -= v9;
    Alignment->DataLength += v9;
    Alignment->CurrentMdlOffset = CurrentMdlOffset - v9;
LABEL_12:
    CurrentMdl = Alignment->CurrentMdl;
    v17 = *(unsigned __int8 *)(v4 + 985);
    if ( CurrentMdl->ByteCount - Alignment->CurrentMdlOffset < (unsigned int)v9 )
      goto LABEL_41;
    if ( (CurrentMdl->MdlFlags & 5) != 0 )
    {
      MappedSystemVa = (char *)CurrentMdl->MappedSystemVa;
    }
    else
    {
      MappedSystemVa = (char *)MmMapLockedPagesSpecifyCache(CurrentMdl, 0, MmCached, 0LL, 0, 0x40000000u);
      a3 = v46;
    }
    v19 = &MappedSystemVa[Alignment->CurrentMdlOffset];
    if ( ((v17 - 1) & (unsigned int)v19) != 0 || !v19 )
      goto LABEL_41;
LABEL_17:
    if ( v14 )
    {
      memmove(v19, v14, v9);
      a3 = v46;
    }
    else
    {
      v20 = *(_DWORD *)(v4 + 216);
      v14 = v19;
      v21 = v7[2];
      if ( v20 )
      {
        if ( v20 == 9 )
          goto LABEL_59;
        if ( v20 == 15 )
        {
          v38 = Fl6tpDlAddressBlockPool;
          if ( a3 == 2048 )
            v38 = Fl4tpDlAddressBlockPool;
          FltAllocateAndCopyDlAddressForNblHelper(v11, v38, *(unsigned __int8 *)(v4 + 986), v7[2]);
          a3 = v46;
          *(_QWORD *)(v11 + 200) = (unsigned __int16)__ROR2__(v46, 8);
          goto LABEL_21;
        }
        if ( v20 > 17 && v20 <= 19 )
        {
LABEL_59:
          *(_QWORD *)(v11 + 200) = (unsigned __int16)__ROR2__(a3, 8);
          if ( a3 == 2048 )
            *(_DWORD *)(v11 + 128) |= 0x200u;
          else
            *(_DWORD *)(v11 + 128) |= 0x400u;
        }
      }
      else
      {
        *(_DWORD *)v19 = *(_DWORD *)v21;
        *((_WORD *)v19 + 2) = *(_WORD *)(v21 + 4);
        *(_DWORD *)(v19 + 6) = *(_DWORD *)(v4 + 1264);
        *((_WORD *)v19 + 5) = *(_WORD *)(v4 + 1268);
        v22 = __ROR2__(a3, 8);
        if ( (_DWORD)v9 == 14 )
        {
          *((_WORD *)v19 + 6) = v22;
        }
        else
        {
          *(_DWORD *)(v19 + 14) = 240298;
          *((_WORD *)v19 + 9) = 0;
          *((_WORD *)v19 + 10) = v22;
        }
      }
    }
LABEL_21:
    if ( v47 )
      *((_WORD *)v19 + 6) = __ROR2__(*((_WORD *)&Alignment->NetBufferHeader.Link + 12) - v9, 8);
    if ( (_WORD)v9 )
    {
      Alignment = (struct _NET_BUFFER *)Alignment->Link.Alignment;
      if ( Alignment )
        continue;
    }
    v8 = a1;
    v5 = v42;
    v10 = v41;
    goto LABEL_26;
  }
  v37 = NdisRetreatNetBufferDataStart(Alignment, v9, 0, NetioAllocateMdl);
  if ( v37 >= 0 )
  {
    a3 = v46;
    goto LABEL_12;
  }
  if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 1) != 0 )
  {
    WPP_SF_Dd(
      *((_QWORD *)WPP_GLOBAL_Control + 3),
      17LL,
      &WPP_1586f482275c7965218a94f37cce0c1a_Traceguids,
      *(unsigned int *)(v4 + 936),
      v37);
  }
LABEL_41:
  for ( i = v42; v7; v7 = (_QWORD *)*v7 )
  {
    v40 = (struct _NET_BUFFER_LIST *)v7[1];
    *i = v40;
    i = &v40->Next;
  }
  *i = 0LL;
  v32 = NetBufferLists[0];
  for ( j = NetBufferLists[0]; j; j = (PNET_BUFFER_LIST)j->Link.Alignment )
  {
    WfpNblInfoSetFlags(j, 1LL);
    j->Status = -1073741670;
  }
  NetioDereferenceNetBufferListChain(v32, a2);
}
