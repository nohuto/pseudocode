/*
 * XREFs of NtfsSetAllocationInfo
 * Callers:
 *     NtfsCommonSetInformation
 * Callees:
 *     ClearFlagInterlocked
 *     memset
 *     NtfsAddAllocation
 *     NtfsAddSparseAllocation
 *     NtfsAttachCorruption_BadOrOrphanFRS
 *     NtfsAttachRepairInfoPriv
 *     NtfsChangeAttributeValue
 *     NtfsCheckpointCurrentTransaction
 *     NtfsCleanupAttributeContext
 *     NtfsConvertToNonresident
 *     NtfsCreateInternalAttributeStream
 *     NtfsDeleteAllocation
 *     NtfsDeleteInternalAttributeStream
 *     NtfsLookupInFileRecord
 *     NtfsPostUsnChangeWithOverrideOption
 *     NtfsPreloadAllocationInternal
 *     NtfsPrepareForCriticalIo
 *     NtfsPrepareToShrinkFileSize
 *     NtfsRaiseStatusInternal
 *     NtfsSetBothCacheSizes
 *     NtfsSnapshotScb
 *     NtfsStatusTraceAndDebugInternal
 *     NtfsTagFileForStorageNotification
 *     NtfsUpdateFileDupInfo
 *     NtfsUpdateFileTimestampsForChange
 *     NtfsUpdateFileTimestampsForModification
 *     NtfsUpdateScbFromAttribute
 *     NtfsUpdateScbFromFileObject
 *     NtfsUpdateStandardInformation
 *     SetFlagInterlocked
 *     TxfOverwriteAttribute
 *     TxfSetAttrSize
 */

