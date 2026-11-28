/*
 * XREFs of IpNlpFastContinueSendDatagrams @ 0x1400F80C0
 * Callers:
 *     IpNlpFastSendDatagram @ 0x1400B7EE0 (IpNlpFastSendDatagram.c)
 *     IppSendDatagramsCommon @ 0x1400B9250 (IppSendDatagramsCommon.c)
 * Callees:
 *     FlpNdisSendNbls @ 0x14006D8C0 (FlpNdisSendNbls.c)
 *     FlppSetFlCharacteristics @ 0x14006EEA0 (FlppSetFlCharacteristics.c)
 *     IppSlowSendDatagrams @ 0x1400B8D40 (IppSlowSendDatagrams.c)
 *     IppIsFragNeededForNbl @ 0x1400E10C0 (IppIsFragNeededForNbl.c)
 *     IppFillIpHeaderForFastSend @ 0x1401464F8 (IppFillIpHeaderForFastSend.c)
 *     IppFillIpHeaderForFastSend_scrap @ 0x140146710 (IppFillIpHeaderForFastSend_scrap.c)
 *     Feature_5988_5730__private_IsEnabledDeviceUsageNoInline @ 0x14015C83C (Feature_5988_5730__private_IsEnabledDeviceUsageNoInline.c)
 *     _guard_dispatch_icall @ 0x1401C5C10 (_guard_dispatch_icall.c)
 */

