/*
 * XREFs of Ipv4pReceiveFragment
 * Callers:
 *     Ipv4pReceiveFragmentList
 * Callees:
 *     Feature_TCPIP_IpHealthQei__private_IsEnabledDeviceUsageNoInline
 *     IppCheckReassemblyQuota
 *     IppCreateInReassemblySet
 *     IppDeleteFromReassemblySet
 *     IppIncreaseReassemblySize
 *     IppReassemblyFindLocation
 *     IppReassemblyHashKey
 *     IppReassemblyInsertFragment
 *     IppSendError
 *     IPsecVerifyFragment
 *     Ipv4pReassembleDatagram
 *     McTemplateK0qqq_EtwWriteTransfer
 *     McTemplateK0z_EtwWriteTransfer
 *     ShimIpFragmentInV4
 */

void __fastcall Ipv4pReceiveFragment(__int64 a1)
{
  bool v1; // zf
  __int64 v2; // r13
  __int64 v4; // r12
  __int64 v5; // r15
  __int64 *v6; // rdi
  __int64 v7; // rbp
  unsigned int LockArray_high; // eax
  _DWORD *v9; // r14
  unsigned __int64 v10; // rbx
  int IsEnabledDeviceUsageNoInline; // eax
  int v12; // edi
  int v13; // eax
  __int64 v14; // rcx
  __int64 v15; // rdi
  unsigned int v16; // ebx
  KIRQL v17; // r14
  unsigned __int16 *NextEntryHashTable; // rbx
  __int64 v19; // r8
  unsigned int v20; // eax
  unsigned __int16 v21; // dx
  int v22; // eax
  unsigned __int16 v23; // r8
  int v24; // edx
  unsigned int v25; // ecx
  unsigned int v26; // eax
  unsigned int v27; // edx
  SIZE_T v28; // r13
  SIZE_T v29; // rdx
  char *v30; // rax
  __int64 v31; // r8
  _WORD *v32; // r15
  int v33; // eax
  __int64 v34; // r9
  __int64 *v35; // r13
  _BYTE *v36; // rcx
  unsigned __int16 v37; // ax
  PVOID v38; // rax
  __int64 v39; // r8
  __int64 v40; // rax
  int v41; // eax
  __int64 v42; // rax
  unsigned __int64 v43; // [rsp+50h] [rbp-A8h]
  __int64 *v44; // [rsp+58h] [rbp-A0h]
  POOL_EXTENDED_PARAMETER ExtendedParameters; // [rsp+60h] [rbp-98h] BYREF
  __int64 v46; // [rsp+70h] [rbp-88h] BYREF
  PRTL_DYNAMIC_HASH_TABLE HashTable; // [rsp+78h] [rbp-80h]
  PKSPIN_LOCK SpinLock; // [rsp+80h] [rbp-78h]
  _BYTE *v49; // [rsp+88h] [rbp-70h]
  _RTL_DYNAMIC_HASH_TABLE_CONTEXT Context; // [rsp+90h] [rbp-68h] BYREF
  unsigned __int16 v51; // [rsp+100h] [rbp+8h]
  __int64 v52; // [rsp+108h] [rbp+10h] BYREF
  __int64 *Location; // [rsp+110h] [rbp+18h]
  _DWORD *v54; // [rsp+118h] [rbp+20h]

  v1 = (*(_BYTE *)(a1 + 184) & 4) == 0;
  v2 = *(_QWORD *)(a1 + 8);
  LODWORD(v52) = 18;
  v4 = *(_QWORD *)(v2 + 8);
  v46 = 0LL;
  ExtendedParameters = 0LL;
  if ( !v1
    || (v5 = *(_QWORD *)(a1 + 280), v49 = (_BYTE *)v5, *(_BYTE *)(v5 + 9) == 44)
    || *(_DWORD *)(a1 + 48) != (unsigned __int8)(4 * (*(_BYTE *)v5 & 0xF)) )
  {
    *(_DWORD *)(v2 + 140) = -1073741250;
    return;
  }
  v6 = *(__int64 **)(*(_QWORD *)(a1 + 216) + 8LL);
  v44 = v6;
  v7 = *(_QWORD *)(*v6 + 40);
  LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
  v9 = *(_DWORD **)(v6[112] + 8LL * LockArray_high);
  v10 = ((unsigned __int64)LockArray_high << 8) + *(_QWORD *)(v7 + 20264);
  v54 = v9;
  v43 = v10;
  ++*v9;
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
    ++*(_QWORD *)(v10 + 136);
  }
  else
  {
    ++*(_DWORD *)(v10 + 132);
  }
  if ( (*(_BYTE *)(a1 + 184) & 8) != 0 )
  {
    KeBugCheck(0x4Fu);
  }
  if ( !*(_DWORD *)(v7 + 22460) )
  {
    v12 = 1;
    goto LABEL_71;
  }
  v51 = 8 * __ROR2__(*(_WORD *)(v5 + 6) & 0xFF1F, 8);
  v13 = ShimIpFragmentInV4(
          *(unsigned int **)(a1 + 264),
          *(_QWORD *)(a1 + 216),
          *(_QWORD *)(*(_QWORD *)(a1 + 224) + 8LL),
          *(_DWORD *)(*(_QWORD *)(a1 + 224) + 24LL),
          *(_BYTE *)(a1 + 16) & 1,
          *(_DWORD *)(a1 + 48),
          *(unsigned __int16 *)(v5 + 4),
          v51,
          *(_DWORD *)(v4 + 24),
          v2);
  if ( v2 )
  {
    *(_DWORD *)(v2 + 136) &= ~0x800000u;
  }
  if ( v13 >= 1 )
  {
    v12 = 2;
LABEL_71:
    if ( (Feature_TCPIP_IpHealthQei__private_featureState & 0x10) != 0 )
    {
      v33 = Feature_TCPIP_IpHealthQei__private_featureState & 1;
    }
    else
    {
      v33 = Feature_TCPIP_IpHealthQei__private_IsEnabledDeviceUsageNoInline();
    }
    if ( !v33 )
    {
      ++v9[2];
      ++*(_DWORD *)(v10 + 148);
    }
    goto LABEL_90;
  }
  v14 = *v6;
  LODWORD(Location) = *(unsigned __int16 *)(v5 + 4);
  v15 = *(_QWORD *)(v14 + 40);
  v16 = IppReassemblyHashKey(v14, (int)Location, v5);
  SpinLock = (PKSPIN_LOCK)(v15 + 22352);
  v17 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v15 + 22352));
  HashTable = (PRTL_DYNAMIC_HASH_TABLE)(v15 + 22360);
  memset(&Context, 0, sizeof(Context));
  NextEntryHashTable = (unsigned __int16 *)RtlLookupEntryHashTable(
                                             (PRTL_DYNAMIC_HASH_TABLE)(v15 + 22360),
                                             v16,
                                             &Context);
  if ( !NextEntryHashTable )
  {
LABEL_26:
    NextEntryHashTable = (unsigned __int16 *)IppCreateInReassemblySet(
                                               (PKSPIN_LOCK)(v7 + 22352),
                                               *(void **)(a1 + 280),
                                               v44,
                                               *(unsigned __int16 *)(v5 + 4),
                                               v17);
    if ( NextEntryHashTable )
    {
      *((_DWORD *)NextEntryHashTable + 50) = *(_DWORD *)(*(_QWORD *)(a1 + 8) + 272LL);
      goto LABEL_36;
    }
    v12 = 3;
    if ( unk_140236823 < 0 )
    {
      McTemplateK0z_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        &TCPIP_MEMORY_FAILURES,
        v19,
        L"IPv4 reassembly structure (IPNG)");
    }