__int64 __fastcall NtfsSetAllocationInfo(
        __int64 a1,
        _FILE_OBJECT *a2,
        __int64 a3,
        unsigned __int64 a4,
        unsigned int *a5)
{
  _FILE_OBJECT *v7; // r14
  LARGE_INTEGER *v9; // r13
  unsigned __int64 v10; // r15
  char v11; // si
  __int64 result; // rax
  __int64 QuadPart; // rcx
  signed __int64 v14; // rdx
  _IRP *v15; // rsi
  PSECTION_OBJECT_POINTERS SectionObjectPointer; // rax
  char v17; // dl
  __int64 v18; // r9
  LARGE_INTEGER v19; // r8
  __int64 v20; // rcx
  LARGE_INTEGER v21; // rax
  int v22; // edx
  int v23; // r8d
  __int64 v24; // rdx
  int v25; // r8d
  signed __int64 v26; // r9
  bool v27; // zf
  signed __int64 v28; // r10
  int v29; // r8d
  __int64 *v30; // rdx
  signed __int64 v31; // r9
  bool v32; // zf
  __int64 v33; // r10
  LARGE_INTEGER v34; // rdx
  __int64 v35; // r9
  LARGE_INTEGER v36; // r8
  int v37; // ecx
  int v38; // esi
  LARGE_INTEGER v39; // rax
  int v40; // r9d
  LARGE_INTEGER v41; // r8
  LARGE_INTEGER v42; // rcx
  LARGE_INTEGER v43; // rax
  int v44; // r9d
  signed __int64 v45; // r10
  int v46; // r8d
  LARGE_INTEGER *v47; // rcx
  signed __int64 v48; // r9
  bool v49; // zf
  int v50; // esi
  char v51; // r15
  __int64 v52; // rcx
  char v53; // si
  __int64 v54; // rcx
  char v55; // r14
  SIZE_T Length; // [rsp+20h] [rbp-108h]
  char v57; // [rsp+50h] [rbp-D8h]
  char v58; // [rsp+51h] [rbp-D7h]
  char v59; // [rsp+52h] [rbp-D6h]
  LARGE_INTEGER NewFileSize; // [rsp+58h] [rbp-D0h] BYREF
  char v61; // [rsp+60h] [rbp-C8h]
  char v62; // [rsp+61h] [rbp-C7h]
  char v63; // [rsp+62h] [rbp-C6h]
  unsigned __int64 v64; // [rsp+68h] [rbp-C0h]
  unsigned __int64 v65; // [rsp+70h] [rbp-B8h]
  unsigned __int64 v66; // [rsp+78h] [rbp-B0h]
  signed __int64 v67; // [rsp+80h] [rbp-A8h]
  PVOID v68[12]; // [rsp+90h] [rbp-98h] BYREF
  char v72; // [rsp+158h] [rbp+30h]

  v7 = a2;
  v9 = *(LARGE_INTEGER **)(a4 + 184);
  v10 = 0LL;
  v11 = 0;
  v72 = 0;
  v62 = 0;
  v61 = 0;
  memset(v68, 0, 0x58uLL);
  v58 = 0;
  v59 = 0;
  v64 = 0LL;
  v57 = 0;
  if ( (*(_DWORD *)(a4 + 512) & 0x40) != 0 )
  {
    return 0LL;
  }
  if ( (*(_DWORD *)(a4 + 200) & 0x20) == 0 )
  {
    NtfsUpdateScbFromAttribute(a1, a4, 0LL);
  }
  if ( a5 )
  {
    *(_DWORD *)(a1 + 272) = a5[25];
  }
  NtfsSnapshotScb((_QWORD *)a1, a4);
  QuadPart = **(_QWORD **)(a3 + 24);
  NewFileSize.QuadPart = QuadPart;
  v14 = *(_QWORD *)(a4 + 24);
  v65 = v14;
  v67 = v14;
  if ( QuadPart > *(_QWORD *)(*(_QWORD *)(a4 + 192) + 7776LL) || QuadPart < 0 )
  {
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, 0xF3DE7u);
    }
    return 3221225485LL;
  }
  else if ( QuadPart >= *(_QWORD *)(a4 + 32) )
  {
    if ( (*(_DWORD *)(a4 + 200) & 0x20000) == 0 || QuadPart >= v14 )
    {
LABEL_13:
      if ( *(_QWORD *)(a1 + 400) && QuadPart < *(_QWORD *)(a4 + 32) && *(_DWORD *)(a4 + 256) == 128 )
      {
        if ( QuadPart )
        {
          if ( (unsigned int)TxfSetAttrSize(a1, a4, (__int64)v7, 1, QuadPart, 1) )
          {
            goto LABEL_27;
          }
        }
        else
        {
          TxfOverwriteAttribute(a1, a4, 0LL, 0);
        }
        QuadPart = NewFileSize.QuadPart;
        if ( NewFileSize.QuadPart == *(_QWORD *)(a4 + 32) )
        {
          NtfsPostUsnChangeWithOverrideOption(a1, a4, 4, 0, 0LL, 0LL, 0LL);
          goto LABEL_27;
        }
      }
      if ( QuadPart != *(_QWORD *)(a4 + 24) && *(_QWORD *)(*(_QWORD *)(a4 + 288) + 16LL) )
      {
        SectionObjectPointer = v7->SectionObjectPointer;
        if ( !SectionObjectPointer || (v17 = 1, !SectionObjectPointer->SharedCacheMap) )
        {
          v17 = 0;
        }
        v72 = v17;
        v63 = v17;
        if ( !v17 && (v9->HighPart & 4) == 0 && (*(_DWORD *)(a3 + 16) & 2) == 0 )
        {
          NtfsCreateInternalAttributeStream(a1, a4, 0, 0, (__int64)L"&(", 0LL);
          v72 = 1;
          v63 = 1;
          v57 = 1;
          QuadPart = NewFileSize.QuadPart;
        }
      }
      if ( (*(_DWORD *)(a4 + 200) & 8) == 0 )
      {
        v11 = 1;
LABEL_107:
        if ( !v11 )
        {
          v7 = a2;
          v10 = v64;
          goto LABEL_27;
        }
LABEL_108:
        v33 = *(_QWORD *)(a4 + 192);
        NewFileSize.QuadPart = (QuadPart + *(unsigned int *)(v33 + 480)) >> *(_BYTE *)(v33 + 488);
        v34.QuadPart = NewFileSize.QuadPart << *(_BYTE *)(v33 + 488);
        NewFileSize = v34;
        v35 = *(_QWORD *)(a4 + 24);
        if ( v35 < v34.QuadPart )
        {
          if ( *(__int16 *)(a4 + 460) < 0 )
          {
            NtfsAddSparseAllocation(a1, a2, a4, v35, v34.QuadPart - v35);
          }
          else
          {
            v36 = v34;
            if ( (*(_DWORD *)(a4 + 200) & 0x80000) == 0 )
            {
              v37 = *(_DWORD *)(a4 + 452);
              if ( v37 )
              {
                v36.QuadPart = -v37 & (v34.QuadPart + v37 - 1);
                NewFileSize = v36;
              }
            }
            NtfsAddAllocation(
              a1,
              a2,
              a4,
              (*(unsigned int *)(v33 + 480) + v35) >> *(_BYTE *)(v33 + 488),
              (*(unsigned int *)(v33 + 480) + v36.QuadPart - v35) >> *(_BYTE *)(v33 + 488),
              0,
              0LL);
          }
          SetFlagInterlocked((unsigned int *)(a4 + 200), 1u);
          if ( (v9->HighPart & 4) != 0 )
          {
            v10 = *(_QWORD *)(a4 + 24) - v65;
            v66 = v10;
            v7 = a2;
            goto LABEL_183;
          }
          goto LABEL_181;
        }
        if ( v35 <= v34.QuadPart )
        {
LABEL_181:
          v7 = a2;
          goto LABEL_182;
        }
        if ( (v9->HighPart & 4) != 0 )
        {
          v38 = NtfsTagFileForStorageNotification(a1, (_IRP *)a3, (__int64 *)a4, 2, v65);
          if ( v38 < 0 )
          {
            if ( NtfsStatusDebugFlags
              && (unsigned int)v38 < 0xFFFFFFED
              && v38 != -1073741802
              && v38 != -1073741807
              && (unsigned int)(v38 + 2147483643) > 1
              && v38 != -1073741608 )
            {
              NtfsStatusTraceAndDebugInternal(a1, v38, 0xF3F60u);
            }
            NtfsRaiseStatusInternal(a1, v38, 0, 0, 999264LL);
          }
          v59 = 1;
          v34 = NewFileSize;
        }
        v39 = *(LARGE_INTEGER *)(a4 + 32);
        if ( v34.QuadPart >= v39.QuadPart )
        {
LABEL_179:
          v7 = a2;
          NtfsDeleteAllocation(
            a1,
            a2,
            (_CC_FILE_SIZES *)a4,
            (v34.QuadPart + *(unsigned int *)(*(_QWORD *)(a4 + 192) + 480LL)) >> *(_BYTE *)(*(_QWORD *)(a4 + 192) + 488LL),
            0x7FFFFFFFFFFFFFFFLL,
            1,
            1);
          if ( (v9->HighPart & 4) != 0 )
          {
            v10 = *(_QWORD *)(a4 + 24);
            v66 = v10;
            goto LABEL_183;
          }
LABEL_182:
          v10 = v64;
LABEL_183:
          if ( (v9->HighPart & 4) != 0 )
          {
            NtfsPreloadAllocationInternal(
              a1,
              a4,
              0,
              0LL,
              (__int64)(*(_QWORD *)(a4 + 24) + *(unsigned int *)(*(_QWORD *)(a4 + 192) + 480LL)) >> *(_BYTE *)(*(_QWORD *)(a4 + 192) + 488LL),
              0LL);
            v15 = (_IRP *)a3;
            NtfsPrepareForCriticalIo(a1, (_IRP *)a3, a4, 0LL, *(_QWORD *)(*(_QWORD *)(a4 + 192) + 7776LL), 3);
            goto LABEL_28;
          }
LABEL_27:
          v15 = (_IRP *)a3;
LABEL_28:
          if ( v65 != *(_QWORD *)(a4 + 24) )
          {
            v7->Flags |= 0x2000u;
            v62 = 1;
          }
          if ( v61 )
          {
            NtfsUpdateFileTimestampsForModification((__int64)v7, (__int64)v9, (__int64)a5);
          }
          else
          {
            NtfsUpdateFileTimestampsForChange((__int64)v9, (__int64)a5, 0x400000);
          }
          NtfsUpdateScbFromFileObject((__int64)v7, a4, 1);
          if ( (v9->HighPart & 0x10) != 0 )
          {
            NtfsUpdateStandardInformation(a1, (__int64)v9, 0LL);
          }
          if ( v62 )
          {
            ClearFlagInterlocked((unsigned int *)(a4 + 200), 4);
          }
          if ( (v9->HighPart & 4) != 0 )
          {
            v50 = NtfsTagFileForStorageNotification(a1, v15, (__int64 *)a4, 1, v10);
            if ( v50 < 0 )
            {
              if ( NtfsStatusDebugFlags
                && (unsigned int)v50 < 0xFFFFFFED
                && v50 != -1073741802
                && v50 != -1073741807
                && (unsigned int)(v50 + 2147483643) > 1
                && v50 != -1073741608 )
              {
                NtfsStatusTraceAndDebugInternal(a1, v50, 0xF4017u);
              }
              NtfsRaiseStatusInternal(a1, v50, 0, 0, 999447LL);
            }
            v51 = 0;
          }
          else
          {
            v51 = v59;
          }
          NtfsCheckpointCurrentTransaction(a1);
          if ( v72 )
          {
            if ( *(_DWORD *)(a1 + 28) )
            {
              NtfsCheckpointCurrentTransaction(a1);
            }
            NtfsSetBothCacheSizes(a1, v7, (_CC_FILE_SIZES *)(a4 + 24), a4);
          }
          v53 = v58;
          if ( v58 )
          {
            NtfsCleanupAttributeContext(v52, v68);
            v53 = 0;
          }
          NtfsUpdateFileDupInfo(a1, (__int64)v9, a5);
          if ( *(_DWORD *)(a4 + 208) || !*(_QWORD *)(a4 + 280) )
          {
            v55 = v57;
          }
          else
          {
            NtfsDeleteInternalAttributeStream(a1, a4, 0, 0);
            v55 = 0;
          }
          if ( v53 )
          {
            NtfsCleanupAttributeContext(v54, v68);
          }
          if ( v51 )
          {
            NtfsTagFileForStorageNotification(a1, (_IRP *)a3, (__int64 *)a4, 1, v65);
          }
          if ( v55 )
          {
            if ( (*(_DWORD *)(a4 + 200) & 0x400) == 0 )
            {
              NtfsDeleteInternalAttributeStream(a1, a4, 0, 0);
            }
          }
          return 0LL;
        }
        NtfsPostUsnChangeWithOverrideOption(a1, a4, 4, 0, v34.QuadPart, v39.QuadPart - v34.QuadPart, 0LL);
        v40 = *(_DWORD *)(a4 + 200);
        v34 = NewFileSize;
        if ( (v40 & 0x20000) != 0 && *(_QWORD *)(a4 + 32) < NewFileSize.QuadPart )
        {
          v41 = *(LARGE_INTEGER *)(a4 + 464);
          v42 = v41;
          if ( NewFileSize.QuadPart < v41.QuadPart )
          {
            v42 = NewFileSize;
          }
          v43 = *(LARGE_INTEGER *)(a4 + 40);
          if ( v42.QuadPart > v43.QuadPart )
          {
            if ( (v40 & 0x200) != 0 )
            {
              v41 = *(LARGE_INTEGER *)(a4 + 464);
              v43 = *(LARGE_INTEGER *)(a4 + 40);
              v34 = NewFileSize;
            }
            v44 = *(_DWORD *)(a4 + 200);
            if ( (v44 & 0x20000) != 0 )
            {
              if ( v41.QuadPart >= v42.QuadPart )
              {
                if ( v43.QuadPart > v42.QuadPart )
                {
                  if ( !*(_QWORD *)(*(_QWORD *)(a4 + 288) + 16LL) || v42.QuadPart == 0x7FFFFFFFFFFFFFFFLL )
                  {
                    if ( (v44 & 0x200) != 0 && v41.QuadPart != v42.QuadPart )
                    {
                      v34 = NewFileSize;
                    }
                    *(LARGE_INTEGER *)(a4 + 464) = v42;
                  }
                  else
                  {
                    v45 = (v42.QuadPart + 4095) & 0xFFFFFFFFFFFFF000uLL;
                    if ( v45 < v41.QuadPart )
                    {
                      if ( (v44 & 0x200) != 0 )
                      {
                        v34 = NewFileSize;
                      }
                      *(_QWORD *)(a4 + 464) = v45;
                    }
                  }
                }
              }
              else
              {
                if ( (v44 & 0x200) != 0 )
                {
                  v34 = NewFileSize;
                }
                *(LARGE_INTEGER *)(a4 + 464) = v42;
              }
            }
            *(LARGE_INTEGER *)(a4 + 40) = v42;
          }
        }
        *(LARGE_INTEGER *)(a4 + 32) = v34;
        if ( v34.QuadPart >= *(_QWORD *)(a4 + 40) )
        {
LABEL_176:
          if ( v34.QuadPart < *(_QWORD *)(a4 + 464) && (*(_BYTE *)(a4 + 460) != 0 || (*(_BYTE *)(a4 + 512) & 1) != 0) )
          {
            *(LARGE_INTEGER *)(a4 + 464) = v34;
          }
          goto LABEL_179;
        }
        if ( (*(_DWORD *)(a4 + 200) & 0x200) != 0 )
        {
          v34 = NewFileSize;
        }
        v46 = *(_DWORD *)(a4 + 200);
        if ( (v46 & 0x20000) != 0 )
        {
          v47 = (LARGE_INTEGER *)(a4 + 464);
          v48 = *(_QWORD *)(a4 + 464);
          if ( v48 < v34.QuadPart )
          {
            v49 = (*(_DWORD *)(a4 + 200) & 0x200) == 0;
            goto LABEL_172;
          }
          if ( *(_QWORD *)(a4 + 40) > v34.QuadPart )
          {
            if ( *(_QWORD *)(*(_QWORD *)(a4 + 288) + 16LL) )
            {
              if ( v34.QuadPart != 0x7FFFFFFFFFFFFFFFLL )
              {
                if ( (__int64)((v34.QuadPart + 4095) & 0xFFFFFFFFFFFFF000uLL) < v48 )
                {
                  if ( (v46 & 0x200) != 0 )
                  {
                    v34 = NewFileSize;
                  }
                  *(_QWORD *)(a4 + 464) = (v34.QuadPart + 4095) & 0xFFFFFFFFFFFFF000uLL;
                }
                goto LABEL_175;
              }
              if ( (v46 & 0x200) == 0 || v48 == 0x7FFFFFFFFFFFFFFFLL )
              {
                goto LABEL_174;
              }
              v47 = (LARGE_INTEGER *)(a4 + 464);
              goto LABEL_173;
            }
            if ( (v46 & 0x200) == 0 )
            {
LABEL_174:
              *v47 = v34;
              goto LABEL_175;
            }
            v49 = v48 == v34.QuadPart;
LABEL_172:
            if ( !v49 )
            {
LABEL_173:
              v34 = NewFileSize;
              goto LABEL_174;
            }
            goto LABEL_174;
          }
        }
LABEL_175:
        *(LARGE_INTEGER *)(a4 + 40) = v34;
        goto LABEL_176;
      }
      v58 = 1;
      if ( !NtfsLookupInFileRecord(
              a1,
              *(_QWORD *)(a4 + 184),
              (_DWORD *)(*(_QWORD *)(a4 + 184) + 8LL),
              *(unsigned int *)(a4 + 256),
              (PCUNICODE_STRING)(a4 + 264),
              0LL,
              0,
              0LL,
              0,
              (__int64)v68)
        && (*(_DWORD *)(a4 + 512) & 4) == 0 )
      {
        NtfsAttachCorruption_BadOrOrphanFRS(
          a1,
          2,
          0xA9000F3E98LL,
          v18,
          (_DWORD *)(*(_QWORD *)(a4 + 184) + 8LL),
          *(_QWORD *)(a4 + 184),
          0);
        NtfsAttachRepairInfoPriv(a1, 512, 0LL, 0xA9000F3E98LL);
        if ( NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0xF3E98u);
        }
        NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a4 + 184) + 8, *(_QWORD *)(a4 + 184), 999064LL);
      }
      if ( NewFileSize.QuadPart > *(_QWORD *)(a4 + 24) )
      {
        NtfsConvertToNonresident(a1, (__int64)v9, (_DWORD *)v68[0], 1, v68);
        QuadPart = NewFileSize.QuadPart;
        goto LABEL_108;
      }
      v19.QuadPart = (NewFileSize.LowPart + 7) & 0xFFFFFFF8;
      NewFileSize = v19;
      if ( v19.LowPart == *(_DWORD *)(a4 + 24) )
      {
        goto LABEL_27;
      }
      LODWORD(Length) = 0;
      NtfsChangeAttributeValue((_DWORD *)a1, v9, v19.LowPart, 0LL, Length, 1, 0, v72 == 0, 0, v68);
      NtfsCleanupAttributeContext(v20, v68);
      v58 = 0;
      v21 = *(LARGE_INTEGER *)(a4 + 32);
      QuadPart = NewFileSize.QuadPart;
      if ( NewFileSize.QuadPart < v21.QuadPart )
      {
        NtfsPostUsnChangeWithOverrideOption(
          a1,
          a4,
          4,
          0,
          NewFileSize.QuadPart,
          v21.QuadPart - NewFileSize.QuadPart,
          0LL);
        QuadPart = NewFileSize.QuadPart;
      }
      v22 = *(_DWORD *)(a4 + 200);
      v23 = v22;
      if ( (v22 & 0x20000) != 0 && *(_QWORD *)(a4 + 24) > QuadPart && *(_QWORD *)(a4 + 464) > QuadPart )
      {
        if ( (v22 & 0x200) != 0 )
        {
          v23 = *(_DWORD *)(a4 + 200);
          QuadPart = NewFileSize.QuadPart;
        }
        *(_QWORD *)(a4 + 464) = QuadPart;
      }
      *(_QWORD *)(a4 + 24) = QuadPart;
      if ( (v23 & 0x20000) == 0 || *(_QWORD *)(a4 + 32) >= QuadPart )
      {
        goto LABEL_85;
      }
      v24 = *(_QWORD *)(a4 + 464);
      if ( QuadPart < v24 )
      {
        v24 = QuadPart;
      }
      if ( v24 <= *(_QWORD *)(a4 + 40) )
      {
LABEL_85:
        *(_QWORD *)(a4 + 32) = QuadPart;
        if ( (*(_DWORD *)(a4 + 200) & 0x200) != 0 )
        {
          QuadPart = NewFileSize.QuadPart;
        }
        v29 = *(_DWORD *)(a4 + 200);
        if ( (v29 & 0x20000) == 0 )
        {
          goto LABEL_105;
        }
        v30 = (__int64 *)(a4 + 464);
        v31 = *(_QWORD *)(a4 + 464);
        if ( v31 >= QuadPart )
        {
          if ( *(_QWORD *)(a4 + 40) <= QuadPart )
          {
LABEL_105:
            *(_QWORD *)(a4 + 40) = QuadPart;
            *(_QWORD *)(a4 + 472) = QuadPart;
            goto LABEL_107;
          }
          if ( *(_QWORD *)(*(_QWORD *)(a4 + 288) + 16LL) )
          {
            if ( QuadPart != 0x7FFFFFFFFFFFFFFFLL )
            {
              if ( (__int64)((QuadPart + 4095) & 0xFFFFFFFFFFFFF000uLL) < v31 )
              {
                if ( (v29 & 0x200) != 0 )
                {
                  QuadPart = NewFileSize.QuadPart;
                }
                *(_QWORD *)(a4 + 464) = (QuadPart + 4095) & 0xFFFFFFFFFFFFF000uLL;
              }
              goto LABEL_105;
            }
            if ( (v29 & 0x200) == 0 || v31 == 0x7FFFFFFFFFFFFFFFLL )
            {
              goto LABEL_104;
            }
            v30 = (__int64 *)(a4 + 464);
            goto LABEL_103;
          }
          if ( (v29 & 0x200) == 0 )
          {
LABEL_104:
            *v30 = QuadPart;
            goto LABEL_105;
          }
          v32 = v31 == QuadPart;
        }
        else
        {
          v32 = (*(_DWORD *)(a4 + 200) & 0x200) == 0;
        }
        if ( !v32 )
        {
LABEL_103:
          QuadPart = NewFileSize.QuadPart;
          goto LABEL_104;
        }
        goto LABEL_104;
      }
      if ( (v23 & 0x200) != 0 )
      {
        QuadPart = NewFileSize.QuadPart;
      }
      v25 = *(_DWORD *)(a4 + 200);
      if ( (v25 & 0x20000) != 0 )
      {
        v26 = *(_QWORD *)(a4 + 464);
        if ( v26 < v24 )
        {
          v27 = (*(_DWORD *)(a4 + 200) & 0x200) == 0;
          goto LABEL_81;
        }
        if ( *(_QWORD *)(a4 + 40) > v24 )
        {
          if ( *(_QWORD *)(*(_QWORD *)(a4 + 288) + 16LL) )
          {
            if ( v24 == 0x7FFFFFFFFFFFFFFFLL )
            {
              if ( (v25 & 0x200) != 0 && v26 != 0x7FFFFFFFFFFFFFFFLL )
              {
                QuadPart = NewFileSize.QuadPart;
              }
              *(_QWORD *)(a4 + 464) = 0x7FFFFFFFFFFFFFFFLL;
            }
            else
            {
              v28 = (v24 + 4095) & 0xFFFFFFFFFFFFF000uLL;
              if ( v28 < v26 )
              {
                if ( (v25 & 0x200) != 0 )
                {
                  QuadPart = NewFileSize.QuadPart;
                }
                *(_QWORD *)(a4 + 464) = v28;
              }
            }
            goto LABEL_84;
          }
          if ( (v25 & 0x200) == 0 )
          {
            goto LABEL_83;
          }
          v27 = v26 == v24;
LABEL_81:
          if ( !v27 )
          {
            QuadPart = NewFileSize.QuadPart;
          }
LABEL_83:
          *(_QWORD *)(a4 + 464) = v24;
        }
      }
LABEL_84:
      *(_QWORD *)(a4 + 40) = v24;
      goto LABEL_85;
    }
    if ( MmCanFileBeTruncated(v7->SectionObjectPointer, &NewFileSize) )
    {
LABEL_12:
      QuadPart = NewFileSize.QuadPart;
      goto LABEL_13;
    }
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0000243, 0xF3E29u);
    }
    return 3221226051LL;
  }
  else
  {
    result = NtfsPrepareToShrinkFileSize(a1, (__int64)v7, a4, QuadPart);
    if ( !(_DWORD)result )
    {
      v61 = 1;
      goto LABEL_12;
    }
  }
  return result;
}
