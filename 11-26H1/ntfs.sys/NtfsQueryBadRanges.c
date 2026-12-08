/*
 * XREFs of NtfsQueryBadRanges
 * Callers:
 *     NtfsUserFsRequest
 * Callees:
 *     __security_check_cookie
 *     FsLibGetBadAddressRanges
 *     McTemplateU0dd_EtwWriteTransfer
 *     McTemplateU0pdu_EtwWriteTransfer
 *     McTemplateU0piiii_EtwWriteTransfer
 *     McTemplateU0qiii_EtwWriteTransfer
 *     memmove
 *     memset
 *     NtfsAcquirePagingShared
 *     NtfsAcquireSharedFcb
 *     NtfsAttachCorruption_BadOrOrphanFRS
 *     NtfsAttachRepairInfoPriv
 *     NtfsCleanupAttributeContext
 *     NtfsExtendedCompleteRequestInternal
 *     NtfsLookupAllocation
 *     NtfsLookupInFileRecord
 *     NtfsPreloadAllocationInternal
 *     NtfsRaiseStatusInternal
 *     NtfsReleaseFcbEx
 *     NtfsReleasePagingResourcePriv
 *     NtfsStatusTraceAndDebugInternal
 *     NtfsUpdateScbFromAttribute
 */

__int64 __fastcall NtfsQueryBadRanges(__int64 a1, __int64 *a2)
{
  _BYTE *PoolWithTag; // r9
  __int64 v5; // rax
  unsigned int v6; // r10d
  SIZE_T v7; // r13
  __int64 v8; // r14
  __int64 *v9; // rcx
  __int64 v10; // rdx
  __int64 v11; // r8
  __int64 v12; // rsi
  __int64 v13; // r8
  int v14; // eax
  signed int BadAddressRanges; // ebx
  signed int v16; // r15d
  unsigned int v17; // ecx
  unsigned __int64 v18; // rax
  int v19; // ecx
  __int64 v20; // r9
  __int64 v21; // r12
  SIZE_T v22; // r15
  __int64 v23; // rdx
  __int64 v24; // rax
  __int64 v25; // rcx
  LONGLONG v26; // rdx
  __int64 v27; // r13
  __int64 v28; // rdx
  __int64 v29; // rcx
  __int64 v30; // r9
  unsigned __int64 v31; // rax
  unsigned int v32; // r10d
  __int64 v33; // r13
  __int64 v34; // r9
  LONGLONG v35; // r11
  __int64 v36; // rcx
  __int64 v37; // rsi
  __int64 v38; // rdx
  PVOID v39; // rcx
  int v41; // [rsp+70h] [rbp-210h]
  char v42; // [rsp+98h] [rbp-1E8h]
  char v43; // [rsp+99h] [rbp-1E7h]
  char v44; // [rsp+9Bh] [rbp-1E5h]
  unsigned int v45; // [rsp+A0h] [rbp-1E0h]
  _QWORD *v46; // [rsp+A8h] [rbp-1D8h]
  __int64 v47; // [rsp+B0h] [rbp-1D0h]
  unsigned int v48; // [rsp+B8h] [rbp-1C8h]
  unsigned int v49; // [rsp+BCh] [rbp-1C4h]
  __int64 v50; // [rsp+C0h] [rbp-1C0h]
  unsigned int *Entry; // [rsp+C8h] [rbp-1B8h]
  LONGLONG v52; // [rsp+D0h] [rbp-1B0h]
  __int64 v53; // [rsp+D8h] [rbp-1A8h]
  signed __int64 v54; // [rsp+E0h] [rbp-1A0h] BYREF
  unsigned __int64 v55; // [rsp+E8h] [rbp-198h]
  PVOID P; // [rsp+F0h] [rbp-190h]
  __int64 v57; // [rsp+F8h] [rbp-188h]
  int v58; // [rsp+100h] [rbp-180h]
  __int64 v59; // [rsp+108h] [rbp-178h]
  LONGLONG v60[2]; // [rsp+110h] [rbp-170h] BYREF
  signed __int64 v61; // [rsp+120h] [rbp-160h]
  __int64 v62; // [rsp+128h] [rbp-158h]
  __int64 v63; // [rsp+130h] [rbp-150h]
  __int64 *v64; // [rsp+138h] [rbp-148h]
  __int64 v65[12]; // [rsp+148h] [rbp-138h] BYREF
  _BYTE v66[144]; // [rsp+1A8h] [rbp-D8h] BYREF

  v64 = a2;
  v60[1] = a1;
  v57 = 0LL;
  v53 = 0LL;
  v60[0] = 0LL;
  v54 = 0LL;
  v42 = 0;
  memset(v65, 0, 0x58uLL);
  v43 = 0;
  PoolWithTag = v66;
  P = v66;
  a2[7] = 0LL;
  v5 = a2[23];
  v50 = a2[3];
  v6 = *(_DWORD *)(v5 + 8);
  v49 = v6;
  v7 = *(unsigned int *)(v5 + 16);
  v58 = *(_DWORD *)(v5 + 16);
  v8 = *(_QWORD *)(*(_QWORD *)(v5 + 48) + 24LL);
  v57 = v8;
  v9 = (__int64 *)(v8 + 184);
  v10 = v8 + 192;
  if ( v8 )
  {
    v11 = *(_QWORD *)v10;
    v47 = *(_QWORD *)v10;
    v62 = *(_QWORD *)v10;
    v12 = *v9;
    v63 = *v9;
  }
  else
  {
    v11 = 0LL;
    v47 = 0LL;
    v62 = 0LL;
    v12 = 0LL;
    v63 = 0LL;
  }
  if ( !_bittest((const signed __int32 *)(v11 + 24), 0x12u) )
  {
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(a1, 0xC00004B1, 0x12AF3Au);
    }
    NtfsRaiseStatusInternal(a1, -1073740623, 0, v12, 1224506LL);
  }
  v13 = *v9;
  if ( (!_bittest((const signed __int32 *)(*(_QWORD *)(*v9 + 96) + 24LL), 0x12u)
     || (*(_DWORD *)(v13 + 4) & 0x100) != 0 && *(_DWORD *)(v13 + 8) != 2
     || (*(_DWORD *)(v8 + 512) & 0x20) != 0
     || (*(_WORD *)(v8 + 460) & 0xC0FF) != 0
     || (*(_DWORD *)(v8 + 200) & 8) != 0
     || *(_DWORD *)(v8 + 256) != 128
     || *(_DWORD *)(v8 + 448))
    && (!NtfsMapLogfileInDaxMode
     || !_bittest((const signed __int32 *)(*(_QWORD *)v10 + 24LL), 0x12u)
     || *(_DWORD *)(v13 + 8) != 2) )
  {
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(a1, 0xC00004B2, 0x12AF3Eu);
    }
    NtfsRaiseStatusInternal(a1, -1073740622, 0, v12, 1224510LL);
  }
  if ( v6 < 0x10 || (unsigned int)(v7 - 1) <= 0x16 )
  {
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000023, 0x12AF4Cu);
    }
    NtfsRaiseStatusInternal(a1, -1073741789, 0, v12, 1224524LL);
  }
  v14 = *(_DWORD *)(v8 + 512);
  if ( (v14 & 0x4000000) != 0 )
  {
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000189, 0x12AF56u);
    }
    NtfsRaiseStatusInternal(a1, -1073741431, 0, v12, 1224534LL);
  }
  if ( (v14 & 0x40) != 0 )
  {
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000123, 0x12AF5Bu);
    }
    NtfsRaiseStatusInternal(a1, -1073741533, 0, v12, 1224539LL);
  }
  BadAddressRanges = -1073741202;
  if ( (v14 & 0x10000) != 0 )
  {
    v16 = -1073741202;
  }
  else
  {
    v16 = (v14 & 0x1000000) != 0 ? 0xC0000008 : 0;
  }
  if ( v16 < 0 )
  {
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(a1, v16, 0x12AF60u);
    }
    NtfsRaiseStatusInternal(a1, v16, 0, v12, 1224544LL);
  }
  if ( (_DWORD)v7 )
  {
    v17 = *(_DWORD *)(a2[3] + 4);
    if ( !v17
      || (v18 = 16LL * v17, v61 = v18, v18 > 0xFFFFFFFF)
      || (int)v18 + 8 < (unsigned int)v18
      || (unsigned int)v7 < (int)v18 + 8 )
    {
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 0x12AF72u);
      }
      NtfsRaiseStatusInternal(a1, -1073741811, 0, v12, 1224562LL);
    }
  }
  if ( (unsigned int)v7 > 0x98 )
  {
    PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), v7, 'fFtN');
    P = PoolWithTag;
  }
  memmove(PoolWithTag, (const void *)a2[3], v7);
  *(_OWORD *)v50 = 0LL;
  v46 = ExAllocateFromLookasideListEx(&NtfsDeviceManageDataSetAttributesLookasideList);
  if ( !v46 )
  {
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(a1, 0xC000009A, 0x12AF95u);
    }
    NtfsRaiseStatusInternal(a1, -1073741670, 0, v12, 1224597LL);
  }
  Entry = (unsigned int *)ExAllocateFromLookasideListEx(&NtfsDeviceManageDataSetAttributesLookasideList);
  if ( !Entry )
  {
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(a1, 0xC000009A, 0x12AF9Cu);
    }
    NtfsRaiseStatusInternal(a1, -1073741670, 0, v12, 1224604LL);
  }
  v45 = 0;
  v44 = NtfsAcquirePagingShared(a1, v8, 1u, 0LL);
  v19 = *(_DWORD *)(v8 + 512);
  if ( (v19 & 0x4000000) != 0 )
  {
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000189, 0x12AFB9u);
    }
    NtfsRaiseStatusInternal(a1, -1073741431, 0, v12, 1224633LL);
  }
  if ( (v19 & 0x40) != 0 )
  {
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000123, 0x12AFBEu);
    }
    NtfsRaiseStatusInternal(a1, -1073741533, 0, v12, 1224638LL);
  }
  if ( (v19 & 0x10000) == 0 )
  {
    BadAddressRanges = (v19 & 0x1000000) != 0 ? 0xC0000008 : 0;
  }
  if ( BadAddressRanges < 0 )
  {
    if ( NtfsStatusDebugFlags && (unsigned int)(BadAddressRanges + 2147483643) > 1 )
    {
      NtfsStatusTraceAndDebugInternal(a1, BadAddressRanges, 0x12AFC3u);
    }
    NtfsRaiseStatusInternal(a1, BadAddressRanges, 0, v12, 1224643LL);
  }
  if ( (*(_DWORD *)(v8 + 200) & 0x20) == 0 )
  {
    NtfsAcquireSharedFcb((GUID *)a1, *(_QWORD *)(v8 + 184), v8, 4);
    if ( (*(_DWORD *)(v8 + 200) & 0x20) == 0 )
    {
      v43 = 1;
      if ( !NtfsLookupInFileRecord(
              a1,
              v12,
              (_DWORD *)(v12 + 8),
              *(unsigned int *)(v8 + 256),
              (PCUNICODE_STRING)(v8 + 264),
              0LL,
              0,
              0LL,
              0,
              (__int64)v65) )
      {
        NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 0x21B0012AFF6LL, v20, (_DWORD *)(v12 + 8), v12, 0);
        NtfsAttachRepairInfoPriv(a1, 256, 0LL, 0x21B0012AFF6LL);
        if ( NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x12AFF6u);
        }
        NtfsRaiseStatusInternal(a1, -1073741566, v12 + 8, v12, 1224694LL);
      }
      NtfsUpdateScbFromAttribute(a1, v8, v65[0]);
    }
    NtfsReleaseFcbEx(a1, *(_QWORD *)(v8 + 184), 0);
  }
  v21 = 0LL;
  v22 = 0LL;
  v55 = 0LL;
  v23 = 0LL;
  v48 = 0;
  v24 = 0LL;
  while ( 1 )
  {
    if ( (_DWORD)v7 )
    {
      while ( !v22 )
      {
        if ( (unsigned int)v23 >= *((_DWORD *)P + 1) )
        {
          goto LABEL_47;
        }
        v21 = *((_QWORD *)P + 2 * (unsigned int)v23 + 1);
        v31 = *(_QWORD *)(v8 + 24);
        if ( v21 < v31 )
        {
          v22 = *((_QWORD *)P + 2 * (unsigned int)v23 + 2);
          v55 = v22;
          v53 = v21 + v22;
          if ( v21 + v22 < v21 )
          {
            v59 = -1LL;
            if ( NtfsStatusDebugFlags )
            {
              NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 0x12B044u);
            }
            NtfsRaiseStatusInternal(a1, -1073741811, 0, v12, 1224772LL);
          }
          v59 = v21 + v22;
          if ( v21 + v22 > v31 )
          {
            v53 = v31;
            v59 = v31;
            v22 = v31 - v21;
            v55 = v31 - v21;
          }
          v42 = 1;
        }
        v23 = (unsigned int)(v23 + 1);
        v48 = v23;
      }
    }
    else
    {
      if ( !v24 )
      {
        v53 = *(_QWORD *)(v8 + 24);
        v22 = v53;
        v55 = v53;
        v59 = v53;
        v42 = 1;
      }
LABEL_47:
      if ( !v22 )
      {
        v33 = v47;
        goto LABEL_90;
      }
    }
    v25 = (unsigned int)*(char *)(v47 + 488);
    v26 = v21 >> *(_BYTE *)(v47 + 488);
    v52 = v26;
    v27 = (v53 + *(unsigned int *)(v47 + 480)) >> *(_BYTE *)(v47 + 488);
    v61 = v27 - v26;
    if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000LL) == 0)
      && (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 0x1000) != 0 )
    {
      v41 = v26;
      McTemplateU0piiii_EtwWriteTransfer(v25, &fsctrl_c45166, v8, v21, v22);
      v26 = v52;
    }
    if ( v42 )
    {
      NtfsPreloadAllocationInternal(a1, v8, 0, v26, v27 - 1, 0LL);
      v42 = 0;
    }
    if ( !(unsigned __int8)NtfsLookupAllocation(a1, v8, v52, v60, &v54) )
    {
      NtfsAttachCorruption_BadOrOrphanFRS(
        a1,
        2,
        0x21C0012B09CLL,
        v30,
        (_DWORD *)(*(_QWORD *)(v8 + 184) + 8LL),
        *(_QWORD *)(v8 + 184),
        0);
      NtfsAttachRepairInfoPriv(a1, 256, 0LL, 0x21C0012B09CLL);
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x12B09Cu);
      }
      NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(v8 + 184) + 8, *(_QWORD *)(v8 + 184), 1224860LL);
    }
    if ( v54 > v61 )
    {
      v54 = v61;
    }
    v32 = v45;
    v33 = v47;
    if ( v45 >= 0x2A )
    {
      break;
    }