LABEL_70:
    v10 = v43;
    v9 = v54;
    goto LABEL_71;
  }
  while ( 1 )
  {
    if ( *((__int64 **)NextEntryHashTable + 7) != v44
      || *((_DWORD *)NextEntryHashTable + 30) != (_DWORD)Location
      || *((_DWORD *)NextEntryHashTable + 39) != *(_DWORD *)(v5 + 12)
      || *((_DWORD *)NextEntryHashTable + 40) != *(_DWORD *)(v5 + 16) )
    {
      goto LABEL_25;
    }
    KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)NextEntryHashTable + 6);
    if ( *((_DWORD *)NextEntryHashTable + 17) != 1 )
    {
      break;
    }
    KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)NextEntryHashTable + 6);
LABEL_25:
    NextEntryHashTable = (unsigned __int16 *)RtlGetNextEntryHashTable(HashTable, &Context);
    if ( !NextEntryHashTable )
    {
      goto LABEL_26;
    }
  }
  KeReleaseSpinLockFromDpcLevel(SpinLock);
  if ( *((_BYTE *)NextEntryHashTable + 153) != *(_BYTE *)(v5 + 9) )
  {
    v12 = 4;
    IppDeleteFromReassemblySet((KSPIN_LOCK *)(v7 + 22352), (__int64)NextEntryHashTable, v17);
    v20 = *(_DWORD *)(a1 + 48) + 9;
    goto LABEL_31;
  }
  if ( *((_DWORD *)NextEntryHashTable + 50) != *(_DWORD *)(*(_QWORD *)(a1 + 8) + 272LL) )
  {
    *((_DWORD *)NextEntryHashTable + 50) = 0;
  }
