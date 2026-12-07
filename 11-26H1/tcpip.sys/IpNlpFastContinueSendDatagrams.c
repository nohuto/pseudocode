/*
 * XREFs of IpNlpFastContinueSendDatagrams
 * Callers:
 *     IpNlpFastSendDatagram
 *     IppSendDatagramsCommon
 * Callees:
 *     _guard_dispatch_icall
 *     Feature_5988_5730__private_IsEnabledDeviceUsageNoInline
 *     FlpNdisSendNbls
 *     FlppSetFlCharacteristics
 *     IppFillIpHeaderForFastSend
 *     IppFillIpHeaderForFastSend_scrap
 *     IppIsFragNeededForNbl
 *     IppSlowSendDatagrams
 */

void __fastcall IpNlpFastContinueSendDatagrams(
        _QWORD *a1,
        int a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        char a7,
        char a8,
        unsigned __int8 a9,
        __int64 a10)
{
  __int64 *v11; // r14
  __int64 v12; // rbp
  _BYTE *v13; // r10
  int v14; // r8d
  __int64 v15; // r15
  int *v16; // r9
  unsigned int v17; // ecx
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
  _NET_BUFFER *Alignment; // rdi
  unsigned int v35; // r10d
  int v36; // ecx
  unsigned int v37; // edx
  __int64 v38; // r8
  unsigned int v39; // eax
  int v40; // eax
  int v41; // ecx
  int v42; // eax
  unsigned __int64 v43; // rbp
  unsigned int DataLength; // esi
  unsigned int CurrentMdlOffset; // eax
  MDL *CurrentMdl; // rcx
  char *MappedSystemVa; // rax
  char *v48; // r14
  int v49; // r8d
  unsigned __int32 v50; // ecx
  unsigned int v51; // edx
  __int64 v52; // rcx
  __int16 v53; // ax
  int v54; // eax
  int v55; // ecx
  _DWORD *v56; // r8
  __int64 v57; // r11
  __int64 v58; // rdx
  __int16 v59; // cx
  __int16 v60; // ax
  _QWORD *v61; // rdx
  __int64 v62; // r8
  __int64 v63; // rax
  __int64 v64; // rdx
  __int64 (__fastcall *v65)(); // rax
  __int64 v66; // rcx
  __int64 BugCheckOnFailure; // [rsp+20h] [rbp-118h]
  __int16 v68; // [rsp+40h] [rbp-F8h]
  unsigned int v69; // [rsp+48h] [rbp-F0h]
  char v70; // [rsp+50h] [rbp-E8h]
  char v71; // [rsp+58h] [rbp-E0h]
  __int64 v72; // [rsp+78h] [rbp-C0h]
  ULONG v73; // [rsp+80h] [rbp-B8h]
  unsigned int v74; // [rsp+84h] [rbp-B4h]
  unsigned int v75; // [rsp+84h] [rbp-B4h]
  int v76; // [rsp+88h] [rbp-B0h]
  unsigned int LockArray_high; // [rsp+8Ch] [rbp-ACh]
  __int64 *v78; // [rsp+98h] [rbp-A0h]
  int v79; // [rsp+A0h] [rbp-98h]
  __int64 v80; // [rsp+A8h] [rbp-90h]
  __int64 v81; // [rsp+B0h] [rbp-88h]
  __int128 v82; // [rsp+B8h] [rbp-80h] BYREF
  _BYTE *v83; // [rsp+C8h] [rbp-70h]
  __int16 *v84; // [rsp+D0h] [rbp-68h]
  _DWORD *v85; // [rsp+D8h] [rbp-60h]
  __int64 v86; // [rsp+E0h] [rbp-58h]
  unsigned int v90; // [rsp+158h] [rbp+20h]
  int v91; // [rsp+168h] [rbp+30h]

  v82 = 0LL;
  v11 = *(__int64 **)(a4 + 32);
  v12 = a3;
  v13 = *(_BYTE **)(a4 + 24);
  v14 = a2;
  v15 = *(_QWORD *)a4;
  v16 = (int *)a5;
  v17 = *((_DWORD *)v11 + 28);
  LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
  v81 = *(_QWORD *)(a6 + 16);
  v18 = *(_WORD *)(a5 + 28) & 1;
  v78 = v11;
  v83 = v13;
  v74 = v17;
  v19 = 18LL * v18;
  v80 = v19;
  v20 = *((unsigned __int8 *)&AddressFamilyInformation + v19 + 3);
  if ( (Feature_5988_5730__private_featureState & 0x10) != 0 )
  {
    IsEnabledDeviceUsageNoInline = Feature_5988_5730__private_featureState & 1;
  }
  else
  {
    IsEnabledDeviceUsageNoInline = Feature_5988_5730__private_IsEnabledDeviceUsageNoInline();
    v16 = (int *)a5;
    v14 = a2;
    v17 = v74;
    v19 = v80;
    v13 = v83;
  }
  if ( IsEnabledDeviceUsageNoInline )
  {
    if ( *(_DWORD *)(a10 + 32) < v17 )
    {
      v17 = *(_DWORD *)(a10 + 32);
    }
  }
  else if ( v13 && *((_DWORD *)v13 + 27) < v17 )
  {
    v17 = *((_DWORD *)v13 + 27);
  }
  if ( v15 )
  {
    v22 = v17 - v14;
    v23 = (unsigned int)(v14 + 14);
    v75 = v22;
    v85 = (_DWORD *)(v20 + a6 + 168);
    v24 = 0LL;
    v73 = 0;
    v25 = (_DWORD)v23 << 16;
    v76 = (_DWORD)v23 << 20;
    while ( 1 )
    {
      if ( !a1 || *(_WORD *)(a4 + 56) != 17 )
      {
        goto LABEL_22;
      }
      if ( !IppIsFragNeededForNbl(v15, v22) )
      {
        break;
      }
      v28 = (_QWORD *)v15;
      if ( v27 )
      {
        *(_QWORD *)&v82 = *(_QWORD *)a4;
        *v24 = 0LL;
        v29 = *(_QWORD *)(v12 + 120);
        DWORD2(v82) = v27;
        v30 = *(void (__fastcall **)(__int64, _QWORD, __int128 *, int *))(*(_QWORD *)(v29 + 24) + 64LL);
        v31 = *(_QWORD *)(v81 + 32);
        if ( v30 == v26 )
        {
          FlpNdisSendNbls(
            v31,
            v82,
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
          v30(v31, a9, &v82, v16);
        }
        v73 = 0;
        v24 = 0LL;
      }
      *(_QWORD *)a4 = v15;
      v15 = *(_QWORD *)v15;
      *v28 = 0LL;
      IppSlowSendDatagrams(a1, a4, 4);
      v32 = v73;
      *(_QWORD *)a4 = v15;
LABEL_73:
      v16 = (int *)a5;
      v11 = v78;
      v22 = v75;
      v19 = v80;
      v25 = (_DWORD)v23 << 16;
      if ( !v15 )
      {
        if ( v32 )
        {
          v63 = *(_QWORD *)(v12 + 120);
          v64 = *(_QWORD *)a4;
          *(_QWORD *)&v82 = *(_QWORD *)a4;
          DWORD2(v82) = v32;
          v65 = *(__int64 (__fastcall **)())(*(_QWORD *)(v63 + 24) + 64LL);
          v66 = *(_QWORD *)(v81 + 32);
          if ( v65 == FlFastSendPackets )
          {
            FlpNdisSendNbls(
              v66,
              v64,
              0LL,
              *((_WORD *)&AddressFamilyInformation
              + 9 * (*(_WORD *)(*(_QWORD *)(*(_QWORD *)(v66 + 72) + 32LL) + 92LL) & 1)),
              v32,
              0,
              a9);
          }
          else
          {
            LOBYTE(v16) = 1;
            ((void (__fastcall *)(__int64, _QWORD, __int128 *, int *))v65)(v66, a9, &v82, v16);
          }
        }
        return;
      }
    }
    v25 = (_DWORD)v23 << 16;
LABEL_22:
    v33 = *(_QWORD *)(v15 + 160);
    Alignment = *(_NET_BUFFER **)(v15 + 8);
    if ( (_DWORD)v33 )
    {
      v35 = (((unsigned int)v33 & 0xFFFFF) + HIDWORD(Alignment->ProtocolReserved[0]) - 1)
          / ((unsigned int)v33 & 0xFFFFF);
      v90 = v35;
      v36 = v33 ^ (v76 ^ v33) & 0x3FF00000;
      if ( (v33 & 0x40000000) != 0 )
      {
        v37 = 0;
        v91 = 2;
        if ( v16 != &Ipv4Global )
        {
          v37 = 0x80000000;
        }
        *(_DWORD *)(v15 + 160) = v36 & 0x7FFFFFFF | v37;
      }
      else
      {
        v91 = 1;
        *(_DWORD *)(v15 + 160) = v36;
      }
    }
    else
    {
      v38 = *(_QWORD *)(v15 + 320);
      if ( (_DWORD)v38 )
      {
        v91 = 3;
        v35 = (((unsigned int)v38 & 0xFFFFF) + HIDWORD(Alignment->ProtocolReserved[0]) - 1)
            / ((unsigned int)v38 & 0xFFFFF);
        v39 = 0;
        if ( v16 != &Ipv4Global )
        {
          v39 = 0x80000000;
        }
        *(_DWORD *)(v15 + 320) = (v38 ^ (v76 ^ v38) & 0x3FF00000) & 0x7FFFFFFF | v39;
      }
      else
      {
        v40 = *(_DWORD *)(v15 + 144);
        v91 = 0;
        if ( *(_WORD *)(a4 + 56) == 6 )
        {
          v41 = (v40 | 4) ^ (v25 ^ (v40 | 4)) & 0x3FF0000;
        }
        else
        {
          v41 = v40 | 8;
        }
        v42 = 2;
        v35 = 1;
        if ( v16 == &Ipv4Global )
        {
          v42 = 17;
        }
        *(_DWORD *)(v15 + 144) = v41 | v42;
      }
      v90 = v35;
    }
    if ( Alignment )
    {
      v84 = (__int16 *)((char *)&AddressFamilyInformation + v19);
      v86 = v35;
      v43 = (unsigned __int64)LockArray_high << 8;
      do
      {
        DataLength = Alignment->DataLength;
        v79 = HIDWORD(Alignment->ProtocolReserved[0]);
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
        {
          MappedSystemVa = (char *)CurrentMdl->MappedSystemVa;
        }
        else
        {
          MappedSystemVa = (char *)MmMapLockedPagesSpecifyCache(CurrentMdl, 0, MmCached, 0LL, 0, 0x40000000u);
        }
        v48 = &MappedSystemVa[Alignment->CurrentMdlOffset];
        if ( !v91 )
        {
          v49 = *(_DWORD *)(a4 + 52);
          if ( v49 )
          {
            v50 = _byteswap_ulong(DataLength);
            v51 = v49 + HIWORD(v50) + (unsigned __int16)v50;
          }
          else
          {
            v52 = **(_QWORD **)(*v78 + 16);
            if ( !v52 || *(_WORD *)(a4 + 56) == 1 )
            {
              v51 = 0;
            }
            else
            {
              LODWORD(BugCheckOnFailure) = *(unsigned __int16 *)(a4 + 56);
              v51 = NetioPhComputePseudoHeaderChecksum(
                      v52,
                      v78[2],
                      *((unsigned __int8 *)&AddressFamilyInformation + v80 + 3),
                      DataLength,
                      BugCheckOnFailure);
            }
          }
          v53 = HIWORD(v51) + v51 + ((unsigned int)(HIWORD(v51) + (unsigned __int16)v51) >> 16);
          if ( *(_WORD *)(a4 + 56) == 6 )
          {
            *(_WORD *)&v48[v23 + 16] = v53;
          }
          else
          {
            *(_WORD *)&v48[v23 + 6] = v53;
          }
        }
        if ( (Feature_5988_5730__private_featureState & 0x10) != 0 )
        {
          v54 = Feature_5988_5730__private_featureState & 1;
        }
        else
        {
          v54 = Feature_5988_5730__private_IsEnabledDeviceUsageNoInline();
        }
        v55 = HIDWORD(Alignment->ProtocolReserved[1]);
        v72 = (__int64)(v48 + 14);
        v71 = (v55 & 4) != 0;
        v70 = v55 & 3;
        v69 = *(_DWORD *)(a4 + 68);
        v68 = *(_WORD *)(a4 + 56);
        if ( v54 )
        {
          IppFillIpHeaderForFastSend(
            (int *)a5,
            a3,
            (UINT8 *)a10,
            v78,
            a7,
            DataLength,
            a2,
            a8,
            v68,
            v69,
            v70,
            v71,
            v90,
            v91,
            v15,
            v72);
        }
        else
        {
          IppFillIpHeaderForFastSend_scrap(
            a5,
            a3,
            v83,
            (volatile signed __int32 *)v78,
            a7,
            DataLength,
            a2,
            a8,
            v68,
            v69,
            v70,
            v71,
            v90,
            v91,
            v15,
            v72);
        }
        v56 = v85;
        v57 = v86;
        v58 = *(_QWORD *)(a3 + 48);
        v59 = *v84;
        *(_DWORD *)v48 = *v85;
        *((_WORD *)v48 + 2) = *((_WORD *)v56 + 2);
        *(_DWORD *)(v48 + 6) = *(_DWORD *)(v58 + 304);
        v60 = *(_WORD *)(v58 + 308);
        *((_WORD *)v48 + 6) = v59;
        *((_WORD *)v48 + 5) = v60;
        v61 = *(_QWORD **)(*(_QWORD *)(v81 + 104) + 8LL * LockArray_high);
        *v61 += v57;
        v62 = v79 + v90 * (a2 + DataLength - v79);
        v61[1] += v62;
        if ( v91 == 1 || v91 == 2 )
        {
          ++v61[2];
          v61[3] += v62;
        }
        else if ( v91 == 3 )
        {
          ++v61[4];
          v61[5] += v62;
        }
        *(_QWORD *)(*(_QWORD *)(a5 + 20264) + v43 + 32) += v57;
        *(_QWORD *)(*(_QWORD *)(a5 + 20264) + v43 + 48) += v57;
        *(_QWORD *)(*(_QWORD *)(a5 + 20264) + v43 + 56) += v62;
        Alignment = (_NET_BUFFER *)Alignment->Link.Alignment;
      }
      while ( Alignment );
      v11 = v78;
      v12 = a3;
    }
    if ( !*(_DWORD *)(v15 + 208) )
    {
      *(_QWORD *)(v15 + 208) = *((unsigned int *)v11 + 3);
    }
    FlppSetFlCharacteristics(v15, *(_DWORD *)(v12 + 1008), *(_DWORD *)(v12 + 1004), *(_QWORD *)(v12 + 48));
    v24 = (_QWORD *)v15;
    v15 = *(_QWORD *)v15;
    v32 = ++v73;
    goto LABEL_73;
  }
}
