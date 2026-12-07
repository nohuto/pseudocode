/*
 * XREFs of IpNlpFastContinueSendLoopbackDatagrams
 * Callers:
 *     IpNlpFastSendDatagram
 *     IppSendDatagramsCommon
 * Callees:
 *     Feature_5988_5730__private_IsEnabledDeviceUsageNoInline
 *     IppCompleteAndFreePacketList
 *     IppCreateLoopbackSplitList
 *     IppFillIpHeaderForFastSend
 *     IppFillIpHeaderForFastSend_scrap
 *     IppLoopbackEnqueue
 *     IppSlowSendDatagrams
 *     memmove
 *     memset
 *     WfpTlShimInspectFastLoopbackSendDatagram
 */

void __fastcall IpNlpFastContinueSendLoopbackDatagrams(
        _QWORD *a1,
        unsigned int a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        char a6,
        char a7,
        int *a8,
        void *a9,
        UINT8 *a10)
{
  __int64 v10; // rbp
  __int64 v11; // r13
  __int16 v13; // r9
  __int64 v14; // rsi
  __int64 v15; // r12
  __int64 v16; // rcx
  __int64 v17; // r13
  int v18; // eax
  int v19; // edx
  _NET_BUFFER *Alignment; // rdi
  _QWORD *v21; // r14
  __int64 v22; // rcx
  __int64 v23; // r14
  unsigned int CurrentMdlOffset; // eax
  ULONG DataLength; // r14d
  MDL *CurrentMdl; // rcx
  PVOID MappedSystemVa; // rax
  __int64 v28; // rbp
  __int64 v29; // rax
  int IsEnabledDeviceUsageNoInline; // eax
  int v31; // ecx
  __int16 v32; // ax
  _QWORD *v33; // rdi
  char v34; // al
  char v35; // dl
  __int64 v36; // rcx
  __int64 v37; // rax
  __int64 v38; // rcx
  __int64 v39; // rax
  unsigned __int8 v40; // al
  __int16 v41; // [rsp+40h] [rbp-C8h]
  unsigned int v42; // [rsp+48h] [rbp-C0h]
  char v43; // [rsp+50h] [rbp-B8h]
  char v44; // [rsp+58h] [rbp-B0h]
  char v45; // [rsp+80h] [rbp-88h]
  __int16 v46; // [rsp+82h] [rbp-86h]
  volatile signed __int32 *v47; // [rsp+88h] [rbp-80h]
  __int64 v48; // [rsp+90h] [rbp-78h] BYREF
  __int64 *v49; // [rsp+98h] [rbp-70h]
  __int64 v50; // [rsp+A0h] [rbp-68h]
  __int64 v51; // [rsp+B0h] [rbp-58h]
  __int128 v52; // [rsp+B8h] [rbp-50h] BYREF
  _QWORD *v53; // [rsp+110h] [rbp+8h]
  char v55; // [rsp+128h] [rbp+20h]

  v53 = a1;
  v10 = a5;
  v11 = (__int64)a9;
  v13 = *(_WORD *)(a5 + 28);
  v14 = a2;
  v55 = 0;
  v15 = *(_QWORD *)a4;
  v47 = *(volatile signed __int32 **)(a4 + 32);
  v51 = *(_QWORD *)(a4 + 40);
  v49 = &v48;
  v46 = v13;
  v48 = 0LL;
  v52 = 0LL;
  if ( !a9 )
  {
    v55 = 1;
    v16 = *a8;
    v17 = 336 * v16;
    v18 = v16 + 1;
    a1 = v53;
    *a8 = v18;
    v11 = (__int64)a8 + (v17 | 8);
    a9 = (void *)v11;
  }
  if ( v15 )
  {
    v19 = a2 << 20;
    v45 = 2 * a6;
    while ( 1 )
    {
      Alignment = *(_NET_BUFFER **)(v15 + 8);
      v21 = (_QWORD *)v15;
      if ( !a1 )
      {
        goto LABEL_11;
      }
      if ( !(unsigned int)WfpTlShimInspectFastLoopbackSendDatagram(*(_QWORD *)(a4 + 8), v13, v15) )
      {
        break;
      }
      if ( v48 )
      {
        IppLoopbackEnqueue(&v48, (int *)v10, 0);
      }
      *(_QWORD *)a4 = v15;
      v15 = *(_QWORD *)v15;
      *v21 = 0LL;
      IppSlowSendDatagrams(v53, a4, 28);
      *(_QWORD *)a4 = v15;
LABEL_60:
      a1 = v53;
      v19 = (_DWORD)v14 << 20;
      v13 = v46;
      if ( !v15 )
      {
        if ( v48 )
        {
          IppLoopbackEnqueue(&v48, (int *)v10, 0);
        }
        goto LABEL_63;
      }
    }
    v19 = (_DWORD)v14 << 20;
LABEL_11:
    v22 = *(_QWORD *)(v15 + 320);
    v23 = 0LL;
    v50 = 0LL;
    if ( (_DWORD)v22 )
    {
      *(_DWORD *)(v15 + 320) = v22 ^ (v22 ^ v19) & 0x3FF00000;
    }
    if ( Alignment )
    {
      do
      {
        CurrentMdlOffset = Alignment->CurrentMdlOffset;
        DataLength = Alignment->DataLength;
        if ( CurrentMdlOffset < (unsigned int)v14 )
        {
          NdisRetreatNetBufferDataStart(Alignment, v14, 0, NetioAllocateMdl);
        }
        else
        {
          Alignment->CurrentMdlOffset = CurrentMdlOffset - v14;
          Alignment->DataOffset -= v14;
          Alignment->DataLength = DataLength + v14;
        }
        CurrentMdl = Alignment->CurrentMdl;
        if ( (CurrentMdl->MdlFlags & 5) != 0 )
        {
          MappedSystemVa = CurrentMdl->MappedSystemVa;
        }
        else
        {
          MappedSystemVa = MmMapLockedPagesSpecifyCache(CurrentMdl, 0, MmCached, 0LL, 0, 0x40000000u);
        }
        v28 = (__int64)MappedSystemVa + Alignment->CurrentMdlOffset;
        v29 = v28;
        if ( v50 )
        {
          v29 = v50;
        }
        v50 = v29;
        if ( (Feature_5988_5730__private_featureState & 0x10) != 0 )
        {
          IsEnabledDeviceUsageNoInline = Feature_5988_5730__private_featureState & 1;
        }
        else
        {
          IsEnabledDeviceUsageNoInline = Feature_5988_5730__private_IsEnabledDeviceUsageNoInline();
        }
        v31 = HIDWORD(Alignment->ProtocolReserved[1]);
        v44 = (v31 & 4) != 0;
        v43 = v31 & 3;
        v42 = *(_DWORD *)(a4 + 68);
        v41 = *(_WORD *)(a4 + 56);
        if ( IsEnabledDeviceUsageNoInline )
        {
          IppFillIpHeaderForFastSend(
            (int *)a5,
            a3,
            a10,
            v47,
            a6,
            DataLength,
            v14,
            a7,
            v41,
            v42,
            v43,
            v44,
            1u,
            0,
            v15,
            v28);
        }
        else
        {
          IppFillIpHeaderForFastSend_scrap(
            a5,
            a3,
            *(_BYTE **)(a4 + 24),
            v47,
            a6,
            DataLength,
            v14,
            a7,
            v41,
            v42,
            v43,
            v44,
            1u,
            0,
            v15,
            v28);
        }
        v32 = *(_WORD *)(a4 + 56);
        Alignment = (_NET_BUFFER *)Alignment->Link.Alignment;
        if ( v32 == 17 )
        {
          if ( (__int64 *)a5 == &Ipv6Global && v55 )
          {
            *(_WORD *)(v14 + v28 + 6) = -1;
            v32 = *(_WORD *)(a4 + 56);
          }
          else
          {
            v32 = 17;
          }
        }
      }
      while ( Alignment );
      v23 = v50;
      v11 = (__int64)a9;
      v10 = a5;
    }
    else
    {
      v32 = *(_WORD *)(a4 + 56);
    }
    if ( v55 )
    {
      if ( v32 == 6 )
      {
        *(_DWORD *)(v15 + 144) |= 4u;
      }
      else if ( v32 == 17 )
      {
        *(_DWORD *)(v15 + 144) |= 8u;
      }
    }
    if ( !*(_DWORD *)(v15 + 208) )
    {
      *(_QWORD *)(v15 + 208) = *((unsigned int *)v47 + 3);
    }
    v33 = (_QWORD *)v15;
    v15 = *(_QWORD *)v15;
    *v33 = 0LL;
    memset((void *)v11, 0, 0x150uLL);
    *(_BYTE *)(v11 + 184) |= 0x10u;
    v34 = *(_BYTE *)(v11 + 88);
    v35 = *(_BYTE *)(v11 + 185);
    *(_QWORD *)(v11 + 8) = v33;
    *(_BYTE *)(v11 + 88) = v34 ^ (v45 ^ v34) & 4;
    *(_DWORD *)(v11 + 36) = -1;
    *(_DWORD *)(v11 + 40) = 255;
    *(_DWORD *)(v11 + 108) = -1;
    *(_BYTE *)(v11 + 185) = (v35 | 0x40) ^ (v45 ^ (v35 | 0x40)) & 8;
    *(_BYTE *)(v11 + 186) ^= (v45 ^ *(_BYTE *)(v11 + 186)) & 0x40;
    *(_DWORD *)(v11 + 188) = **(_DWORD **)(a4 + 16);
    *(_DWORD *)(v11 + 196) = *(_DWORD *)(a4 + 60);
    memmove((void *)(v11 + 232), *((const void **)v47 + 2), *(unsigned __int16 *)(*(_QWORD *)(v10 + 16) + 6LL));
    v36 = v51;
    *(_QWORD *)(v11 + 248) = v11 + 232;
    *(_DWORD *)(v11 + 256) = 1;
    *(_DWORD *)(v11 + 32) = *(unsigned __int16 *)(a4 + 56);
    *(_QWORD *)(v11 + 208) = v47;
    v37 = *(_QWORD *)v47;
    *(_QWORD *)(v11 + 224) = *(_QWORD *)v47;
    *(_QWORD *)(v11 + 216) = v36;
    v38 = **(_QWORD **)(v37 + 8);
    v39 = 12LL;
    *(_QWORD *)(v11 + 200) = v38;
    *(_QWORD *)(v11 + 280) = v23;
    if ( (int *)v10 != &Ipv4Global )
    {
      v39 = 8LL;
    }
    *(_QWORD *)(v11 + 264) = v23 + v39;
    if ( v47 && (v47[10] & 0x10) != 0 )
    {
      *(_BYTE *)(v11 + 88) &= ~4u;
      *(_BYTE *)(v11 + 89) |= 8u;
    }
    if ( *(_DWORD *)(v11 + 36) == -1 )
    {
      if ( *(_DWORD *)(v11 + 256) == 3 )
      {
        *(_DWORD *)(v11 + 36) = 1;
      }
      else
      {
        v40 = *(_BYTE *)(*(_QWORD *)(*(_QWORD *)(v11 + 216) + 8LL) + 448LL);
        if ( !v40 )
        {
          v40 = *(_BYTE *)(*(_QWORD *)(v11 + 200) + 65LL);
        }
        *(_DWORD *)(v11 + 36) = v40;
      }
    }
    if ( *(_DWORD *)(v11 + 40) == 255 )
    {
      *(_DWORD *)(v11 + 40) = 0;
    }
    *(_WORD *)(v11 + 60) = *(_WORD *)(v10 + 40);
    if ( IppCreateLoopbackSplitList(v11, 0, v10, &v52) )
    {
      IppCompleteAndFreePacketList((_QWORD *)v11, 0);
    }
    if ( (_QWORD)v52 )
    {
      *v49 = v52;
      v49 = (__int64 *)*((_QWORD *)&v52 + 1);
    }
    goto LABEL_60;
  }
LABEL_63:
  if ( v55 )
  {
    --*a8;
  }
}