LABEL_36:
  if ( (int)WfpTransferReassemblyContextForFragments(v2, *((_QWORD *)NextEntryHashTable + 26)) < 0
    && (unk_14023682D & 0x20) != 0 )
  {
    McTemplateK0qqq_EtwWriteTransfer(
      MICROSOFT_TCPIP_PROVIDER_Context,
      &TCPIP_IP_REASSEMBLY_WFP,
      &MICROSOFT_TCPIP_PROVIDER,
      1,
      *((_DWORD *)v44 + 2),
      2);
  }
  *((_DWORD *)NextEntryHashTable + 46) |= *(_DWORD *)(v2 + 136) & 0xFFF00003;
  *((_DWORD *)NextEntryHashTable + 46) |= 1 << (*(_BYTE *)(v5 + 1) & 3);
  if ( v51 || NextEntryHashTable[42] )
  {
    v21 = -21;
  }
  else
  {
    v21 = ~(unsigned __int8)(4 * (*(_BYTE *)v5 & 0xF));
  }
  if ( *(_DWORD *)(v4 + 24) + (unsigned int)v51 > v21 )
  {
    v12 = 5;
    IppDeleteFromReassemblySet((KSPIN_LOCK *)(v7 + 22352), (__int64)NextEntryHashTable, v17);
    v20 = *(_DWORD *)(a1 + 48) + 6;
LABEL_31:
    IppSendError(0, (__int64)&Ipv4Global, a1, 12, 0, _byteswap_ulong(v20), 0);
    goto LABEL_70;
  }
  if ( (int)IPsecVerifyFragment(
              (void **)NextEntryHashTable + 24,
              v2,
              *(_DWORD *)(v7 + 24),
              (unsigned int *)(v5 + 12),
              (unsigned int *)(v5 + 16)) < 0 )
  {
    v12 = 8;
    goto LABEL_47;
  }
  v22 = *(_DWORD *)(v4 + 24);
  if ( !v22 )
  {
    v12 = 9;
    goto LABEL_47;
  }
  if ( (*(_BYTE *)(v5 + 6) & 0x20) != 0 )
  {
    if ( (v22 & 7) != 0 )
    {
      v12 = 6;
      IppDeleteFromReassemblySet((KSPIN_LOCK *)(v7 + 22352), (__int64)NextEntryHashTable, v17);
      IppSendError(0, (__int64)&Ipv4Global, a1, 12, 0, 0x2000000, 0);
      goto LABEL_70;
    }
    v27 = *((_DWORD *)NextEntryHashTable + 35);
    if ( v27 == -1 )
    {
      v23 = v51;
      goto LABEL_63;
    }
    v23 = v51;
    if ( (unsigned int)v51 + v22 <= v27 )
    {
      goto LABEL_63;
    }
LABEL_61:
    v12 = 11;
LABEL_47:
    IppDeleteFromReassemblySet((KSPIN_LOCK *)(v7 + 22352), (__int64)NextEntryHashTable, v17);
    goto LABEL_90;
  }
  v23 = v51;
  v24 = *((_DWORD *)NextEntryHashTable + 35);
  v25 = v22 + v51;
  if ( v24 == -1 )
  {
    v26 = NextEntryHashTable[42];
    *((_DWORD *)NextEntryHashTable + 35) = v25;
    if ( v26 <= v25 && NextEntryHashTable[43] <= v25 )
    {
      goto LABEL_63;
    }
    goto LABEL_61;
  }
  if ( v25 != v24 )
  {
    v12 = 10;
    goto LABEL_47;
  }
