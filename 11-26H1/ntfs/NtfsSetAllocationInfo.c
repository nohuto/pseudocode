/*
 * XREFs of NtfsSetAllocationInfo @ 0x14015B7E8
 * Callers:
 *     NtfsCommonSetInformation @ 0x1401281E0 (NtfsCommonSetInformation.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x140006FE0 (NtfsStatusTraceAndDebugInternal.c)
 *     ClearFlagInterlocked @ 0x14000C9C0 (ClearFlagInterlocked.c)
 *     NtfsSnapshotScb @ 0x14000FBD0 (NtfsSnapshotScb.c)
 *     NtfsRaiseStatusInternal @ 0x140011510 (NtfsRaiseStatusInternal.c)
 *     SetFlagInterlocked @ 0x140015190 (SetFlagInterlocked.c)
 *     NtfsAttachRepairInfoPriv @ 0x140040EEC (NtfsAttachRepairInfoPriv.c)
 *     memset @ 0x14005A640 (memset.c)
 *     TxfOverwriteAttribute @ 0x1400FC750 (TxfOverwriteAttribute.c)
 *     NtfsUpdateScbFromFileObject @ 0x14012A1C0 (NtfsUpdateScbFromFileObject.c)
 *     NtfsUpdateFileDupInfo @ 0x14012CAC0 (NtfsUpdateFileDupInfo.c)
 *     NtfsLookupInFileRecord @ 0x140132040 (NtfsLookupInFileRecord.c)
 *     NtfsAddAllocation @ 0x1401476F0 (NtfsAddAllocation.c)
 *     NtfsPreloadAllocationInternal @ 0x14014BC40 (NtfsPreloadAllocationInternal.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x14014D2B0 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 *     NtfsUpdateFileTimestampsForModification @ 0x14015B680 (NtfsUpdateFileTimestampsForModification.c)
 *     NtfsCreateInternalAttributeStream @ 0x140160A3C (NtfsCreateInternalAttributeStream.c)
 *     NtfsUpdateScbFromAttribute @ 0x140161114 (NtfsUpdateScbFromAttribute.c)
 *     NtfsAddSparseAllocation @ 0x140163FAC (NtfsAddSparseAllocation.c)
 *     NtfsSetBothCacheSizes @ 0x140165AF0 (NtfsSetBothCacheSizes.c)
 *     NtfsDeleteAllocation @ 0x140168E50 (NtfsDeleteAllocation.c)
 *     NtfsCheckpointCurrentTransaction @ 0x14016A0D0 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsUpdateStandardInformation @ 0x14016ABF0 (NtfsUpdateStandardInformation.c)
 *     NtfsChangeAttributeValue @ 0x14016C6D0 (NtfsChangeAttributeValue.c)
 *     NtfsCleanupAttributeContext @ 0x140172D90 (NtfsCleanupAttributeContext.c)
 *     NtfsDeleteInternalAttributeStream @ 0x14017AC90 (NtfsDeleteInternalAttributeStream.c)
 *     NtfsPostUsnChangeWithOverrideOption @ 0x140181C50 (NtfsPostUsnChangeWithOverrideOption.c)
 *     NtfsUpdateFileTimestampsForChange @ 0x140187E2C (NtfsUpdateFileTimestampsForChange.c)
 *     NtfsTagFileForStorageNotification @ 0x14022B034 (NtfsTagFileForStorageNotification.c)
 *     NtfsPrepareToShrinkFileSize @ 0x14022B9F0 (NtfsPrepareToShrinkFileSize.c)
 *     NtfsPrepareForCriticalIo @ 0x140232D78 (NtfsPrepareForCriticalIo.c)
 *     TxfSetAttrSize @ 0x14028D4AC (TxfSetAttrSize.c)
 *     NtfsConvertToNonresident @ 0x140292EB0 (NtfsConvertToNonresident.c)
 */