LABEL_82:
    v34 = 3LL * v32;
    v46[v34] = v21;
    v35 = ((unsigned int)v21 & *(_DWORD *)(v47 + 480)) + (v60[0] << *(_BYTE *)(v47 + 488));
    v46[v34 + 1] = v35;
    LOBYTE(v29) = *(_BYTE *)(v47 + 488);
    v7 = (v54 << v29) - ((unsigned int)v21 & *(_DWORD *)(v47 + 480));
    if ( v7 > v22 )
    {
      v7 = v22;
    }
    v46[3 * v32 + 2] = v7;
    if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000LL) == 0)
      && (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 0x1000) != 0 )
    {
      v41 = v7;
      McTemplateU0qiii_EtwWriteTransfer(v29, (__int64)v46, v32, v21, v35);
      v32 = v45;
    }
    v45 = v32 + 1;
    v21 += v7;
    v24 = v21;
    v22 -= v7;
    v55 = v22;
    v23 = v48;
    LODWORD(v7) = v58;
  }
  BadAddressRanges = FsLibGetBadAddressRanges(
                       *(_DEVICE_OBJECT **)(v47 + 224),
                       v28,
                       (__int64)v46,
                       v45,
                       Entry,
                       v41,
                       v50,
                       v49);
  if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
    && (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 0x1000) != 0 )
  {
    McTemplateU0dd_EtwWriteTransfer(v29, &fsctrl_c45240, BadAddressRanges, *(_DWORD *)(v50 + 4));
  }
  if ( BadAddressRanges >= 0 )
  {
    v32 = 0;
    v45 = 0;
    goto LABEL_82;
  }
  if ( NtfsStatusDebugFlags
    && (unsigned int)BadAddressRanges < 0xFFFFFFED
    && BadAddressRanges != -1073741802
    && (unsigned int)(BadAddressRanges + 2147483643) > 1
    && BadAddressRanges != -1073741807
    && BadAddressRanges != -1073741608 )
  {
    NtfsStatusTraceAndDebugInternal(0LL, BadAddressRanges, 0x12B0C1u);
  }
  if ( BadAddressRanges != -2147483643 )
  {
    if ( NtfsStatusDebugFlags
      && (unsigned int)BadAddressRanges < 0xFFFFFFED
      && BadAddressRanges != -1073741802
      && BadAddressRanges != -2147483642
      && BadAddressRanges != -1073741807
      && BadAddressRanges != -1073741608 )
    {
      NtfsStatusTraceAndDebugInternal(a1, BadAddressRanges, 0x12B0D1u);
    }
    NtfsRaiseStatusInternal(a1, BadAddressRanges, 0, v12, 1224913LL);
  }
