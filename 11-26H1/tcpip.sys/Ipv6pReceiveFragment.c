/*
 * XREFs of Ipv6pReceiveFragment
 * Callers:
 *     Ipv6pReceiveFragmentList
 * Callees:
 *     Feature_TCPIP_IpHealthQei__private_IsEnabledDeviceUsageNoInline
 *     IppCheckReassemblyQuota
 *     IppCreateInReassemblySet
 *     IppDeleteFromReassemblySet
 *     IppFindNlExtensionHeaderClient
 *     IppFindNlFinalHeaderClient
 *     IppIncreaseReassemblySize
 *     IppInspectFragmentIn
 *     IppReassemblyFindLocation
 *     IppReassemblyInsertFragment
 *     IppSendError
 *     IPsecVerifyFragment
 *     Ipv6pFragmentLookup
 *     Ipv6pReassembleDatagram
 *     McTemplateK0qqq_EtwWriteTransfer
 *     McTemplateK0z_EtwWriteTransfer
 *     NetioAdvanceNetBuffer
 *     NetioRetreatNetBuffer
 */

void __fastcall Ipv6pReceiveFragment(__int64 a1)
{
  __int64 v2; // rcx
  bool v3; // zf
  __int64 v4; // r13
  __int64 v5; // r15
  __int64 LockArray_high; // r12
  __int64 v7; // rdi
  _DWORD *v8; // r14
  __int64 v9; // r12
  int IsEnabledDeviceUsageNoInline; // eax
  int v11; // esi
  _BYTE *DataBuffer; // rax
  unsigned __int8 *v13; // rsi
  __int16 v14; // ax
  __int16 v15; // r14
  __int16 v16; // ax
  char v17; // di
  char v18; // r9
  int v19; // edx
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v20; // rax
  KIRQL v21; // r14
  KSPIN_LOCK *v22; // rdi
  __int64 v23; // r8
  _DWORD *v24; // r9
  int v25; // ecx
  unsigned __int16 v26; // dx
  int v27; // eax
  unsigned int v28; // ecx
  unsigned int v29; // eax
  _QWORD *v30; // rax
  SIZE_T v31; // rdx
  char *v32; // rax
  __int64 v33; // r8
  __int64 v34; // rsi
  int v35; // eax
  unsigned int v36; // r8d
  __int64 v37; // r9
  _QWORD *v38; // r10
  __int64 v39; // r10
  __int16 v40; // ax
  PVOID v41; // rax
  __int64 v42; // r8
  __int16 v43; // cx
  int v44; // eax
  __int64 v45; // rax
  int v46; // [rsp+28h] [rbp-81h]
  _DWORD *v47; // [rsp+60h] [rbp-49h]
  __int64 v48; // [rsp+68h] [rbp-41h]
  __int64 v49; // [rsp+70h] [rbp-39h]
  __int64 *Location; // [rsp+70h] [rbp-39h]
  __int64 v51; // [rsp+78h] [rbp-31h] BYREF
  __int64 *v52; // [rsp+80h] [rbp-29h]
  POOL_EXTENDED_PARAMETER ExtendedParameters; // [rsp+88h] [rbp-21h] BYREF
  _DWORD *v54; // [rsp+98h] [rbp-11h] BYREF
  __int64 v55; // [rsp+A0h] [rbp-9h] BYREF
  _BYTE *v56; // [rsp+A8h] [rbp-1h]
  __int64 v57; // [rsp+B0h] [rbp+7h]
  KIRQL NewIrql; // [rsp+110h] [rbp+67h] BYREF
  unsigned __int16 v59; // [rsp+118h] [rbp+6Fh]
  _QWORD *v60; // [rsp+120h] [rbp+77h] BYREF
  PVOID P; // [rsp+128h] [rbp+7Fh] BYREF

  LODWORD(v51) = 18;
  NewIrql = 0;
  v2 = *(_QWORD *)(a1 + 8);
  v49 = v2;
  v3 = (*(_BYTE *)(a1 + 184) & 4) == 0;
  v4 = *(_QWORD *)(v2 + 8);
  v55 = 0LL;
  ExtendedParameters = 0LL;
  if ( !v3 )
  {
    *(_DWORD *)(v2 + 140) = -1073741250;
    return;
  }
  v52 = *(__int64 **)(*(_QWORD *)(a1 + 216) + 8LL);
  v5 = *(_QWORD *)(*v52 + 40);
  LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
  v7 = *(_QWORD *)(v5 + 20264);
  v48 = v7;
  v8 = *(_DWORD **)(v52[112] + 8 * LockArray_high);
  v9 = LockArray_high << 8;
  v47 = v8;
  ++*v8;
  if ( (Feature_TCPIP_IpHealthQei__private_featureState & 0x10) != 0 )
  {
    IsEnabledDeviceUsageNoInline = Feature_TCPIP_IpHealthQei__private_featureState & 1;
  }
  else
  {
    IsEnabledDeviceUsageNoInline = Feature_TCPIP_IpHealthQei__private_IsEnabledDeviceUsageNoInline();
  }
  if ( IsEnabledDeviceUsageNoInline )
  {
    ++*(_QWORD *)(v7 + v9 + 136);
  }
  else
  {
    ++*(_DWORD *)(v7 + v9 + 132);
  }
  if ( (*(_BYTE *)(a1 + 184) & 8) != 0 && !*(_BYTE *)(v5 + 19727) )
  {
    v11 = 16;
    goto LABEL_76;
  }
  if ( (*(_BYTE *)(a1 + 185) & 4) != 0 )
  {
    v11 = 15;
    v46 = _byteswap_ulong(*(_DWORD *)(a1 + 48));
LABEL_14:
    IppSendError(0, (__int64)&Ipv6Global, a1, 4, 0, v46, 0);
LABEL_76:
    if ( (Feature_TCPIP_IpHealthQei__private_featureState & 0x10) != 0 )
    {
      v35 = Feature_TCPIP_IpHealthQei__private_featureState & 1;
    }
    else
    {
      v35 = Feature_TCPIP_IpHealthQei__private_IsEnabledDeviceUsageNoInline();
    }
    if ( !v35 )
    {
      ++v8[2];
      ++*(_DWORD *)(v7 + v9 + 148);
    }
    goto LABEL_100;
  }
  DataBuffer = NdisGetDataBuffer((PNET_BUFFER)v4, 8u, 0LL, 1u, 0);
  v56 = DataBuffer;
  v13 = DataBuffer;
  if ( !DataBuffer )
  {
    v11 = 3;
    if ( *(_DWORD *)(v4 + 24) >= 8u )
    {
      goto LABEL_76;
    }
    v46 = 0x4000000;
    goto LABEL_14;
  }
  if ( !*DataBuffer )
  {
    v11 = 7;
    IppSendError(0, (__int64)&Ipv6Global, a1, 4, 1, _byteswap_ulong(*(_DWORD *)(a1 + 48)), 0);
    goto LABEL_76;
  }
  v14 = *((_WORD *)DataBuffer + 1);
  v15 = __ROR2__(v14 & 0xF8FF, 8);
  v59 = v15;
  if ( !*(_DWORD *)(v5 + 22460) && (v15 || (v14 & 0x100) != 0) )
  {
    v11 = 1;
LABEL_25:
    v8 = v47;
    goto LABEL_76;
  }
  if ( (int)IppInspectFragmentIn(
              41,
              *(unsigned int **)(a1 + 264),
              *(_QWORD *)(a1 + 216),
              *(_QWORD *)(*(_QWORD *)(a1 + 224) + 8LL),
              *(_DWORD *)(*(_QWORD *)(a1 + 224) + 24LL),
              *(_BYTE *)(a1 + 16) & 1,
              *(_DWORD *)(a1 + 48),
              *((_DWORD *)v13 + 1),
              v15,
              *(_DWORD *)(v4 + 24) - 8,
              v49) >= 1 )
  {
    v11 = 2;
    goto LABEL_25;
  }
  LOWORD(v60) = *(_WORD *)(a1 + 48);
  NetioAdvanceNetBuffer((_NET_BUFFER *)v4, 8u);
  *(_DWORD *)(a1 + 48) += 8;
  if ( !v15 )
  {
    if ( !_bittest16((const signed __int16 *)v13 + 1, 8u) )
    {
      v16 = (__int16)v60;
      *(_BYTE *)(a1 + 187) |= 1u;
      *(_WORD *)(a1 + 290) = v16;
      ++v47[1];
      ++*(_DWORD *)(v7 + v9 + 144);
      *(_DWORD *)(a1 + 44) = *v13;
      return;
    }
    LODWORD(v60) = *v13;
    LODWORD(P) = 0;
    v54 = 0LL;
    v17 = 0;
    if ( (int)NetioPhSkipAllIpv6Options(v4, 0LL, (__int64)&v60, (__int64)&P) >= 0 )
    {
      if ( (unsigned int)((_DWORD)v60 - 50) <= 1 )
      {
        IppFindNlExtensionHeaderClient(v5, (int)v60, v49, &v54);
        v18 = 1;
      }
      else
      {
        IppFindNlFinalHeaderClient(v5, (int)v60, &v54);
      }
      if ( v54 && *v54 > *(_DWORD *)(v4 + 24) )
      {
        v17 = v18;
      }
    }
    if ( NetioRetreatNetBuffer((_NET_BUFFER *)v4, (ULONG)P, 0) < 0 )
    {
      __int2c();
    }
    if ( v17 )
    {
      v11 = 17;
      IppSendError(0, (__int64)&Ipv6Global, a1, 4, 3, 0, 0);
LABEL_100:
      if ( (Feature_TCPIP_IpHealthQei__private_featureState & 0x10) != 0 )
      {
        v44 = Feature_TCPIP_IpHealthQei__private_featureState & 1;
      }
      else
      {
        v44 = Feature_TCPIP_IpHealthQei__private_IsEnabledDeviceUsageNoInline();
      }
      if ( v44 )
      {
        ++v47[2];
        ++*(_QWORD *)(v48 + v9 + 152);
      }
      if ( (unk_14023682E & 0x10) != 0 )
      {
        McTemplateK0qqq_EtwWriteTransfer(
          MICROSOFT_TCPIP_PROVIDER_Context,
          &TCPIP_IP_REASSEMBLY_DROP,
          &MICROSOFT_TCPIP_PROVIDER,
          v11,
          2,
          *((_DWORD *)v52 + 2));
      }
      v45 = *(_QWORD *)(a1 + 8);
      if ( v45 )
      {
        *(_DWORD *)(v45 + 140) = -1073741285;
      }
      goto LABEL_109;
    }
  }
  v19 = *((_DWORD *)v13 + 1);
  v60 = *(_QWORD **)(a1 + 280);
  v20 = Ipv6pFragmentLookup(v52, v19, v60, &NewIrql);
  v21 = NewIrql;
  v22 = (KSPIN_LOCK *)v20;
  if ( v20 )
  {
    if ( LODWORD(v20[8].Linkage.Blink) != *(_DWORD *)(*(_QWORD *)(a1 + 8) + 272LL) )
    {
      LODWORD(v20[8].Linkage.Blink) = 0;
    }
  }
  else
  {
    v22 = IppCreateInReassemblySet((PKSPIN_LOCK)(v5 + 22352), *(void **)(a1 + 280), v52, *((_DWORD *)v13 + 1), NewIrql);
    if ( !v22 )
    {
      v11 = 3;
      if ( unk_140236823 < 0 )
      {
        McTemplateK0z_EtwWriteTransfer(
          MICROSOFT_TCPIP_PROVIDER_Context,
          &TCPIP_MEMORY_FAILURES,
          v23,
          L"IPv6 reassembly structure (IPNG)");
      }
      goto LABEL_75;
    }
    *((_DWORD *)v22 + 50) = *(_DWORD *)(*(_QWORD *)(a1 + 8) + 272LL);
  }
  if ( (int)WfpTransferReassemblyContextForFragments(v49, v22[26]) < 0 && (unk_14023682D & 0x20) != 0 )
  {
    McTemplateK0qqq_EtwWriteTransfer(
      MICROSOFT_TCPIP_PROVIDER_Context,
      &TCPIP_IP_REASSEMBLY_WFP,
      &MICROSOFT_TCPIP_PROVIDER,
      1,
      *((_DWORD *)v52 + 2),
      23);
  }
  v24 = v60;
  *((_DWORD *)v22 + 46) |= *(_DWORD *)(v49 + 136) & 0xFFF00003;
  *((_DWORD *)v22 + 46) |= 1 << ((*v24 >> 12) & 3);
  if ( *(_DWORD *)(v4 + 24) + (unsigned int)v59 > 0xFFFF )
  {
    v11 = 5;
    IppDeleteFromReassemblySet((KSPIN_LOCK *)(v5 + 22352), (__int64)v22, v21);
    IppSendError(0, (__int64)&Ipv6Global, a1, 4, 0, _byteswap_ulong(*(_DWORD *)(a1 + 48) - 6), 0);
    goto LABEL_75;
  }
  if ( (int)IPsecVerifyFragment((void **)v22 + 24, v49, *(_DWORD *)(v5 + 24), v24 + 2, v24 + 6) < 0 )
  {
    v11 = 8;
LABEL_57:
    IppDeleteFromReassemblySet((KSPIN_LOCK *)(v5 + 22352), (__int64)v22, v21);
    goto LABEL_100;
  }
  v25 = *(_DWORD *)(v4 + 24);
  v26 = v59;
  if ( !v25 && (v59 || (*((_WORD *)v13 + 1) & 0x100) != 0) )
  {
    v11 = 9;
    goto LABEL_57;
  }
  if ( (*((_WORD *)v13 + 1) & 0x100) == 0 )
  {
    v27 = *((_DWORD *)v22 + 35);
    v28 = v59 + v25;
    if ( v27 != -1 )
    {
      if ( v28 != v27 )
      {
        v11 = 10;
        goto LABEL_57;
      }
      goto LABEL_68;
    }
    v29 = *((unsigned __int16 *)v22 + 42);
    *((_DWORD *)v22 + 35) = v28;
    if ( v29 <= v28 && *((unsigned __int16 *)v22 + 43) <= v28 )
    {
      goto LABEL_68;
    }
LABEL_82:
    v11 = 11;
    goto LABEL_57;
  }
  if ( (v25 & 7) != 0 )
  {
    v11 = 6;
    IppDeleteFromReassemblySet((KSPIN_LOCK *)(v5 + 22352), (__int64)v22, v21);
    IppSendError(0, (__int64)&Ipv6Global, a1, 4, 0, 0x4000000, 0);
    goto LABEL_75;
  }
  v36 = *((_DWORD *)v22 + 35);
  if ( v36 != -1 && v25 + (unsigned int)v59 > v36 )
  {
    goto LABEL_82;
  }
LABEL_68:
  Location = IppReassemblyFindLocation(v5, (__int64)v22, v26, *(_WORD *)(v4 + 24), v21, &v51);
  if ( !Location )
  {
    v11 = v51;
    goto LABEL_100;
  }
  v30 = (_QWORD *)((MmSizeOfMdl((PVOID)0xFFF, *(unsigned int *)(v4 + 24)) + 7) & 0xFFFFFFFFFFFFFFF8uLL);
  v60 = v30;
  if ( (unsigned __int64)v30 >= 0xFFFFFFFFFFFFFFF0uLL )
  {
    goto LABEL_74;
  }
  v31 = (SIZE_T)v30 + *(unsigned int *)(v4 + 24) + 16;
  if ( v31 < (unsigned __int64)(v30 + 2) )
  {
    goto LABEL_74;
  }
  ExtendedParameters.Reserved2 = 0LL;
  ExtendedParameters.0 = (_POOL_EXTENDED_PARAMETER::$1CCCF39A159DCC80F6C854C119909C8B)1LL;
  v32 = (char *)ExAllocatePool3(POOL_FLAG_UNINITIALIZED|POOL_FLAG_NON_PAGED, v31, 'erPI', &ExtendedParameters, 1u);
  P = v32;
  v34 = (__int64)v32;
  if ( !v32 )
  {
    if ( unk_140236823 < 0 )
    {
      McTemplateK0z_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        &TCPIP_MEMORY_FAILURES,
        v33,
        L"shim for IPv6 reassembly (IPNG)");
    }
LABEL_74:
    v11 = 3;
    IppDeleteFromReassemblySet((KSPIN_LOCK *)(v5 + 22352), (__int64)v22, v21);
LABEL_75:
    v8 = v47;
    v7 = v48;
    goto LABEL_76;
  }
  v37 = *(unsigned int *)(v4 + 24);
  v38 = v60 + 2;
  *((_QWORD *)v32 + 2) = 0LL;
  v39 = (__int64)v38 + (_QWORD)v32;
  *((_WORD *)v32 + 13) = 0;
  v57 = v39;
  *((_DWORD *)v32 + 14) = v37;
  *((_QWORD *)v32 + 6) = v39 & 0xFFFFFFFFFFFFF000uLL;
  *((_WORD *)v32 + 12) = 8 * (((unsigned __int64)(v39 & 0xFFF) + v37 + 4095) >> 12) + 48;
  *((_DWORD *)v32 + 15) = v39 & 0xFFF;
  MmBuildMdlForNonPagedPool((PMDL)(v32 + 16));
  *(_WORD *)(v34 + 8) = *(_WORD *)(v4 + 24);
  *(_WORD *)(v34 + 10) = v59;
  *(_QWORD *)v34 = 0LL;
  if ( Location == (__int64 *)(v22 + 12) )
  {
    *((_BYTE *)v22 + 190) = *v56;
    *((_DWORD *)v22 + 54) = *(_DWORD *)(a1 + 316);
    *((_BYTE *)v22 + 220) = *(_BYTE *)(a1 + 312);
    v40 = *(_WORD *)(a1 + 48) - 48;
    *((_WORD *)v22 + 68) = v40;
    if ( v40 )
    {
      ExtendedParameters.Reserved2 = 0LL;
      ExtendedParameters.0 = (_POOL_EXTENDED_PARAMETER::$1CCCF39A159DCC80F6C854C119909C8B)1LL;
      v41 = ExAllocatePool3(POOL_FLAG_NON_PAGED, *((unsigned __int16 *)v22 + 68), 'erPI', &ExtendedParameters, 1u);
      v22[16] = (KSPIN_LOCK)v41;
      if ( !v41 )
      {
        v11 = 3;
        if ( unk_140236823 < 0 )
        {
          McTemplateK0z_EtwWriteTransfer(
            MICROSOFT_TCPIP_PROVIDER_Context,
            &TCPIP_MEMORY_FAILURES,
            v42,
            L"IPv6 reassembly unfragmentable data (IPNG)");
        }
        IppDeleteFromReassemblySet((KSPIN_LOCK *)(v5 + 22352), (__int64)v22, v21);
        ExFreePoolWithTag(P, 0);
        goto LABEL_75;
      }
      IppIncreaseReassemblySize(
        v5 + 22352,
        (__int64)v22,
        *((unsigned __int16 *)v22 + 68),
        *((unsigned __int16 *)v22 + 68));
      RtlCopyMdlToBuffer(
        *(_QWORD *)(v4 + 32),
        (unsigned int)(*(_DWORD *)(v4 + 40) - *(_DWORD *)(a1 + 48)) + 40LL,
        v22[16],
        *((unsigned __int16 *)v22 + 68),
        (__int64)&v55);
      v43 = *(_WORD *)(a1 + 290);
    }
    else
    {
      v43 = 6;
    }
    *((_WORD *)v22 + 94) = v43;
    v21 = NewIrql;
    v22[18] = **(_QWORD **)(a1 + 280);
  }
  RtlCopyMdlToBuffer(*(_QWORD *)(v4 + 32), *(unsigned int *)(v4 + 40), v57, *(unsigned int *)(v4 + 24), (__int64)&v55);
  IppReassemblyInsertFragment((__int64)v22, Location, v34);
  IppIncreaseReassemblySize(v5 + 22352, (__int64)v22, *(_DWORD *)(v4 + 24) + 256, *(_DWORD *)(v4 + 24));
  if ( *((unsigned __int16 *)v22 + 42) == *((_DWORD *)v22 + 35) )
  {
    Ipv6pReassembleDatagram(a1, (__int64)v22, v21);
  }
  else
  {
    IppCheckReassemblyQuota((PKSPIN_LOCK)(v5 + 22352), (__int64)v22, v21);
  }
  *(_DWORD *)(*(_QWORD *)(a1 + 8) + 140LL) = -1073741248;
LABEL_109:
  *(_DWORD *)(a1 + 44) = 59;
}