LABEL_63:
  Location = IppReassemblyFindLocation(v7, (__int64)NextEntryHashTable, v23, *(_WORD *)(v4 + 24), v17, &v52);
  if ( !Location )
  {
    v12 = v52;
LABEL_90:
    if ( (Feature_TCPIP_IpHealthQei__private_featureState & 0x10) != 0 )
    {
      v41 = Feature_TCPIP_IpHealthQei__private_featureState & 1;
    }
    else
    {
      v41 = Feature_TCPIP_IpHealthQei__private_IsEnabledDeviceUsageNoInline();
    }
    if ( v41 )
    {
      ++v54[2];
      ++*(_QWORD *)(v43 + 152);
    }
    if ( (unk_14023682E & 0x10) != 0 )
    {
      McTemplateK0qqq_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        &TCPIP_IP_REASSEMBLY_DROP,
        &MICROSOFT_TCPIP_PROVIDER,
        v12,
        2,
        *((_DWORD *)v44 + 2));
    }
    v42 = *(_QWORD *)(a1 + 8);
    if ( v42 )
    {
      *(_DWORD *)(v42 + 140) = -1073741285;
    }
    goto LABEL_85;
  }
  v28 = (MmSizeOfMdl((PVOID)0xFFF, *(unsigned int *)(v4 + 24)) + 7) & 0xFFFFFFFFFFFFFFF8uLL;
  if ( v28 >= 0xFFFFFFFFFFFFFFF0uLL || (v29 = v28 + *(unsigned int *)(v4 + 24) + 16LL, v29 < v28 + 16) )
  {
LABEL_69:
    v12 = 3;
    IppDeleteFromReassemblySet((KSPIN_LOCK *)(v7 + 22352), (__int64)NextEntryHashTable, v17);
    goto LABEL_70;
  }
  ExtendedParameters.0 = (_POOL_EXTENDED_PARAMETER::$1CCCF39A159DCC80F6C854C119909C8B)1LL;
  ExtendedParameters.Reserved2 = 0LL;
  v30 = (char *)ExAllocatePool3(POOL_FLAG_UNINITIALIZED|POOL_FLAG_NON_PAGED, v29, 'erPI', &ExtendedParameters, 1u);
  v32 = v30;
  if ( !v30 )
  {
    if ( unk_140236823 < 0 )
    {
      McTemplateK0z_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        &TCPIP_MEMORY_FAILURES,
        v31,
        L"shim for IPv4 reassembly (IPNG)");
    }
    goto LABEL_69;
  }
  v34 = *(unsigned int *)(v4 + 24);
  *((_QWORD *)v30 + 2) = 0LL;
  *((_DWORD *)v30 + 14) = v34;
  v52 = (__int64)&v30[v28 + 16];
  *((_DWORD *)v30 + 15) = ((_WORD)v30 + (_WORD)v28 + 16) & 0xFFF;
  *((_WORD *)v30 + 13) = 0;
  *((_QWORD *)v30 + 6) = (unsigned __int64)&v30[v28 + 16] & 0xFFFFFFFFFFFFF000uLL;
  *((_WORD *)v30 + 12) = 8 * (((unsigned __int64)(((_WORD)v30 + (_WORD)v28 + 16) & 0xFFF) + v34 + 4095) >> 12) + 48;
  MmBuildMdlForNonPagedPool((PMDL)(v30 + 16));
  v35 = Location;
  v32[4] = *(_WORD *)(v4 + 24);
  v32[5] = v51;
  *(_QWORD *)v32 = 0LL;
  if ( v35 == (__int64 *)(NextEntryHashTable + 48) )
  {
    v36 = v49;
    *((_BYTE *)NextEntryHashTable + 190) = v49[9];
    *((_DWORD *)NextEntryHashTable + 54) = *(_DWORD *)(a1 + 316);
    *((_BYTE *)NextEntryHashTable + 220) = *(_BYTE *)(a1 + 312);
    v37 = (unsigned __int8)(4 * (*v36 & 0xF)) - 20;
    NextEntryHashTable[68] = v37;
    if ( v37 )
    {
      ExtendedParameters.Reserved2 = 0LL;
      ExtendedParameters.0 = (_POOL_EXTENDED_PARAMETER::$1CCCF39A159DCC80F6C854C119909C8B)1LL;
      v38 = ExAllocatePool3(
              POOL_FLAG_UNINITIALIZED|POOL_FLAG_NON_PAGED,
              NextEntryHashTable[68],
              'erPI',
              &ExtendedParameters,
              1u);
      *((_QWORD *)NextEntryHashTable + 16) = v38;
      if ( !v38 )
      {
        v12 = 3;
        if ( unk_140236823 < 0 )
        {
          McTemplateK0z_EtwWriteTransfer(
            MICROSOFT_TCPIP_PROVIDER_Context,
            &TCPIP_MEMORY_FAILURES,
            v39,
            L"IPv4 reassembly unfragmentable data (IPNG)");
        }
        IppDeleteFromReassemblySet((KSPIN_LOCK *)(v7 + 22352), (__int64)NextEntryHashTable, v17);
        ExFreePoolWithTag(v32, 0);
        goto LABEL_70;
      }
      IppIncreaseReassemblySize(v7 + 22352, (__int64)NextEntryHashTable, NextEntryHashTable[68], NextEntryHashTable[68]);
      RtlCopyMdlToBuffer(
        *(_QWORD *)(v4 + 32),
        (unsigned int)(*(_DWORD *)(v4 + 40) - *(_DWORD *)(a1 + 48)) + 20LL,
        *((_QWORD *)NextEntryHashTable + 16),
        NextEntryHashTable[68],
        (__int64)&v46);
    }
    v40 = *(_QWORD *)(a1 + 280);
    *((_QWORD *)NextEntryHashTable + 18) = *(_QWORD *)v40;
    *((_DWORD *)NextEntryHashTable + 38) = *(_DWORD *)(v40 + 8);
  }
  RtlCopyMdlToBuffer(*(_QWORD *)(v4 + 32), *(unsigned int *)(v4 + 40), v52, *(unsigned int *)(v4 + 24), (__int64)&v46);
  IppReassemblyInsertFragment((__int64)NextEntryHashTable, v35, (__int64)v32);
  IppIncreaseReassemblySize(v7 + 22352, (__int64)NextEntryHashTable, *(_DWORD *)(v4 + 24) + 256, *(_DWORD *)(v4 + 24));
  if ( NextEntryHashTable[42] == *((_DWORD *)NextEntryHashTable + 35) )
  {
    Ipv4pReassembleDatagram(a1, (__int64)NextEntryHashTable, v17);
  }
  else
  {
    IppCheckReassemblyQuota((PKSPIN_LOCK)(v7 + 22352), (__int64)NextEntryHashTable, v17);
  }
  *(_DWORD *)(*(_QWORD *)(a1 + 8) + 140LL) = -1073741248;
LABEL_85:
  *(_DWORD *)(a1 + 44) = 59;
}