LABEL_90:
  if ( v45 )
  {
    if ( BadAddressRanges != -2147483643 )
    {
      BadAddressRanges = FsLibGetBadAddressRanges(
                           *(_DEVICE_OBJECT **)(v33 + 224),
                           v23,
                           (__int64)v46,
                           v45,
                           Entry,
                           v41,
                           v50,
                           v49);
      if ( BadAddressRanges < 0 )
      {
        if ( NtfsStatusDebugFlags
          && (unsigned int)BadAddressRanges < 0xFFFFFFED
          && BadAddressRanges != -1073741802
          && (unsigned int)(BadAddressRanges + 2147483643) > 1
          && BadAddressRanges != -1073741807
          && BadAddressRanges != -1073741608 )
        {
          NtfsStatusTraceAndDebugInternal(0LL, BadAddressRanges, 0x12B12Fu);
        }
        if ( BadAddressRanges != -2147483643 )
        {
          if ( NtfsStatusDebugFlags
            && (unsigned int)BadAddressRanges < 0xFFFFFFED
            && BadAddressRanges != -1073741802
            && BadAddressRanges != -2147483642
            && BadAddressRanges != -1073741807
            && BadAddressRanges != -1073741608 )
          {
            NtfsStatusTraceAndDebugInternal(a1, BadAddressRanges, 0x12B13Bu);
          }
          NtfsRaiseStatusInternal(a1, BadAddressRanges, 0, v12, 1225019LL);
        }
      }
    }
  }
  v36 = 24LL * *(unsigned int *)(v50 + 4) + 16;
  v37 = (__int64)v64;
  v64[7] = v36;
  if ( v43 )
  {
    NtfsCleanupAttributeContext(v36, v65);
  }
  if ( v44 )
  {
    NtfsReleasePagingResourcePriv(v36, v8);
  }
  ExFreeToLookasideListEx(&NtfsDeviceManageDataSetAttributesLookasideList, Entry);
  ExFreeToLookasideListEx(&NtfsDeviceManageDataSetAttributesLookasideList, v46);
  v39 = P;
  if ( P != v66 )
  {
    ExFreePoolWithTag(P, 0);
  }
  if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
    && (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 0x1000) != 0 )
  {
    McTemplateU0pdu_EtwWriteTransfer((__int64)v39, v38, v8, BadAddressRanges, 0);
  }
  if ( NtfsStatusDebugFlags
    && BadAddressRanges
    && BadAddressRanges != 294
    && (unsigned int)(BadAddressRanges - 298) > 1
    && (unsigned int)(BadAddressRanges + 2147483643) > 1
    && BadAddressRanges != 259 )
  {
    NtfsStatusTraceAndDebugInternal(a1, BadAddressRanges, 0x12B177u);
  }
  NtfsExtendedCompleteRequestInternal(a1, v37, BadAddressRanges, v37 != 0, BadAddressRanges >= 0);
  return (unsigned int)BadAddressRanges;
}
