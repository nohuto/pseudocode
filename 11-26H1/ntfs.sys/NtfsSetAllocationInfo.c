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
        PIRP a3,
        unsigned __int64 a4,
        unsigned int *a5,
        __int64 a6)
{
  _FILE_OBJECT *v8; // r14
  LARGE_INTEGER *v10; // r13
  unsigned __int64 v11; // r15
  char v12; // si
  __int64 result; // rax
  __int64 QuadPart; // rcx
  signed __int64 v15; // rdx
  _IRP *v16; // rsi
  PSECTION_OBJECT_POINTERS SectionObjectPointer; // rax
  char v18; // dl
  __int64 v19; // r9
  LARGE_INTEGER v20; // r8
  __int64 v21; // rcx
  LARGE_INTEGER v22; // rax
  int v23; // edx
  int v24; // r8d
  __int64 v25; // rdx
  int v26; // r8d
  signed __int64 v27; // r9
  bool v28; // zf
  signed __int64 v29; // r10
  int v30; // r8d
  __int64 *v31; // rdx
  signed __int64 v32; // r9
  bool v33; // zf
  __int64 v34; // r10
  LARGE_INTEGER v35; // rdx
  __int64 v36; // r9
  LARGE_INTEGER v37; // r8
  int v38; // ecx
  int v39; // esi
  LARGE_INTEGER v40; // rax
  int v41; // r9d
  LARGE_INTEGER v42; // r8
  LARGE_INTEGER v43; // rcx
  LARGE_INTEGER v44; // rax
  int v45; // r9d
  signed __int64 v46; // r10
  int v47; // r8d
  LARGE_INTEGER *v48; // rcx
  signed __int64 v49; // r9
  bool v50; // zf
  int v51; // esi
  char v52; // r15
  __int64 v53; // rcx
  char v54; // si
  __int64 v55; // rcx
  char v56; // r14
  SIZE_T Length; // [rsp+20h] [rbp-108h]
  char v58; // [rsp+50h] [rbp-D8h]
  char v59; // [rsp+51h] [rbp-D7h]
  char v60; // [rsp+52h] [rbp-D6h]
  LARGE_INTEGER NewFileSize; // [rsp+58h] [rbp-D0h] BYREF
  char v62; // [rsp+60h] [rbp-C8h]
  char v63; // [rsp+61h] [rbp-C7h]
  char v64; // [rsp+62h] [rbp-C6h]
  unsigned __int64 v65; // [rsp+68h] [rbp-C0h]
  unsigned __int64 v66; // [rsp+70h] [rbp-B8h]
  unsigned __int64 v67; // [rsp+78h] [rbp-B0h]
  signed __int64 v68; // [rsp+80h] [rbp-A8h]
  PVOID v69[12]; // [rsp+90h] [rbp-98h] BYREF
  char v72; // [rsp+158h] [rbp+30h]

  v8 = a2;
  v10 = *(LARGE_INTEGER **)(a4 + 184);
  v11 = 0LL;
  v12 = 0;
  v72 = 0;
  v63 = 0;
  v62 = 0;
  memset(v69, 0, 0x58uLL);
  v59 = 0;
  v60 = 0;
  v65 = 0LL;
  v58 = 0;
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
  QuadPart = *(_QWORD *)a3->AssociatedIrp.MasterIrp;
  NewFileSize.QuadPart = QuadPart;
  v15 = *(_QWORD *)(a4 + 24);
  v66 = v15;
  v68 = v15;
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
    if ( (*(_DWORD *)(a4 + 200) & 0x20000) == 0 || QuadPart >= v15 )
    {
LABEL_13:
      if ( *(_QWORD *)(a1 + 400) && QuadPart < *(_QWORD *)(a4 + 32) && *(_DWORD *)(a4 + 256) == 128 )
      {
        if ( QuadPart )
        {
          if ( (unsigned int)TxfSetAttrSize(a1, a4, (__int64)v8, 1, QuadPart, 1) )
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
        SectionObjectPointer = v8->SectionObjectPointer;
        if ( !SectionObjectPointer || (v18 = 1, !SectionObjectPointer->SharedCacheMap) )
        {
          v18 = 0;
        }
        v72 = v18;
        v64 = v18;
        if ( !v18 && (v10->HighPart & 4) == 0 && (a3->Flags & 2) == 0 )
        {
          NtfsCreateInternalAttributeStream(a1, a4, 0, 0, (__int64)L"&(", 0LL);
          v72 = 1;
          v64 = 1;
          v58 = 1;
          QuadPart = NewFileSize.QuadPart;
        }
      }
      if ( (*(_DWORD *)(a4 + 200) & 8) == 0 )
      {
        v12 = 1;
LABEL_107:
        if ( !v12 )
        {
          v8 = a2;
          v11 = v65;
          goto LABEL_27;
        }
LABEL_108:
        v34 = *(_QWORD *)(a4 + 192);
        NewFileSize.QuadPart = (QuadPart + *(unsigned int *)(v34 + 480)) >> *(_BYTE *)(v34 + 488);
        v35.QuadPart = NewFileSize.QuadPart << *(_BYTE *)(v34 + 488);
        NewFileSize = v35;
        v36 = *(_QWORD *)(a4 + 24);
        if ( v36 < v35.QuadPart )
        {
          if ( *(__int16 *)(a4 + 460) < 0 )
          {
            NtfsAddSparseAllocation(a1, a2, a4, v36, v35.QuadPart - v36);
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
              (*(unsigned int *)(v34 + 480) + v36) >> *(_BYTE *)(v34 + 488),
              (*(unsigned int *)(v34 + 480) + v37.QuadPart - v36) >> *(_BYTE *)(v34 + 488),
              0,
              0LL);
          }
          SetFlagInterlocked((unsigned int *)(a4 + 200), 1u);
          if ( (v10->HighPart & 4) != 0 )
          {
            v11 = *(_QWORD *)(a4 + 24) - v66;
            v67 = v11;
            v8 = a2;
            goto LABEL_183;
          }
          goto LABEL_181;
        }
        if ( v36 <= v35.QuadPart )
        {
LABEL_181:
          v8 = a2;
          goto LABEL_182;
        }
        if ( (v10->HighPart & 4) != 0 )
        {
          v39 = NtfsTagFileForStorageNotification(a1, a3, (__int64 *)a4, 2, v66);
          if ( v39 < 0 )
          {
            if ( NtfsStatusDebugFlags
              && (unsigned int)v39 < 0xFFFFFFED
              && v39 != -1073741802
              && v39 != -1073741807
              && (unsigned int)(v39 + 2147483643) > 1
              && v39 != -1073741608 )
            {
              NtfsStatusTraceAndDebugInternal(a1, v39, 0xF3F60u);
            }
            NtfsRaiseStatusInternal(a1, v39, 0, 0, 999264LL);
          }
          v60 = 1;
          v35 = NewFileSize;
        }
        v40 = *(LARGE_INTEGER *)(a4 + 32);
        if ( v35.QuadPart >= v40.QuadPart )
        {
LABEL_179:
          v8 = a2;
          NtfsDeleteAllocation(
            a1,
            a2,
            (_CC_FILE_SIZES *)a4,
            (v35.QuadPart + *(unsigned int *)(*(_QWORD *)(a4 + 192) + 480LL)) >> *(_BYTE *)(*(_QWORD *)(a4 + 192) + 488LL),
            0x7FFFFFFFFFFFFFFFLL,
            1,
            1);
          if ( (v10->HighPart & 4) != 0 )
          {
            v11 = *(_QWORD *)(a4 + 24);
            v67 = v11;
            goto LABEL_183;
          }
LABEL_182:
          v11 = v65;
LABEL_183:
          if ( (v10->HighPart & 4) != 0 )
          {
            NtfsPreloadAllocationInternal(
              a1,
              a4,
              0,
              0LL,
              (__int64)(*(_QWORD *)(a4 + 24) + *(unsigned int *)(*(_QWORD *)(a4 + 192) + 480LL)) >> *(_BYTE *)(*(_QWORD *)(a4 + 192) + 488LL),
              0LL);
            v16 = a3;
            NtfsPrepareForCriticalIo(a1, a3, a4, 0LL, *(_QWORD *)(*(_QWORD *)(a4 + 192) + 7776LL), 3);
            goto LABEL_28;
          }
LABEL_27:
          v16 = a3;
LABEL_28:
          if ( v66 != *(_QWORD *)(a4 + 24) )
          {
            v8->Flags |= 0x2000u;
            v63 = 1;
          }
          if ( v62 )
          {
            NtfsUpdateFileTimestampsForModification(v8, (__int64)v10, (__int64)a5);
          }
          else
          {
            NtfsUpdateFileTimestampsForChange((__int64)v10, (__int64)a5, 0x400000);
          }
          NtfsUpdateScbFromFileObject((__int64)v8, a4, 1);
          if ( (v10->HighPart & 0x10) != 0 )
          {
            NtfsUpdateStandardInformation(a1, (__int64)v10, 0LL);
          }
          if ( v63 )
          {
            ClearFlagInterlocked((unsigned int *)(a4 + 200), 4);
          }
          if ( (v10->HighPart & 4) != 0 )
          {
            v51 = NtfsTagFileForStorageNotification(a1, v16, (__int64 *)a4, 1, v11);
            if ( v51 < 0 )
            {
              if ( NtfsStatusDebugFlags
                && (unsigned int)v51 < 0xFFFFFFED
                && v51 != -1073741802
                && v51 != -1073741807
                && (unsigned int)(v51 + 2147483643) > 1
                && v51 != -1073741608 )
              {
                NtfsStatusTraceAndDebugInternal(a1, v51, 0xF4017u);
              }
              NtfsRaiseStatusInternal(a1, v51, 0, 0, 999447LL);
            }
            v52 = 0;
          }
          else
          {
            v52 = v60;
          }
          NtfsCheckpointCurrentTransaction(a1);
          if ( v72 )
          {
            if ( *(_DWORD *)(a1 + 28) )
            {
              NtfsCheckpointCurrentTransaction(a1);
            }
            NtfsSetBothCacheSizes(a1, v8, (_CC_FILE_SIZES *)(a4 + 24), a4);
          }
          v54 = v59;
          if ( v59 )
          {
            NtfsCleanupAttributeContext(v53, v69);
            v54 = 0;
          }
          NtfsUpdateFileDupInfo(a1, (__int64)v10, a5);
          if ( *(_DWORD *)(a4 + 208) || !*(_QWORD *)(a4 + 280) )
          {
            v56 = v58;
          }
          else
          {
            NtfsDeleteInternalAttributeStream(a1, a4, 0, 0);
            v56 = 0;
          }
          if ( v54 )
          {
            NtfsCleanupAttributeContext(v55, v69);
          }
          if ( v52 )
          {
            NtfsTagFileForStorageNotification(a1, a3, (__int64 *)a4, 1, v66);
          }
          if ( v56 )
          {
            if ( (*(_DWORD *)(a4 + 200) & 0x400) == 0 )
            {
              NtfsDeleteInternalAttributeStream(a1, a4, 0, 0);
            }
          }
          return 0LL;
        }
        NtfsPostUsnChangeWithOverrideOption(a1, a4, 4, 0, v35.QuadPart, v40.QuadPart - v35.QuadPart, 0LL);
        v41 = *(_DWORD *)(a4 + 200);
        v35 = NewFileSize;
        if ( (v41 & 0x20000) != 0 && *(_QWORD *)(a4 + 32) < NewFileSize.QuadPart )
        {
          v42 = *(LARGE_INTEGER *)(a4 + 464);
          v43 = v42;
          if ( NewFileSize.QuadPart < v42.QuadPart )
          {
            v43 = NewFileSize;
          }
          v44 = *(LARGE_INTEGER *)(a4 + 40);
          if ( v43.QuadPart > v44.QuadPart )
          {
            if ( (v41 & 0x200) != 0 )
            {
              v42 = *(LARGE_INTEGER *)(a4 + 464);
              v44 = *(LARGE_INTEGER *)(a4 + 40);
              v35 = NewFileSize;
            }
            v45 = *(_DWORD *)(a4 + 200);
            if ( (v45 & 0x20000) != 0 )
            {
              if ( v42.QuadPart >= v43.QuadPart )
              {
                if ( v44.QuadPart > v43.QuadPart )
                {
                  if ( !*(_QWORD *)(*(_QWORD *)(a4 + 288) + 16LL) || v43.QuadPart == 0x7FFFFFFFFFFFFFFFLL )
                  {
                    if ( (v45 & 0x200) != 0 && v42.QuadPart != v43.QuadPart )
                    {
                      v35 = NewFileSize;
                    }
                    *(LARGE_INTEGER *)(a4 + 464) = v43;
                  }
                  else
                  {
                    v46 = (v43.QuadPart + 4095) & 0xFFFFFFFFFFFFF000uLL;
                    if ( v46 < v42.QuadPart )
                    {
                      if ( (v45 & 0x200) != 0 )
                      {
                        v35 = NewFileSize;
                      }
                      *(_QWORD *)(a4 + 464) = v46;
                    }
                  }
                }
              }
              else
              {
                if ( (v45 & 0x200) != 0 )
                {
                  v35 = NewFileSize;
                }
                *(LARGE_INTEGER *)(a4 + 464) = v43;
              }
            }
            *(LARGE_INTEGER *)(a4 + 40) = v43;
          }
        }
        *(LARGE_INTEGER *)(a4 + 32) = v35;
        if ( v35.QuadPart >= *(_QWORD *)(a4 + 40) )
        {
LABEL_176:
          if ( v35.QuadPart < *(_QWORD *)(a4 + 464) && (*(_BYTE *)(a4 + 460) != 0 || (*(_BYTE *)(a4 + 512) & 1) != 0) )
          {
            *(LARGE_INTEGER *)(a4 + 464) = v35;
          }
          goto LABEL_179;
        }
        if ( (*(_DWORD *)(a4 + 200) & 0x200) != 0 )
        {
          v35 = NewFileSize;
        }
        v47 = *(_DWORD *)(a4 + 200);
        if ( (v47 & 0x20000) != 0 )
        {
          v48 = (LARGE_INTEGER *)(a4 + 464);
          v49 = *(_QWORD *)(a4 + 464);
          if ( v49 < v35.QuadPart )
          {
            v50 = (*(_DWORD *)(a4 + 200) & 0x200) == 0;
            goto LABEL_172;
          }
          if ( *(_QWORD *)(a4 + 40) > v35.QuadPart )
          {
            if ( *(_QWORD *)(*(_QWORD *)(a4 + 288) + 16LL) )
            {
              if ( v35.QuadPart != 0x7FFFFFFFFFFFFFFFLL )
              {
                if ( (__int64)((v35.QuadPart + 4095) & 0xFFFFFFFFFFFFF000uLL) < v49 )
                {
                  if ( (v47 & 0x200) != 0 )
                  {
                    v35 = NewFileSize;
                  }
                  *(_QWORD *)(a4 + 464) = (v35.QuadPart + 4095) & 0xFFFFFFFFFFFFF000uLL;
                }
                goto LABEL_175;
              }
              if ( (v47 & 0x200) == 0 || v49 == 0x7FFFFFFFFFFFFFFFLL )
              {
                goto LABEL_174;
              }
              v48 = (LARGE_INTEGER *)(a4 + 464);
              goto LABEL_173;
            }
            if ( (v47 & 0x200) == 0 )
            {
LABEL_174:
              *v48 = v35;
              goto LABEL_175;
            }
            v50 = v49 == v35.QuadPart;
LABEL_172:
            if ( !v50 )
            {
LABEL_173:
              v35 = NewFileSize;
              goto LABEL_174;
            }
            goto LABEL_174;
          }
        }
LABEL_175:
        *(LARGE_INTEGER *)(a4 + 40) = v35;
        goto LABEL_176;
      }
      v59 = 1;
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
              (__int64)v69)
        && (*(_DWORD *)(a4 + 512) & 4) == 0 )
      {
        NtfsAttachCorruption_BadOrOrphanFRS(
          a1,
          2,
          0xA9000F3E98LL,
          v19,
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
        NtfsConvertToNonresident(a1, (__int64)v10, (_DWORD *)v69[0], 1, v69);
        QuadPart = NewFileSize.QuadPart;
        goto LABEL_108;
      }
      v20.QuadPart = (NewFileSize.LowPart + 7) & 0xFFFFFFF8;
      NewFileSize = v20;
      if ( v20.LowPart == *(_DWORD *)(a4 + 24) )
      {
        goto LABEL_27;
      }
      LODWORD(Length) = 0;
      NtfsChangeAttributeValue((_DWORD *)a1, v10, v20.LowPart, 0LL, Length, 1, 0, v72 == 0, 0, v69);
      NtfsCleanupAttributeContext(v21, v69);
      v59 = 0;
      v22 = *(LARGE_INTEGER *)(a4 + 32);
      QuadPart = NewFileSize.QuadPart;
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
        QuadPart = NewFileSize.QuadPart;
      }
      v23 = *(_DWORD *)(a4 + 200);
      v24 = v23;
      if ( (v23 & 0x20000) != 0 && *(_QWORD *)(a4 + 24) > QuadPart && *(_QWORD *)(a4 + 464) > QuadPart )
      {
        if ( (v23 & 0x200) != 0 )
        {
          v24 = *(_DWORD *)(a4 + 200);
          QuadPart = NewFileSize.QuadPart;
        }
        *(_QWORD *)(a4 + 464) = QuadPart;
      }
      *(_QWORD *)(a4 + 24) = QuadPart;
      if ( (v24 & 0x20000) == 0 || *(_QWORD *)(a4 + 32) >= QuadPart )
      {
        goto LABEL_85;
      }
      v25 = *(_QWORD *)(a4 + 464);
      if ( QuadPart < v25 )
      {
        v25 = QuadPart;
      }
      if ( v25 <= *(_QWORD *)(a4 + 40) )
      {
LABEL_85:
        *(_QWORD *)(a4 + 32) = QuadPart;
        if ( (*(_DWORD *)(a4 + 200) & 0x200) != 0 )
        {
          QuadPart = NewFileSize.QuadPart;
        }
        v30 = *(_DWORD *)(a4 + 200);
        if ( (v30 & 0x20000) == 0 )
        {
          goto LABEL_105;
        }
        v31 = (__int64 *)(a4 + 464);
        v32 = *(_QWORD *)(a4 + 464);
        if ( v32 >= QuadPart )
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
              if ( (__int64)((QuadPart + 4095) & 0xFFFFFFFFFFFFF000uLL) < v32 )
              {
                if ( (v30 & 0x200) != 0 )
                {
                  QuadPart = NewFileSize.QuadPart;
                }
                *(_QWORD *)(a4 + 464) = (QuadPart + 4095) & 0xFFFFFFFFFFFFF000uLL;
              }
              goto LABEL_105;
            }
            if ( (v30 & 0x200) == 0 || v32 == 0x7FFFFFFFFFFFFFFFLL )
            {
              goto LABEL_104;
            }
            v31 = (__int64 *)(a4 + 464);
            goto LABEL_103;
          }
          if ( (v30 & 0x200) == 0 )
          {
LABEL_104:
            *v31 = QuadPart;
            goto LABEL_105;
          }
          v33 = v32 == QuadPart;
        }
        else
        {
          v33 = (*(_DWORD *)(a4 + 200) & 0x200) == 0;
        }
        if ( !v33 )
        {
LABEL_103:
          QuadPart = NewFileSize.QuadPart;
          goto LABEL_104;
        }
        goto LABEL_104;
      }
      if ( (v24 & 0x200) != 0 )
      {
        QuadPart = NewFileSize.QuadPart;
      }
      v26 = *(_DWORD *)(a4 + 200);
      if ( (v26 & 0x20000) != 0 )
      {
        v27 = *(_QWORD *)(a4 + 464);
        if ( v27 < v25 )
        {
          v28 = (*(_DWORD *)(a4 + 200) & 0x200) == 0;
          goto LABEL_81;
        }
        if ( *(_QWORD *)(a4 + 40) > v25 )
        {
          if ( *(_QWORD *)(*(_QWORD *)(a4 + 288) + 16LL) )
          {
            if ( v25 == 0x7FFFFFFFFFFFFFFFLL )
            {
              if ( (v26 & 0x200) != 0 && v27 != 0x7FFFFFFFFFFFFFFFLL )
              {
                QuadPart = NewFileSize.QuadPart;
              }
              *(_QWORD *)(a4 + 464) = 0x7FFFFFFFFFFFFFFFLL;
            }
            else
            {
              v29 = (v25 + 4095) & 0xFFFFFFFFFFFFF000uLL;
              if ( v29 < v27 )
              {
                if ( (v26 & 0x200) != 0 )
                {
                  QuadPart = NewFileSize.QuadPart;
                }
                *(_QWORD *)(a4 + 464) = v29;
              }
            }
            goto LABEL_84;
          }
          if ( (v26 & 0x200) == 0 )
          {
            goto LABEL_83;
          }
          v28 = v27 == v25;
LABEL_81:
          if ( !v28 )
          {
            QuadPart = NewFileSize.QuadPart;
          }
LABEL_83:
          *(_QWORD *)(a4 + 464) = v25;
        }
      }
LABEL_84:
      *(_QWORD *)(a4 + 40) = v25;
      goto LABEL_85;
    }
    if ( MmCanFileBeTruncated(v8->SectionObjectPointer, &NewFileSize) )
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
    result = NtfsPrepareToShrinkFileSize(a1, v8, a4, QuadPart);
    if ( !(_DWORD)result )
    {
      v62 = 1;
      goto LABEL_12;
    }
  }
  return result;
}