void __fastcall IpNlpFastContinueSendDatagrams(
        _QWORD *a1,
        unsigned int a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        char a7,
        char a8,
        unsigned __int8 a9,
        __int64 a10)
{
  _QWORD *v11; // r14
  __int64 v12; // rbp
  __int64 v13; // r10
  unsigned int v14; // r8d
  __int64 v15; // r15
  int *v16; // r9
  __int64 v17; // rcx
  unsigned __int16 v18; // ax
  __int64 v19; // r11
  __int64 v20; // rdi
  int IsEnabledDeviceUsageNoInline; // eax
  unsigned int v22; // ecx
  __int64 v23; // r13
  _QWORD *v24; // rsi
  int v25; // edx
  void (__fastcall *v26)(__int64, _QWORD, __int128 *, int *); // r8
  ULONG v27; // r10d
  _QWORD *v28; // r14
  __int64 v29; // rax
  void (__fastcall *v30)(__int64, _QWORD, __int128 *, int *); // rax
  __int64 v31; // rcx
  ULONG v32; // r10d
  __int64 v33; // r8
  struct _NET_BUFFER *Alignment; // rdi
  unsigned int v35; // r10d
  unsigned int v36; // ecx
  unsigned int v37; // edx
  __int64 v38; // rdx
  unsigned int v39; // eax
  int v40; // eax
  int v41; // ecx
  int v42; // eax
  unsigned __int64 v43; // rbp
  unsigned int DataLength; // esi
  unsigned int CurrentMdlOffset; // eax
  PMDL CurrentMdl; // rcx
  char *MappedSystemVa; // rax
  char *v48; // r14
  unsigned __int32 v49; // ecx
  unsigned int v50; // edx
  __int64 v51; // rcx
  __int16 v52; // ax
  int v53; // eax
  int v54; // ecx
  _DWORD *v55; // r8
  __int64 v56; // r11
  __int64 v57; // rdx
  __int16 v58; // cx
  __int16 v59; // ax
  __int64 v60; // rax
  __int64 v61; // rdx
  void (__fastcall *v62)(__int64, unsigned __int8, __int64, char); // rax
  __int64 v63; // rcx
  __int16 v64; // [rsp+40h] [rbp-F8h]
  int v65; // [rsp+48h] [rbp-F0h]
  char v66; // [rsp+50h] [rbp-E8h]
  char v67; // [rsp+58h] [rbp-E0h]
  __int64 v68; // [rsp+78h] [rbp-C0h]
  ULONG v69; // [rsp+80h] [rbp-B8h]
  int v70; // [rsp+84h] [rbp-B4h]
  unsigned int v71; // [rsp+84h] [rbp-B4h]
  int v72; // [rsp+88h] [rbp-B0h]
  unsigned int LockArray_high; // [rsp+8Ch] [rbp-ACh]
  _QWORD *v74; // [rsp+98h] [rbp-A0h]
  int v75; // [rsp+A0h] [rbp-98h]
  __int64 v76; // [rsp+A8h] [rbp-90h]
  __int64 v77; // [rsp+B0h] [rbp-88h]
  __int128 v78; // [rsp+B8h] [rbp-80h] BYREF
  __int64 v79; // [rsp+C8h] [rbp-70h]
  __int16 *v80; // [rsp+D0h] [rbp-68h]
  _DWORD *v81; // [rsp+D8h] [rbp-60h]
  __int64 v82; // [rsp+E0h] [rbp-58h]
  unsigned int v86; // [rsp+158h] [rbp+20h]
  int v87; // [rsp+168h] [rbp+30h]

  v78 = 0LL;
  v11 = *(_QWORD **)(a4 + 32);
  v12 = a3;
  v13 = *(_QWORD *)(a4 + 24);
  v14 = a2;
  v15 = *(_QWORD *)a4;
  v16 = (int *)a5;
  v17 = *((unsigned int *)v11 + 28);
  LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
  v77 = *(_QWORD *)(a6 + 16);
  v18 = *(_WORD *)(a5 + 28) & 1;
  v74 = v11;
  v79 = v13;
  v70 = v17;
  v19 = 18LL * v18;
  v76 = v19;
  v20 = *((unsigned __int8 *)&AddressFamilyInformation + v19 + 3);
  if ( (Feature_5988_5730__private_featureState & 0x10) != 0 )
  {
    IsEnabledDeviceUsageNoInline = Feature_5988_5730__private_featureState & 1;
  }
  else
  {
    IsEnabledDeviceUsageNoInline = Feature_5988_5730__private_IsEnabledDeviceUsageNoInline(v17, 9LL * v18, a2);
    v16 = (int *)a5;
    v14 = a2;
    LODWORD(v17) = v70;
    v19 = v76;
    v13 = v79;
  }
  if ( IsEnabledDeviceUsageNoInline )
  {
    if ( *(_DWORD *)(a10 + 32) < (unsigned int)v17 )
      LODWORD(v17) = *(_DWORD *)(a10 + 32);
  }
  else if ( v13 && *(_DWORD *)(v13 + 108) < (unsigned int)v17 )
  {
    LODWORD(v17) = *(_DWORD *)(v13 + 108);
  }
  if ( v15 )
  {
    v22 = v17 - v14;
    v23 = v14 + 14;
    v71 = v22;
    v81 = (_DWORD *)(v20 + a6 + 168);
    v24 = 0LL;
    v69 = 0;
    v25 = (_DWORD)v23 << 16;
    v72 = (_DWORD)v23 << 20;
    while ( 1 )
    {
      if ( !a1 || *(_WORD *)(a4 + 56) != 17 )
        goto LABEL_22;
      if ( !IppIsFragNeededForNbl(v15, v22) )
        break;
      v28 = (_QWORD *)v15;
      if ( v27 )
      {
        *(_QWORD *)&v78 = *(_QWORD *)a4;
        *v24 = 0LL;
        v29 = *(_QWORD *)(v12 + 120);
        DWORD2(v78) = v27;
        v30 = *(void (__fastcall **)(__int64, _QWORD, __int128 *, int *))(*(_QWORD *)(v29 + 24) + 64LL);
        v31 = *(_QWORD *)(v77 + 32);
        if ( v30 == v26 )
        {
          FlpNdisSendNbls(
            v31,
            v78,
            0LL,
            *((_WORD *)&AddressFamilyInformation + 9
                                                 * (*(_WORD *)(*(_QWORD *)(*(_QWORD *)(v31 + 72) + 32LL) + 92LL) & 1)),
            v27,
            0,
            a9);
        }
        else
        {
          LOBYTE(v16) = 1;
          v30(v31, a9, &v78, v16);
        }
        v69 = 0;
        v24 = 0LL;
      }
      *(_QWORD *)a4 = v15;
      v15 = *(_QWORD *)v15;
      *v28 = 0LL;
      IppSlowSendDatagrams(a1, a4, 4);
      v32 = v69;
      *(_QWORD *)a4 = v15;
LABEL_73:
      v16 = (int *)a5;
      v11 = v74;
      v22 = v71;
      v19 = v76;
      v25 = (_DWORD)v23 << 16;
      if ( !v15 )
      {
        if ( v32 )
        {
          v60 = *(_QWORD *)(v12 + 120);
          v61 = *(_QWORD *)a4;
          *(_QWORD *)&v78 = *(_QWORD *)a4;
          DWORD2(v78) = v32;
          v62 = *(void (__fastcall **)(__int64, unsigned __int8, __int64, char))(*(_QWORD *)(v60 + 24) + 64LL);
          v63 = *(_QWORD *)(v77 + 32);
          if ( v62 == FlFastSendPackets )
          {
            FlpNdisSendNbls(
              v63,
              v61,
              0LL,
              *((_WORD *)&AddressFamilyInformation
              + 9 * (*(_WORD *)(*(_QWORD *)(*(_QWORD *)(v63 + 72) + 32LL) + 92LL) & 1)),
              v32,
              0,
              a9);
          }
          else
          {
            LOBYTE(v16) = 1;
            v62(v63, a9, (__int64)&v78, (char)v16);
          }
        }
        return;
      }
    }
    v25 = (_DWORD)v23 << 16;
LABEL_22:
    v33 = *(_QWORD *)(v15 + 160);
    Alignment = *(struct _NET_BUFFER **)(v15 + 8);
    if ( (_DWORD)v33 )
    {
      v35 = (((unsigned int)v33 & 0xFFFFF) + HIDWORD(Alignment->ProtocolReserved[0]) - 1)
          / ((unsigned int)v33 & 0xFFFFF);
      v86 = v35;
      v36 = v33 ^ (v72 ^ v33) & 0x3FF00000;
      if ( (v33 & 0x40000000) != 0 )
      {
        v37 = 0;
        v87 = 2;
        if ( v16 != &Ipv4Global )
          v37 = 0x80000000;
        v38 = v36 & 0x7FFFFFFF | v37;
        *(_DWORD *)(v15 + 160) = v38;
      }
      else
      {
        v87 = 1;
        v38 = v36;
        *(_DWORD *)(v15 + 160) = v36;
      }
    }
    else
    {
      v33 = *(_QWORD *)(v15 + 320);
      if ( (_DWORD)v33 )
      {
        v87 = 3;
        v35 = (((unsigned int)v33 & 0xFFFFF) + HIDWORD(Alignment->ProtocolReserved[0]) - 1)
            / ((unsigned int)v33 & 0xFFFFF);
        v39 = 0;
        v38 = 0x80000000LL;
        if ( v16 != &Ipv4Global )
          v39 = 0x80000000;
        *(_DWORD *)(v15 + 320) = (v33 ^ (v72 ^ v33) & 0x3FF00000) & 0x7FFFFFFF | v39;
      }
      else
      {
        v40 = *(_DWORD *)(v15 + 144);
        v87 = 0;
        if ( *(_WORD *)(a4 + 56) == 6 )
          v41 = (v40 | 4) ^ (v25 ^ (v40 | 4)) & 0x3FF0000;
        else
          v41 = v40 | 8;
        v42 = 2;
        v35 = 1;
        v38 = 17LL;
        if ( v16 == &Ipv4Global )
          v42 = 17;
        *(_DWORD *)(v15 + 144) = v41 | v42;
      }
      v86 = v35;
    }
    if ( Alignment )
    {
      v80 = (__int16 *)((char *)&AddressFamilyInformation + v19);
      v82 = v35;
      v43 = (unsigned __int64)LockArray_high << 8;
      do
      {
        DataLength = Alignment->DataLength;
        v75 = HIDWORD(Alignment->ProtocolReserved[0]);
        CurrentMdlOffset = Alignment->CurrentMdlOffset;
        if ( CurrentMdlOffset < (unsigned int)v23 )
        {
          NdisRetreatNetBufferDataStart(Alignment, v23, 0, NetioAllocateMdl);
        }
        else
        {
          Alignment->CurrentMdlOffset = CurrentMdlOffset - v23;
          Alignment->DataOffset -= v23;
          Alignment->DataLength = DataLength + v23;
        }
        CurrentMdl = Alignment->CurrentMdl;
        if ( (CurrentMdl->MdlFlags & 5) != 0 )
          MappedSystemVa = (char *)CurrentMdl->MappedSystemVa;
        else
          MappedSystemVa = (char *)MmMapLockedPagesSpecifyCache(CurrentMdl, 0, MmCached, 0LL, 0, 0x40000000u);
        v48 = &MappedSystemVa[Alignment->CurrentMdlOffset];
        if ( !v87 )
        {
          v33 = *(unsigned int *)(a4 + 52);
          if ( (_DWORD)v33 )
          {
            v49 = _byteswap_ulong(DataLength);
            v50 = v33 + HIWORD(v49) + (unsigned __int16)v49;
          }
          else
          {
            v51 = **(_QWORD **)(*v74 + 16LL);
            if ( !v51 || *(_WORD *)(a4 + 56) == 1 )
              v50 = 0;
            else
              v50 = NetioPhComputePseudoHeaderChecksum(
                      v51,
                      v74[2],
                      *((unsigned __int8 *)&AddressFamilyInformation + v76 + 3),
                      DataLength,
                      *(unsigned __int16 *)(a4 + 56));
          }
          CurrentMdl = (PMDL)HIWORD(v50);
          v38 = (unsigned int)CurrentMdl + (unsigned __int16)v50;
          v52 = v38 + WORD1(v38);
          if ( *(_WORD *)(a4 + 56) == 6 )
            *(_WORD *)&v48[v23 + 16] = v52;
          else
            *(_WORD *)&v48[v23 + 6] = v52;
        }
        if ( (Feature_5988_5730__private_featureState & 0x10) != 0 )
          v53 = Feature_5988_5730__private_featureState & 1;
        else
          v53 = Feature_5988_5730__private_IsEnabledDeviceUsageNoInline(CurrentMdl, v38, v33);
        v54 = HIDWORD(Alignment->ProtocolReserved[1]);
        v68 = (__int64)(v48 + 14);
        v67 = (v54 & 4) != 0;
        v66 = v54 & 3;
        v65 = *(_DWORD *)(a4 + 68);
        v64 = *(_WORD *)(a4 + 56);
        if ( v53 )
          IppFillIpHeaderForFastSend(
            a5,
            a3,
            a10,
            (_DWORD)v74,
            a7,
            DataLength,
            a2,
            a8,
            v64,
            v65,
            v66,
            v67,
            v86,
            v87,
            v15,
            v68);
        else
          IppFillIpHeaderForFastSend_scrap(
            a5,
            a3,
            v79,
            (_DWORD)v74,
            a7,
            DataLength,
            a2,
            a8,
            v64,
            v65,
            v66,
            v67,
            v86,
            v87,
            v15,
            v68);
        v55 = v81;
        v56 = v82;
        v57 = *(_QWORD *)(a3 + 48);
        v58 = *v80;
        *(_DWORD *)v48 = *v81;
        *((_WORD *)v48 + 2) = *((_WORD *)v55 + 2);
        *(_DWORD *)(v48 + 6) = *(_DWORD *)(v57 + 304);
        v59 = *(_WORD *)(v57 + 308);
        *((_WORD *)v48 + 6) = v58;
        *((_WORD *)v48 + 5) = v59;
        v38 = *(_QWORD *)(*(_QWORD *)(v77 + 104) + 8LL * LockArray_high);
        *(_QWORD *)v38 += v56;
        v33 = v75 + v86 * (a2 + DataLength - v75);
        *(_QWORD *)(v38 + 8) += v33;
        if ( v87 == 1 || v87 == 2 )
        {
          ++*(_QWORD *)(v38 + 16);
          *(_QWORD *)(v38 + 24) += v33;
        }
        else if ( v87 == 3 )
        {
          ++*(_QWORD *)(v38 + 32);
          *(_QWORD *)(v38 + 40) += v33;
        }
        *(_QWORD *)(*(_QWORD *)(a5 + 20264) + v43 + 32) += v56;
        *(_QWORD *)(*(_QWORD *)(a5 + 20264) + v43 + 48) += v56;
        *(_QWORD *)(*(_QWORD *)(a5 + 20264) + v43 + 56) += v33;
        Alignment = (struct _NET_BUFFER *)Alignment->Link.Alignment;
      }
      while ( Alignment );
      v11 = v74;
      v12 = a3;
    }
    if ( !*(_DWORD *)(v15 + 208) )
      *(_QWORD *)(v15 + 208) = *((unsigned int *)v11 + 3);
    FlppSetFlCharacteristics(v15, *(_DWORD *)(v12 + 1008), *(_DWORD *)(v12 + 1004), *(_QWORD *)(v12 + 48));
    v24 = (_QWORD *)v15;
    v15 = *(_QWORD *)v15;
    v32 = ++v69;
    goto LABEL_73;
  }
}