__int64 __fastcall NtfsSetAllocationInfo(__int64 a1, _FILE_OBJECT *a2, __int64 a3, __int64 a4, unsigned int *a5)
{
  __int64 v7; // r14
  __int64 v9; // r13
  __int64 v10; // r15
  char v11; // si
  __int64 v12; // r9
  __int64 result; // rax
  LARGE_INTEGER v14; // rcx
  __int64 v15; // rdx
  int v16; // esi
  __int64 v17; // rax
  char v18; // dl
  int v19; // r9d
  LARGE_INTEGER v20; // r8
  __int64 v21; // rcx
  LARGE_INTEGER v22; // rax
  int v23; // edx
  int v24; // r8d
  LARGE_INTEGER v25; // rdx
  int v26; // r8d
  signed __int64 v27; // r9
  bool v28; // zf
  signed __int64 v29; // r10
  int v30; // r8d
  LARGE_INTEGER *v31; // rdx
  signed __int64 v32; // r9
  bool v33; // zf
  __int64 v34; // r10
  LARGE_INTEGER v35; // rdx
  LARGE_INTEGER v36; // r9
  LARGE_INTEGER v37; // r8
  int v38; // ecx
  unsigned int v39; // esi
  LARGE_INTEGER v40; // rax
  int v41; // r9d
  LARGE_INTEGER v42; // rdx
  LARGE_INTEGER v43; // r8
  LARGE_INTEGER v44; // rcx
  LARGE_INTEGER v45; // rax
  int v46; // r9d
  signed __int64 v47; // r10
  int v48; // r8d
  LARGE_INTEGER *v49; // rcx
  signed __int64 v50; // r9
  bool v51; // zf
  unsigned int v52; // esi
  char v53; // r15
  __int64 v54; // rcx
  char v55; // si
  __int64 v56; // rcx
  char v57; // r14
  SIZE_T Length; // [rsp+20h] [rbp-108h]
  char v59; // [rsp+50h] [rbp-D8h]
  char v60; // [rsp+51h] [rbp-D7h]
  char v61; // [rsp+52h] [rbp-D6h]
  LARGE_INTEGER NewFileSize; // [rsp+58h] [rbp-D0h] BYREF
  char v63; // [rsp+60h] [rbp-C8h]
  char v64; // [rsp+61h] [rbp-C7h]
  char v65; // [rsp+62h] [rbp-C6h]
  __int64 v66; // [rsp+68h] [rbp-C0h]
  __int64 v67; // [rsp+70h] [rbp-B8h]
  __int64 v68; // [rsp+78h] [rbp-B0h]
  __int64 v69; // [rsp+80h] [rbp-A8h]
  _QWORD v70[12]; // [rsp+90h] [rbp-98h] BYREF
  char v74; // [rsp+158h] [rbp+30h]

  v7 = (__int64)a2;
  v9 = *(_QWORD *)(a4 + 184);
  v10 = 0LL;
  v11 = 0;
  v74 = 0;
  v64 = 0;
  v63 = 0;
  memset(v70, 0, 0x58uLL);
  v60 = 0;
  v61 = 0;
  v66 = 0LL;
  v59 = 0;
  if ( (*(_DWORD *)(a4 + 512) & 0x40) != 0 )
    return 0LL;
  if ( (*(_DWORD *)(a4 + 200) & 0x20) == 0 )
    NtfsUpdateScbFromAttribute(a1, a4, 0LL, v12);
  if ( a5 )
    *(_DWORD *)(a1 + 272) = a5[25];
  NtfsSnapshotScb(a1, a4);
  v14 = **(LARGE_INTEGER **)(a3 + 24);
  NewFileSize = v14;
  v15 = *(_QWORD *)(a4 + 24);
  v67 = v15;
  v69 = v15;
  if ( v14.QuadPart > *(_QWORD *)(*(_QWORD *)(a4 + 192) + 7776LL) || v14.QuadPart < 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, 0xF3DE7u);
    return 3221225485LL;
  }
  else if ( v14.QuadPart >= *(_QWORD *)(a4 + 32) )
  {
    if ( (*(_DWORD *)(a4 + 200) & 0x20000) == 0 || v14.QuadPart >= v15 )
    {
LABEL_13:
      if ( *(_QWORD *)(a1 + 400) && v14.QuadPart < *(_QWORD *)(a4 + 32) && *(_DWORD *)(a4 + 256) == 128 )
      {
        if ( v14.QuadPart )
        {
          if ( (unsigned int)TxfSetAttrSize(a1, v14.QuadPart, 1) )
            goto LABEL_27;
        }
        else
        {
          TxfOverwriteAttribute(a1, a4, 0LL, 0);
        }
        v14 = NewFileSize;
        if ( NewFileSize.QuadPart == *(_QWORD *)(a4 + 32) )
        {
          NtfsPostUsnChangeWithOverrideOption(a1, a4, 4, 0, 0LL, 0LL, 0LL);
          goto LABEL_27;
        }
      }
      if ( v14.QuadPart != *(_QWORD *)(a4 + 24) && *(_QWORD *)(*(_QWORD *)(a4 + 288) + 16LL) )
      {
        v17 = *(_QWORD *)(v7 + 40);
        if ( !v17 || (v18 = 1, !*(_QWORD *)(v17 + 8)) )
          v18 = 0;
        v74 = v18;
        v65 = v18;
        if ( !v18 && (*(_DWORD *)(v9 + 4) & 4) == 0 && (*(_DWORD *)(a3 + 16) & 2) == 0 )
        {
          NtfsCreateInternalAttributeStream(a1, (__int64)L"&(", 0LL);
          v74 = 1;
          v65 = 1;
          v59 = 1;
          v14 = NewFileSize;
        }
      }
      if ( (*(_DWORD *)(a4 + 200) & 8) == 0 )
      {
        v11 = 1;
LABEL_107:
        if ( !v11 )
        {
          v7 = (__int64)a2;
          v10 = v66;
          goto LABEL_27;
        }
LABEL_108:
        v34 = *(_QWORD *)(a4 + 192);
        NewFileSize.QuadPart = (v14.QuadPart + *(unsigned int *)(v34 + 480)) >> *(_BYTE *)(v34 + 488);
        v35.QuadPart = NewFileSize.QuadPart << *(_BYTE *)(v34 + 488);
        NewFileSize = v35;
        v36 = *(LARGE_INTEGER *)(a4 + 24);
        if ( v36.QuadPart < v35.QuadPart )
        {
          if ( *(__int16 *)(a4 + 460) < 0 )
          {
            NtfsAddSparseAllocation(a1, v35.QuadPart - v36.QuadPart);
          }
          else
          {
            v37 = v35;
            if ( (*(_DWORD *)(a4 + 200) & 0x80000) == 0 )
            {
              v38 = *(_DWORD *)(a4 + 452);
              if ( v38 )
              {
                v37.QuadPart = -v38 & (v35.QuadPart + v38 - 1);
                NewFileSize = v37;
              }
            }
            NtfsAddAllocation(
              a1,
              a2,
              a4,
              (*(unsigned int *)(v34 + 480) + v36.QuadPart) >> *(_BYTE *)(v34 + 488),
              (*(unsigned int *)(v34 + 480) + v37.QuadPart - v36.QuadPart) >> *(_BYTE *)(v34 + 488),
              0,
              0LL);
          }
          SetFlagInterlocked((unsigned int *)(a4 + 200), 1u);
          if ( (*(_DWORD *)(v9 + 4) & 4) != 0 )
          {
            v10 = *(_QWORD *)(a4 + 24) - v67;
            v68 = v10;
            v7 = (__int64)a2;
            goto LABEL_183;
          }
          goto LABEL_181;
        }
        if ( v36.QuadPart <= v35.QuadPart )
        {
LABEL_181:
          v7 = (__int64)a2;
          goto LABEL_182;
        }
        if ( (*(_DWORD *)(v9 + 4) & 4) != 0 )
        {
          v39 = NtfsTagFileForStorageNotification(a1, a3, a4, 2, v67);
          if ( (v39 & 0x80000000) != 0 )
          {
            if ( NtfsStatusDebugFlags
              && v39 < 0xFFFFFFED
              && v39 != -1073741802
              && v39 != -1073741807
              && v39 + 2147483643 > 1
              && v39 != -1073741608 )
            {
              NtfsStatusTraceAndDebugInternal(a1, v39, 0xF3F60u);
            }
            NtfsRaiseStatusInternal(a1, v39, 0LL, 0LL, 999264LL);
          }
          v61 = 1;
          v35 = NewFileSize;
        }
        v40 = *(LARGE_INTEGER *)(a4 + 32);
        if ( v35.QuadPart >= v40.QuadPart )
        {
LABEL_179:
          v7 = (__int64)a2;
          NtfsDeleteAllocation(a1, -1, 1, 1);
          if ( (*(_DWORD *)(v9 + 4) & 4) != 0 )
          {
            v10 = *(_QWORD *)(a4 + 24);
            v68 = v10;
            goto LABEL_183;
          }
LABEL_182:
          v10 = v66;
LABEL_183:
          if ( (*(_DWORD *)(v9 + 4) & 4) != 0 )
          {
            NtfsPreloadAllocationInternal(
              a1,
              a4,
              0,
              0LL,
              (__int64)(*(_QWORD *)(a4 + 24) + *(unsigned int *)(*(_QWORD *)(a4 + 192) + 480LL)) >> *(_BYTE *)(*(_QWORD *)(a4 + 192) + 488LL),
              0LL);
            v16 = a3;
            NtfsPrepareForCriticalIo(a1, a3, a4, 0, *(_QWORD *)(*(_QWORD *)(a4 + 192) + 7776LL), 3);
            goto LABEL_28;
          }
LABEL_27:
          v16 = a3;
LABEL_28:
          if ( v67 != *(_QWORD *)(a4 + 24) )
          {
            *(_DWORD *)(v7 + 80) |= 0x2000u;
            v64 = 1;
          }
          if ( v63 )
            NtfsUpdateFileTimestampsForModification(v7, v9, (__int64)a5);
          else
            NtfsUpdateFileTimestampsForChange(v9, a5, 0x400000LL);
          NtfsUpdateScbFromFileObject(v7, a4, 1);
          if ( (*(_DWORD *)(v9 + 4) & 0x10) != 0 )
            NtfsUpdateStandardInformation(a1, v9);
          if ( v64 )
            ClearFlagInterlocked((unsigned int *)(a4 + 200), 4);
          if ( (*(_DWORD *)(v9 + 4) & 4) != 0 )
          {
            v52 = NtfsTagFileForStorageNotification(a1, v16, a4, 1, v10);
            if ( (v52 & 0x80000000) != 0 )
            {
              if ( NtfsStatusDebugFlags
                && v52 < 0xFFFFFFED
                && v52 != -1073741802
                && v52 != -1073741807
                && v52 + 2147483643 > 1
                && v52 != -1073741608 )
              {
                NtfsStatusTraceAndDebugInternal(a1, v52, 0xF4017u);
              }
              NtfsRaiseStatusInternal(a1, v52, 0LL, 0LL, 999447LL);
            }
            v53 = 0;
          }
          else
          {
            v53 = v61;
          }
          NtfsCheckpointCurrentTransaction(a1);
          if ( v74 )
          {
            if ( *(_DWORD *)(a1 + 28) )
              NtfsCheckpointCurrentTransaction(a1);
            NtfsSetBothCacheSizes(a1, v7, a4 + 24, a4);
          }
          v55 = v60;
          if ( v60 )
          {
            NtfsCleanupAttributeContext(v54, v70);
            v55 = 0;
          }
          NtfsUpdateFileDupInfo(a1, v9, a5);
          if ( *(_DWORD *)(a4 + 208) || !*(_QWORD *)(a4 + 280) )
          {
            v57 = v59;
          }
          else
          {
            NtfsDeleteInternalAttributeStream(a1, a4, 0LL, 0LL);
            v57 = 0;
          }
          if ( v55 )
            NtfsCleanupAttributeContext(v56, v70);
          if ( v53 )
            NtfsTagFileForStorageNotification(a1, a3, a4, 1, v67);
          if ( v57 )
          {
            if ( (*(_DWORD *)(a4 + 200) & 0x400) == 0 )
              NtfsDeleteInternalAttributeStream(a1, a4, 0LL, 0LL);
          }
          return 0LL;
        }
        NtfsPostUsnChangeWithOverrideOption(a1, a4, 4, 0, v35.QuadPart, v40.QuadPart - v35.QuadPart, 0LL);
        v41 = *(_DWORD *)(a4 + 200);
        v42 = NewFileSize;
        if ( (v41 & 0x20000) != 0 && *(_QWORD *)(a4 + 32) < NewFileSize.QuadPart )
        {
          v43 = *(LARGE_INTEGER *)(a4 + 464);
          v44 = v43;
          if ( NewFileSize.QuadPart < v43.QuadPart )
            v44 = NewFileSize;
          v45 = *(LARGE_INTEGER *)(a4 + 40);
          if ( v44.QuadPart > v45.QuadPart )
          {
            if ( (v41 & 0x200) != 0 )
            {
              v43 = *(LARGE_INTEGER *)(a4 + 464);
              v45 = *(LARGE_INTEGER *)(a4 + 40);
              v42 = NewFileSize;
            }
            v46 = *(_DWORD *)(a4 + 200);
            if ( (v46 & 0x20000) != 0 )
            {
              if ( v43.QuadPart >= v44.QuadPart )
              {
                if ( v45.QuadPart > v44.QuadPart )
                {
                  if ( !*(_QWORD *)(*(_QWORD *)(a4 + 288) + 16LL) || v44.QuadPart == 0x7FFFFFFFFFFFFFFFLL )
                  {
                    if ( (v46 & 0x200) != 0 && v43.QuadPart != v44.QuadPart )
                      v42 = NewFileSize;
                    *(LARGE_INTEGER *)(a4 + 464) = v44;
                  }
                  else
                  {
                    v47 = (v44.QuadPart + 4095) & 0xFFFFFFFFFFFFF000uLL;
                    if ( v47 < v43.QuadPart )
                    {
                      if ( (v46 & 0x200) != 0 )
                        v42 = NewFileSize;
                      *(_QWORD *)(a4 + 464) = v47;
                    }
                  }
                }
              }
              else
              {
                if ( (v46 & 0x200) != 0 )
                  v42 = NewFileSize;
                *(LARGE_INTEGER *)(a4 + 464) = v44;
              }
            }
            *(LARGE_INTEGER *)(a4 + 40) = v44;
          }
        }
        *(LARGE_INTEGER *)(a4 + 32) = v42;
        if ( v42.QuadPart >= *(_QWORD *)(a4 + 40) )
        {
LABEL_176:
          if ( v42.QuadPart < *(_QWORD *)(a4 + 464) && (*(_BYTE *)(a4 + 460) != 0 || (*(_BYTE *)(a4 + 512) & 1) != 0) )
            *(LARGE_INTEGER *)(a4 + 464) = v42;
          goto LABEL_179;
        }
        if ( (*(_DWORD *)(a4 + 200) & 0x200) != 0 )
          v42 = NewFileSize;
        v48 = *(_DWORD *)(a4 + 200);
        if ( (v48 & 0x20000) != 0 )
        {
          v49 = (LARGE_INTEGER *)(a4 + 464);
          v50 = *(_QWORD *)(a4 + 464);
          if ( v50 < v42.QuadPart )
          {
            v51 = (*(_DWORD *)(a4 + 200) & 0x200) == 0;
            goto LABEL_172;
          }
          if ( *(_QWORD *)(a4 + 40) > v42.QuadPart )
          {
            if ( *(_QWORD *)(*(_QWORD *)(a4 + 288) + 16LL) )
            {
              if ( v42.QuadPart != 0x7FFFFFFFFFFFFFFFLL )
              {
                if ( (__int64)((v42.QuadPart + 4095) & 0xFFFFFFFFFFFFF000uLL) < v50 )
                {
                  if ( (v48 & 0x200) != 0 )
                    v42 = NewFileSize;
                  *(_QWORD *)(a4 + 464) = (v42.QuadPart + 4095) & 0xFFFFFFFFFFFFF000uLL;
                }
                goto LABEL_175;
              }
              if ( (v48 & 0x200) == 0 || v50 == 0x7FFFFFFFFFFFFFFFLL )
                goto LABEL_174;
              v49 = (LARGE_INTEGER *)(a4 + 464);
              goto LABEL_173;
            }
            if ( (v48 & 0x200) == 0 )
            {
LABEL_174:
              *v49 = v42;
              goto LABEL_175;
            }
            v51 = v50 == v42.QuadPart;
LABEL_172:
            if ( !v51 )
            {
LABEL_173:
              v42 = NewFileSize;
              goto LABEL_174;
            }
            goto LABEL_174;
          }
        }
LABEL_175:
        *(LARGE_INTEGER *)(a4 + 40) = v42;
        goto LABEL_176;
      }
      v60 = 1;
      if ( !NtfsLookupInFileRecord(
              a1,
              *(_QWORD *)(a4 + 184),
              (_DWORD *)(*(_QWORD *)(a4 + 184) + 8LL),
              *(_DWORD *)(a4 + 256),
              (PCUNICODE_STRING)(a4 + 264),
              0LL,
              0,
              0LL,
              0,
              (__int64)v70)
        && (*(_DWORD *)(a4 + 512) & 4) == 0 )
      {
        NtfsAttachCorruption_BadOrOrphanFRS(
          a1,
          2,
          999064,
          v19,
          (_DWORD *)(*(_QWORD *)(a4 + 184) + 8LL),
          *(_QWORD *)(a4 + 184),
          0);
        NtfsAttachRepairInfoPriv(a1, 512, 0LL, (_LIST_ENTRY *)0xA9000F3E98LL);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0xF3E98u);
        NtfsRaiseStatusInternal(
          a1,
          3221225730LL,
          (__int64 *)(*(_QWORD *)(a4 + 184) + 8LL),
          *(_QWORD *)(a4 + 184),
          999064LL);
      }
      if ( NewFileSize.QuadPart > *(_QWORD *)(a4 + 24) )
      {
        NtfsConvertToNonresident(a1, v9, v70);
        v14 = NewFileSize;
        goto LABEL_108;
      }
      v20.QuadPart = (NewFileSize.LowPart + 7) & 0xFFFFFFF8;
      NewFileSize = v20;
      if ( v20.LowPart == *(_DWORD *)(a4 + 24) )
        goto LABEL_27;
      LODWORD(Length) = 0;
      NtfsChangeAttributeValue(a1, v9, v20.LowPart, 0, Length, 1, 0, v74 == 0, 0, v70);
      NtfsCleanupAttributeContext(v21, v70);
      v60 = 0;
      v22 = *(LARGE_INTEGER *)(a4 + 32);
      v14 = NewFileSize;
      if ( NewFileSize.QuadPart < v22.QuadPart )
      {
        NtfsPostUsnChangeWithOverrideOption(
          a1,
          a4,
          4,
          0,
          NewFileSize.QuadPart,
          v22.QuadPart - NewFileSize.QuadPart,
          0LL);
        v14 = NewFileSize;
      }
      v23 = *(_DWORD *)(a4 + 200);
      v24 = v23;
      if ( (v23 & 0x20000) != 0 && *(_QWORD *)(a4 + 24) > v14.QuadPart && *(_QWORD *)(a4 + 464) > v14.QuadPart )
      {
        if ( (v23 & 0x200) != 0 )
        {
          v24 = *(_DWORD *)(a4 + 200);
          v14 = NewFileSize;
        }
        *(LARGE_INTEGER *)(a4 + 464) = v14;
      }
      *(LARGE_INTEGER *)(a4 + 24) = v14;
      if ( (v24 & 0x20000) == 0 || *(_QWORD *)(a4 + 32) >= v14.QuadPart )
        goto LABEL_85;
      v25 = *(LARGE_INTEGER *)(a4 + 464);
      if ( v14.QuadPart < v25.QuadPart )
        v25 = v14;
      if ( v25.QuadPart <= *(_QWORD *)(a4 + 40) )
      {
LABEL_85:
        *(LARGE_INTEGER *)(a4 + 32) = v14;
        if ( (*(_DWORD *)(a4 + 200) & 0x200) != 0 )
          v14 = NewFileSize;
        v30 = *(_DWORD *)(a4 + 200);
        if ( (v30 & 0x20000) == 0 )
          goto LABEL_105;
        v31 = (LARGE_INTEGER *)(a4 + 464);
        v32 = *(_QWORD *)(a4 + 464);
        if ( v32 >= v14.QuadPart )
        {
          if ( *(_QWORD *)(a4 + 40) <= v14.QuadPart )
          {
LABEL_105:
            *(LARGE_INTEGER *)(a4 + 40) = v14;
            *(LARGE_INTEGER *)(a4 + 472) = v14;
            goto LABEL_107;
          }
          if ( *(_QWORD *)(*(_QWORD *)(a4 + 288) + 16LL) )
          {
            if ( v14.QuadPart != 0x7FFFFFFFFFFFFFFFLL )
            {
              if ( (__int64)((v14.QuadPart + 4095) & 0xFFFFFFFFFFFFF000uLL) < v32 )
              {
                if ( (v30 & 0x200) != 0 )
                  v14 = NewFileSize;
                *(_QWORD *)(a4 + 464) = (v14.QuadPart + 4095) & 0xFFFFFFFFFFFFF000uLL;
              }
              goto LABEL_105;
            }
            if ( (v30 & 0x200) == 0 || v32 == 0x7FFFFFFFFFFFFFFFLL )
              goto LABEL_104;
            v31 = (LARGE_INTEGER *)(a4 + 464);
            goto LABEL_103;
          }
          if ( (v30 & 0x200) == 0 )
          {
LABEL_104:
            *v31 = v14;
            goto LABEL_105;
          }
          v33 = v32 == v14.QuadPart;
        }
        else
        {
          v33 = (*(_DWORD *)(a4 + 200) & 0x200) == 0;
        }
        if ( !v33 )
        {
LABEL_103:
          v14 = NewFileSize;
          goto LABEL_104;
        }
        goto LABEL_104;
      }
      if ( (v24 & 0x200) != 0 )
        v14 = NewFileSize;
      v26 = *(_DWORD *)(a4 + 200);
      if ( (v26 & 0x20000) != 0 )
      {
        v27 = *(_QWORD *)(a4 + 464);
        if ( v27 < v25.QuadPart )
        {
          v28 = (*(_DWORD *)(a4 + 200) & 0x200) == 0;
          goto LABEL_81;
        }
        if ( *(_QWORD *)(a4 + 40) > v25.QuadPart )
        {
          if ( *(_QWORD *)(*(_QWORD *)(a4 + 288) + 16LL) )
          {
            if ( v25.QuadPart == 0x7FFFFFFFFFFFFFFFLL )
            {
              if ( (v26 & 0x200) != 0 && v27 != 0x7FFFFFFFFFFFFFFFLL )
                v14 = NewFileSize;
              *(_QWORD *)(a4 + 464) = 0x7FFFFFFFFFFFFFFFLL;
            }
            else
            {
              v29 = (v25.QuadPart + 4095) & 0xFFFFFFFFFFFFF000uLL;
              if ( v29 < v27 )
              {
                if ( (v26 & 0x200) != 0 )
                  v14 = NewFileSize;
                *(_QWORD *)(a4 + 464) = v29;
              }
            }
            goto LABEL_84;
          }
          if ( (v26 & 0x200) == 0 )
            goto LABEL_83;
          v28 = v27 == v25.QuadPart;
LABEL_81:
          if ( !v28 )
            v14 = NewFileSize;
LABEL_83:
          *(LARGE_INTEGER *)(a4 + 464) = v25;
        }
      }
LABEL_84:
      *(LARGE_INTEGER *)(a4 + 40) = v25;
      goto LABEL_85;
    }
    if ( MmCanFileBeTruncated(*(PSECTION_OBJECT_POINTERS *)(v7 + 40), &NewFileSize) )
    {
LABEL_12:
      v14 = NewFileSize;
      goto LABEL_13;
    }
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0000243, 0xF3E29u);
    return 3221226051LL;
  }
  else
  {
    result = ((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD))NtfsPrepareToShrinkFileSize)(
               a1,
               v7,
               a4,
               (LARGE_INTEGER)v14.QuadPart);
    if ( !(_DWORD)result )
    {
      v63 = 1;
      goto LABEL_12;
    }
  }
  return result;
}
