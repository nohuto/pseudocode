/*
 * XREFs of IpNlpFastContinueSendLoopbackDatagrams @ 0x1400FC660
 * Callers:
 *     IpNlpFastSendDatagram @ 0x1400B7EE0 (IpNlpFastSendDatagram.c)
 *     IppSendDatagramsCommon @ 0x1400B9250 (IppSendDatagramsCommon.c)
 * Callees:
 *     IppCreateLoopbackSplitList @ 0x1400696F0 (IppCreateLoopbackSplitList.c)
 *     IppCompleteAndFreePacketList @ 0x14006B290 (IppCompleteAndFreePacketList.c)
 *     IppLoopbackEnqueue @ 0x1400762D0 (IppLoopbackEnqueue.c)
 *     IppSlowSendDatagrams @ 0x1400B8D40 (IppSlowSendDatagrams.c)
 *     WfpTlShimInspectFastLoopbackSendDatagram @ 0x140112C00 (WfpTlShimInspectFastLoopbackSendDatagram.c)
 *     IppFillIpHeaderForFastSend @ 0x1401464F8 (IppFillIpHeaderForFastSend.c)
 *     IppFillIpHeaderForFastSend_scrap @ 0x140146710 (IppFillIpHeaderForFastSend_scrap.c)
 *     Feature_5988_5730__private_IsEnabledDeviceUsageNoInline @ 0x14015C83C (Feature_5988_5730__private_IsEnabledDeviceUsageNoInline.c)
 *     memmove @ 0x1401C5DC0 (memmove.c)
 *     memset @ 0x1401C60C0 (memset.c)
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
        int a10)
{
  __int64 v10; // rbp
  __int64 v11; // r13
  unsigned __int16 v13; // r9
  __int64 v14; // rsi
  __int64 v15; // r12
  __int64 v16; // rcx
  __int64 v17; // r13
  int v18; // eax
  __int64 v19; // rdx
  struct _NET_BUFFER *Alignment; // rdi
  _QWORD *v21; // r14
  __int64 v22; // rcx
  __int64 v23; // r14
  unsigned int CurrentMdlOffset; // eax
  ULONG DataLength; // r14d
  PMDL CurrentMdl; // rcx
  PVOID MappedSystemVa; // rax
  __int64 v28; // rcx
  __int64 v29; // rbp
  __int64 v30; // rax
  int IsEnabledDeviceUsageNoInline; // eax
  int v32; // ecx
  __int16 v33; // ax
  _QWORD *v34; // rdi
  char v35; // al
  char v36; // dl
  __int64 v37; // rcx
  __int64 v38; // rax
  __int64 v39; // rcx
  __int64 v40; // rax
  unsigned __int8 v41; // al
  __int16 v42; // [rsp+40h] [rbp-C8h]
  int v43; // [rsp+48h] [rbp-C0h]
  char v44; // [rsp+50h] [rbp-B8h]
  char v45; // [rsp+58h] [rbp-B0h]
  char v46; // [rsp+80h] [rbp-88h]
  unsigned __int16 v47; // [rsp+82h] [rbp-86h]
  unsigned int v48; // [rsp+84h] [rbp-84h]
  __int64 *v49; // [rsp+88h] [rbp-80h]
  __int64 v50; // [rsp+90h] [rbp-78h] BYREF
  __int64 *v51; // [rsp+98h] [rbp-70h]
  __int64 v52; // [rsp+A0h] [rbp-68h]
  __int64 v53; // [rsp+B0h] [rbp-58h]
  __int128 v54; // [rsp+B8h] [rbp-50h] BYREF
  _QWORD *v55; // [rsp+110h] [rbp+8h]
  int v56; // [rsp+120h] [rbp+18h]
  char v57; // [rsp+128h] [rbp+20h]

  v56 = a3;
  v55 = a1;
  v10 = a5;
  v11 = (__int64)a9;
  v13 = *(_WORD *)(a5 + 28);
  v14 = a2;
  v57 = 0;
  v15 = *(_QWORD *)a4;
  v49 = *(__int64 **)(a4 + 32);
  v53 = *(_QWORD *)(a4 + 40);
  v51 = &v50;
  v47 = v13;
  v50 = 0LL;
  v54 = 0LL;
  if ( !a9 )
  {
    v57 = 1;
    v16 = *a8;
    v17 = 336 * v16;
    v18 = v16 + 1;
    a1 = v55;
    *a8 = v18;
    v11 = (__int64)a8 + (v17 | 8);
    a9 = (void *)v11;
  }
  if ( v15 )
  {
    v19 = a2 << 20;
    v46 = 2 * a6;
    v48 = (_DWORD)v14 << 20;
    while ( 1 )
    {
      Alignment = *(struct _NET_BUFFER **)(v15 + 8);
      v21 = (_QWORD *)v15;
      if ( !a1 )
        goto LABEL_11;
      if ( !(unsigned int)WfpTlShimInspectFastLoopbackSendDatagram(*(_QWORD *)(a4 + 8), v13, v15) )
        break;
      if ( v50 )
        IppLoopbackEnqueue(&v50, (int *)v10, 0);
      *(_QWORD *)a4 = v15;
      v15 = *(_QWORD *)v15;
      *v21 = 0LL;
      IppSlowSendDatagrams(v55, a4, 28);
      *(_QWORD *)a4 = v15;
LABEL_60:
      a1 = v55;
      v19 = v48;
      v13 = v47;
      if ( !v15 )
      {
        if ( v50 )
          IppLoopbackEnqueue(&v50, (int *)v10, 0);
        goto LABEL_63;
      }
    }
    v19 = v48;
LABEL_11:
    v22 = *(_QWORD *)(v15 + 320);
    v23 = 0LL;
    v52 = 0LL;
    if ( (_DWORD)v22 )
      *(_DWORD *)(v15 + 320) = v22 ^ (v22 ^ v19) & 0x3FF00000;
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
          MappedSystemVa = CurrentMdl->MappedSystemVa;
        else
          MappedSystemVa = MmMapLockedPagesSpecifyCache(CurrentMdl, 0, MmCached, 0LL, 0, 0x40000000u);
        v28 = v52;
        v29 = (__int64)MappedSystemVa + Alignment->CurrentMdlOffset;
        v30 = v29;
        if ( v52 )
          v30 = v52;
        v52 = v30;
        if ( (Feature_5988_5730__private_featureState & 0x10) != 0 )
          IsEnabledDeviceUsageNoInline = Feature_5988_5730__private_featureState & 1;
        else
          IsEnabledDeviceUsageNoInline = Feature_5988_5730__private_IsEnabledDeviceUsageNoInline(v28, v19, a3);
        v32 = HIDWORD(Alignment->ProtocolReserved[1]);
        v45 = (v32 & 4) != 0;
        v44 = v32 & 3;
        v43 = *(_DWORD *)(a4 + 68);
        v42 = *(_WORD *)(a4 + 56);
        if ( IsEnabledDeviceUsageNoInline )
          IppFillIpHeaderForFastSend(
            a5,
            v56,
            a10,
            (_DWORD)v49,
            a6,
            DataLength,
            v14,
            a7,
            v42,
            v43,
            v44,
            v45,
            1,
            0,
            v15,
            v29);
        else
          IppFillIpHeaderForFastSend_scrap(
            a5,
            v56,
            *(_QWORD *)(a4 + 24),
            (_DWORD)v49,
            a6,
            DataLength,
            v14,
            a7,
            v42,
            v43,
            v44,
            v45,
            1,
            0,
            v15,
            v29);
        v33 = *(_WORD *)(a4 + 56);
        Alignment = (struct _NET_BUFFER *)Alignment->Link.Alignment;
        if ( v33 == 17 )
        {
          if ( (__int64 *)a5 == &Ipv6Global && v57 )
          {
            *(_WORD *)(v14 + v29 + 6) = -1;
            v33 = *(_WORD *)(a4 + 56);
          }
          else
          {
            v33 = 17;
          }
        }
      }
      while ( Alignment );
      v23 = v52;
      v11 = (__int64)a9;
      v10 = a5;
    }
    else
    {
      v33 = *(_WORD *)(a4 + 56);
    }
    if ( v57 )
    {
      if ( v33 == 6 )
      {
        *(_DWORD *)(v15 + 144) |= 4u;
      }
      else if ( v33 == 17 )
      {
        *(_DWORD *)(v15 + 144) |= 8u;
      }
    }
    if ( !*(_DWORD *)(v15 + 208) )
      *(_QWORD *)(v15 + 208) = *((unsigned int *)v49 + 3);
    v34 = (_QWORD *)v15;
    v15 = *(_QWORD *)v15;
    *v34 = 0LL;
    memset((void *)v11, 0, 0x150uLL);
    *(_BYTE *)(v11 + 184) |= 0x10u;
    v35 = *(_BYTE *)(v11 + 88);
    v36 = *(_BYTE *)(v11 + 185);
    *(_QWORD *)(v11 + 8) = v34;
    *(_BYTE *)(v11 + 88) = v35 ^ (v46 ^ v35) & 4;
    *(_DWORD *)(v11 + 36) = -1;
    *(_DWORD *)(v11 + 40) = 255;
    *(_DWORD *)(v11 + 108) = -1;
    *(_BYTE *)(v11 + 185) = (v36 | 0x40) ^ (v46 ^ (v36 | 0x40)) & 8;
    *(_BYTE *)(v11 + 186) ^= (v46 ^ *(_BYTE *)(v11 + 186)) & 0x40;
    *(_DWORD *)(v11 + 188) = **(_DWORD **)(a4 + 16);
    *(_DWORD *)(v11 + 196) = *(_DWORD *)(a4 + 60);
    memmove((void *)(v11 + 232), (const void *)v49[2], *(unsigned __int16 *)(*(_QWORD *)(v10 + 16) + 6LL));
    v37 = v53;
    *(_QWORD *)(v11 + 248) = v11 + 232;
    *(_DWORD *)(v11 + 256) = 1;
    *(_DWORD *)(v11 + 32) = *(unsigned __int16 *)(a4 + 56);
    *(_QWORD *)(v11 + 208) = v49;
    v38 = *v49;
    *(_QWORD *)(v11 + 224) = *v49;
    *(_QWORD *)(v11 + 216) = v37;
    v39 = **(_QWORD **)(v38 + 8);
    v40 = 12LL;
    *(_QWORD *)(v11 + 200) = v39;
    *(_QWORD *)(v11 + 280) = v23;
    if ( (int *)v10 != &Ipv4Global )
      v40 = 8LL;
    *(_QWORD *)(v11 + 264) = v23 + v40;
    if ( v49 && (v49[5] & 0x10) != 0 )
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
        v41 = *(_BYTE *)(*(_QWORD *)(*(_QWORD *)(v11 + 216) + 8LL) + 448LL);
        if ( !v41 )
          v41 = *(_BYTE *)(*(_QWORD *)(v11 + 200) + 65LL);
        *(_DWORD *)(v11 + 36) = v41;
      }
    }
    if ( *(_DWORD *)(v11 + 40) == 255 )
      *(_DWORD *)(v11 + 40) = 0;
    *(_WORD *)(v11 + 60) = *(_WORD *)(v10 + 40);
    if ( IppCreateLoopbackSplitList(v11, 0, v10, (__int64 **)&v54) )
      IppCompleteAndFreePacketList((_QWORD *)v11, 0);
    if ( (_QWORD)v54 )
    {
      *v51 = v54;
      v51 = (__int64 *)*((_QWORD *)&v54 + 1);
    }
    goto LABEL_60;
  }
LABEL_63:
  if ( v57 )
    --*a8;
}
