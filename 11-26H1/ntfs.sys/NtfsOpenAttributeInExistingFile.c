/*
 * XREFs of NtfsOpenAttributeInExistingFile
 * Callers:
 *     NtfsOpenExistingPrefixFcb
 *     NtfsOpenFcbById
 *     NtfsOpenFile
 * Callees:
 *     __security_check_cookie
 *     McTemplateU0ppwwpid_EtwWriteTransfer
 *     McTemplateU0ppwwpidd_EtwWriteTransfer
 *     McTemplateU0ppwwpiddd_EtwWriteTransfer
 *     memmove
 *     NtfsAttachCorruption_IndexAttribute
 *     NtfsAttachRepairInfoPriv
 *     NtfsCheckExistingFile
 *     NtfsCleanupAttributeContext
 *     NtfsCreateScb
 *     NtfsGetReparsePointValue
 *     NtfsLookupInFileRecord
 *     NtfsOpenExistingAttr
 *     NtfsOpenNewAttr
 *     NtfsOverwriteAttr
 *     NtfsPostUsnChangeWithOverrideOption
 *     NtfsStatusTraceAndDebugInternal
 *     NtfsUpdateFileTimestampsForChange
 *     NtfsUpdateFileTimestampsForModification
 *     NtfsUpdateIndexScbFromAttribute
 *     NtfsUpdateScbFromAttribute
 *     NtfsUpdateScbFromMemory
 *     TxfCreateTxfScb
 *     TxfCurrentCommittedVersion
 *     TxfDereferenceTxfScb
 *     TxfDereferenceTxfVscb
 *     TxfGetCurrentFileInfo
 *     TxfIsolatedOpenOfLockedFile
 *     TxfOpenFileProcessing
 *     TxfReferenceTransactionForIsolation
 */

__int64 __fastcall NtfsOpenAttributeInExistingFile(
        __int64 a1,
        _IRP *a2,
        _QWORD *a3,
        unsigned int a4,
        UNICODE_STRING *a5,
        int a6,
        int a7,
        __int64 a8)
{
  UNICODE_STRING *v9; // r15
  unsigned int v10; // r12d
  unsigned int v11; // ebx
  LARGE_INTEGER *v12; // rsi
  __int64 v13; // rcx
  unsigned int v14; // r8d
  LARGE_INTEGER v15; // r11
  __int64 v16; // r9
  unsigned int v17; // edx
  unsigned __int16 v18; // ax
  int v19; // r13d
  _DWORD *v20; // rbx
  __int16 v21; // dx
  __int16 v22; // cx
  __int16 v23; // ax
  __int64 result; // rax
  wchar_t *Buffer; // rcx
  char v26; // bl
  LARGE_INTEGER v27; // r10
  __int64 v28; // rdx
  unsigned __int16 v29; // ax
  LARGE_INTEGER v30; // r10
  __int64 v31; // rdx
  unsigned __int16 v32; // ax
  LARGE_INTEGER v33; // rbx
  __int64 v34; // rdx
  unsigned __int64 v35; // r8
  __int64 v36; // r10
  __int64 v37; // rcx
  char v38; // r15
  UNICODE_STRING *v39; // r12
  wchar_t *v40; // rcx
  __int64 v41; // rcx
  _DWORD *TxfScb; // rax
  __int64 v43; // rdx
  __int64 v44; // r15
  __int64 v45; // rcx
  __int64 v46; // rax
  volatile signed __int32 *v47; // r12
  __int64 v48; // r8
  int v49; // eax
  unsigned int v50; // eax
  __int64 v51; // r13
  __int64 v52; // rdx
  int v53; // eax
  __int64 v54; // rdx
  unsigned __int16 v55; // ax
  __int64 v56; // rdx
  __int16 v57[4]; // [rsp+20h] [rbp-1F8h]
  __int16 v58[4]; // [rsp+20h] [rbp-1F8h]
  __int64 v59; // [rsp+30h] [rbp-1E8h]
  __int64 v60; // [rsp+50h] [rbp-1C8h]
  __int64 v61; // [rsp+58h] [rbp-1C0h]
  char v62; // [rsp+71h] [rbp-1A7h]
  char v63; // [rsp+78h] [rbp-1A0h]
  __int128 v67; // [rsp+A0h] [rbp-178h]
  __int128 v68; // [rsp+C0h] [rbp-158h] BYREF
  __int128 v69; // [rsp+D0h] [rbp-148h]
  __int128 v70; // [rsp+E0h] [rbp-138h]
  __int128 v71; // [rsp+F0h] [rbp-128h]
  __int128 v72; // [rsp+100h] [rbp-118h]
  __int64 v73; // [rsp+110h] [rbp-108h]
  UNICODE_STRING *v74; // [rsp+120h] [rbp-F8h]
  __int64 v75; // [rsp+128h] [rbp-F0h]
  LARGE_INTEGER *v76; // [rsp+130h] [rbp-E8h]
  _OWORD v77[5]; // [rsp+140h] [rbp-D8h] BYREF
  __int64 v78; // [rsp+190h] [rbp-88h]
  __int128 v79; // [rsp+1A0h] [rbp-78h]
  __int128 v80; // [rsp+1B0h] [rbp-68h] BYREF
  __int128 v81; // [rsp+1C0h] [rbp-58h]
  __int64 v82; // [rsp+1D0h] [rbp-48h]

  v9 = a5;
  v74 = a5;
  v10 = a6;
  v75 = a8;
  v11 = 0;
  v12 = *(LARGE_INTEGER **)(a8 + 96);
  v76 = v12;
  v68 = 0LL;
  v69 = 0LL;
  v70 = 0LL;
  v71 = 0LL;
  v72 = 0LL;
  v73 = 0LL;
  if ( (*(_DWORD *)(*(_QWORD *)(a8 + 176) + 16LL) & 0x200) != 0 && (a7 & 2) != 0 )
  {
    memset(v77, 0, sizeof(v77));
    v78 = 0LL;
    if ( NtfsLookupInFileRecord(a1, (__int64)v12, &v12[1], 208LL, 0LL, 0LL, 0, 0LL, 0, (__int64)v77) )
    {
      v13 = *(_QWORD *)&v77[0];
      v14 = *(unsigned __int16 *)(*(unsigned __int16 *)(*(_QWORD *)&v77[0] + 20LL) + *(_QWORD *)&v77[0] + 2LL);
      if ( (_WORD)v14 )
      {
        if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
          && (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 0x20) != 0 )
        {
          v15 = v12[12];
          v16 = *(_QWORD *)(v15.QuadPart + 248);
          v17 = *(unsigned __int16 *)(v16 + 6);
          if ( v17 > 0x40 || (v17 & 1) != 0 )
          {
            v18 = 0;
            LOWORD(v17) = 0;
          }
          else
          {
            v18 = *(_WORD *)(v16 + 6);
          }
          *(_QWORD *)&v67 = v18;
          *((_QWORD *)&v67 + 1) = v16 + 32;
          v79 = v67;
          LODWORD(v59) = (unsigned __int16)v17 >> 1;
          *(_DWORD *)v57 = *(unsigned __int16 *)(v15.QuadPart + 7872) >> 1;
          McTemplateU0ppwwpiddd_EtwWriteTransfer(
            v14,
            &create_c12805,
            KeGetCurrentThread(),
            v15.QuadPart,
            *(_QWORD *)v57,
            *(_QWORD *)(v15.QuadPart + 7880),
            v59,
            v16 + 32,
            v12,
            v12[1].QuadPart,
            v14,
            *(_DWORD *)(*(_QWORD *)(a8 + 176) + 16LL),
            a7);
        }
        if ( NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal(0LL, 0xC0000022, 0xA3215u);
        }
        v11 = -1073741790;
      }
    }
    NtfsCleanupAttributeContext(v13, v77);
    if ( v11 )
    {
      return v11;
    }
    v10 = a6;
  }
  v19 = *(unsigned __int8 *)(*(_QWORD *)(a8 + 176) + 19LL);
  v20 = 0LL;
  if ( (TxfGetCurrentFileInfo(a1, (__int64)v12, 1, 1, *(_QWORD *)(a8 + 184)) & 0x400) == 0 )
  {
    goto LABEL_28;
  }
  v21 = 0;
  if ( a5->Length != 8 || v10 != 160 || *(_QWORD *)a5->Buffer != 0x30003300490024LL )
  {
    v22 = *(_WORD *)(a8 + 64);
    v23 = *(_WORD *)(a8 + 66);
    v21 = v22 + v23;
    if ( v23 )
    {
      v21 += 4;
    }
    else if ( v22 )
    {
      v21 += 2;
    }
  }
  result = NtfsGetReparsePointValue(a1, a8, (__int64)a2, (__int64)v12, v21, 1);
  if ( (int)result >= 0 && (_DWORD)result != 260 )
  {
LABEL_28:
    if ( v10 == 160 )
    {
      if ( a5->Buffer == L"$I30" && (v12->HighPart & 0x100) == 0 )
      {
        goto LABEL_51;
      }
      v26 = NtfsLookupInFileRecord(
              a1,
              (__int64)v12,
              &v12[1],
              144LL,
              a5,
              0LL,
              *(_BYTE *)(a8 + 156) & 0x20,
              0LL,
              0,
              (__int64)&v68);
      if ( v26 )
      {
        if ( a5->Length )
        {
          Buffer = a5->Buffer;
          if ( Buffer != L"$I30" && (*(_DWORD *)(a8 + 156) & 0x20) != 0 )
          {
            memmove(Buffer, (const void *)(v68 + *(unsigned __int16 *)(v68 + 10)), a5->Length);
          }
        }
      }
      NtfsCleanupAttributeContext((__int64)Buffer, &v68);
      if ( v26 )
      {
LABEL_51:
        if ( ((v19 - 1) & 0xFFFFFFFD) != 0 )
        {
          v30 = v12[12];
          if ( a3 == *(_QWORD **)(v30.QuadPart + 240) )
          {
            if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
              && (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 0x20) != 0 )
            {
              v31 = *(_QWORD *)(v30.QuadPart + 248);
              v32 = *(_WORD *)(v31 + 6);
              if ( v32 > 0x40u || (v32 & 1) != 0 )
              {
                v32 = 0;
              }
              LODWORD(v60) = v19;
              LODWORD(v59) = v32 >> 1;
              *(_DWORD *)v58 = *(unsigned __int16 *)(v30.QuadPart + 7872) >> 1;
              McTemplateU0ppwwpid_EtwWriteTransfer(
                (unsigned int)v59,
                &create_c13013,
                KeGetCurrentThread(),
                v30.QuadPart,
                *(_QWORD *)v58,
                *(_QWORD *)(v30.QuadPart + 7880),
                v59,
                v31 + 32,
                v12,
                v12[1].QuadPart,
                v60);
            }
            if ( NtfsStatusDebugFlags )
            {
              NtfsStatusTraceAndDebugInternal(0LL, 0xC0000022, 0xA32E2u);
            }
            return (unsigned int)-1073741790;
          }
          else
          {
            v11 = -1073741771;
            if ( NtfsStatusDebugFlags )
            {
              NtfsStatusTraceAndDebugInternal(0LL, 0xC0000035, 0xA32E6u);
            }
          }
        }
        else
        {
          v33 = v12[41];
          if ( v33.QuadPart && (v12->HighPart & 0x100) == 0 && (*(_DWORD *)(a1 + 436) & 0x80000) == 0 )
          {
            ExAcquireResourceSharedLite(*(PERESOURCE *)(v33.QuadPart + 136), 1u);
            v34 = *(_QWORD *)(v33.QuadPart + 24);
            if ( v34 )
            {
              v35 = *(_QWORD *)(a8 + 184);
              if ( *(_QWORD *)(v34 + 232) != v35 )
              {
                TxfReferenceTransactionForIsolation(a1, v34, v35);
              }
            }
            ExReleaseResourceLite(*(PERESOURCE *)(v33.QuadPart + 136));
          }
          v11 = NtfsOpenExistingAttr((_DWORD *)a1, a2, (__int64)a3, a4, a5, 160, a7, 1, a8);
          if ( (v11 & 0x80000000) == 0
            && *(_QWORD *)(a8 + 136)
            && (v12[22].LowPart & 0x4000) != 0
            && !*(_DWORD *)(*(_QWORD *)(a8 + 104) + 736LL) )
          {
            v68 = 0LL;
            v69 = 0LL;
            v70 = 0LL;
            v71 = 0LL;
            v72 = 0LL;
            v73 = 0LL;
            if ( NtfsLookupInFileRecord(a1, (__int64)v12, &v12[1], 144LL, a5, 0LL, 0, 0LL, 0, (__int64)&v68) )
            {
              NtfsUpdateIndexScbFromAttribute(a1, *(_QWORD *)(a8 + 104), v68, 0);
            }
            else
            {
              v36 = *(_QWORD *)(a8 + 104);
              NtfsAttachCorruption_IndexAttribute(
                a1,
                *(_QWORD *)(v36 + 184) + 8LL,
                0xBD000A334FLL,
                0,
                (__int64 *)(*(_QWORD *)(v36 + 184) + 8LL),
                *(_QWORD *)(v36 + 184),
                *(_DWORD *)(v36 + 256),
                *(_WORD *)(v36 + 264) >> 1,
                *(void **)(v36 + 272));
              NtfsAttachRepairInfoPriv(a1, 0, 0LL, 0xBD000A334FLL);
              v11 = -1073741566;
              if ( NtfsStatusDebugFlags )
              {
                NtfsStatusTraceAndDebugInternal(0LL, 0xC0000102, 0xA3351u);
              }
            }
            NtfsCleanupAttributeContext(v37, &v68);
          }
        }
      }
      else
      {
        if ( v19 != 1 && v19 != 4 )
        {
          if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
            && (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 0x20) != 0 )
          {
            v27 = v12[12];
            v28 = *(_QWORD *)(v27.QuadPart + 248);
            v29 = *(_WORD *)(v28 + 6);
            if ( v29 > 0x40u || (v29 & 1) != 0 )
            {
              v29 = 0;
            }
            LODWORD(v61) = v19;
            LODWORD(v60) = 160;
            LODWORD(v59) = v29 >> 1;
            *(_DWORD *)v58 = *(unsigned __int16 *)(v27.QuadPart + 7872) >> 1;
            McTemplateU0ppwwpidd_EtwWriteTransfer(
              (unsigned int)v59,
              &create_c12985,
              KeGetCurrentThread(),
              v27.QuadPart,
              *(_QWORD *)v58,
              *(_QWORD *)(v27.QuadPart + 7880),
              v59,
              v28 + 32,
              v12,
              v12[1].QuadPart,
              v60,
              v61);
          }
          if ( NtfsStatusDebugFlags )
          {
            NtfsStatusTraceAndDebugInternal(0LL, 0xC0000022, 0xA32C8u);
          }
          return 3221225506LL;
        }
        v11 = -1073741772;
        if ( NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal(0LL, 0xC0000034, 0xA32B5u);
        }
      }
      return v11;
    }
    if ( a5->Length
      || v10 != 128
      || (v12->HighPart & 0x100) != 0
      || (unsigned __int8)TxfIsolatedOpenOfLockedFile(a1, a8, 128, (__int64)v12) )
    {
      v62 = 0;
      v38 = NtfsLookupInFileRecord(
              a1,
              (__int64)v12,
              &v12[1],
              v10,
              a5,
              0LL,
              *(_BYTE *)(a8 + 156) & 0x20,
              0LL,
              0,
              (__int64)&v68);
      v63 = v38;
      v39 = a5;
      if ( v38 && a5->Length )
      {
        v40 = a5->Buffer;
        if ( v40 != L"$I30" && (*(_DWORD *)(a8 + 156) & 0x20) != 0 )
        {
          memmove(v40, (const void *)(v68 + *(unsigned __int16 *)(v68 + 10)), a5->Length);
        }
        v39 = a5;
      }
      if ( !(unsigned __int8)TxfIsolatedOpenOfLockedFile(a1, a8, a6, (__int64)v12) )
      {
        goto LABEL_108;
      }
      ExAcquireResourceExclusiveLite(*(PERESOURCE *)(v12[41].QuadPart + 136), 1u);
      v62 = 1;
      if ( v38 )
      {
        TxfScb = TxfCreateTxfScb(v12[12].QuadPart, v12[41].QuadPart, a6, v39, 1, 0);
        v20 = TxfScb;
        if ( TxfScb )
        {
          if ( (TxfScb[6] & 0x11) != 0 )
          {
            v38 = 0;
          }
          v63 = v38;
          TxfDereferenceTxfScb(TxfScb, 0);
          v20 = 0LL;
        }
        if ( v38 )
        {
          goto LABEL_108;
        }
      }
      v20 = TxfCreateTxfScb(v12[12].QuadPart, v12[41].QuadPart, a6, v39, 1, 1);
      ExReleaseResourceLite(*(PERESOURCE *)(v12[41].QuadPart + 136));
      v62 = 0;
      if ( !v20
        || (*(_QWORD *)(a8 + 104) = NtfsCreateScb(
                                      a1,
                                      (__int64)v12,
                                      a6,
                                      (const UNICODE_STRING *)(v20 + 2),
                                      0,
                                      (__int64)v20,
                                      0LL),
            v63 = 1,
            TxfDereferenceTxfScb(v20, 0),
            v20 = 0LL,
            v43 = *(_QWORD *)(a8 + 104),
            (*(_DWORD *)(v43 + 200) & 0x20) != 0) )
      {
LABEL_108:
        LODWORD(v44) = 0;
      }
      else
      {
        v80 = 0LL;
        v81 = 0LL;
        v82 = 0LL;
        v44 = 0LL;
        v45 = *(_QWORD *)(v43 + 528);
        if ( (*(_DWORD *)(v45 + 24) & 6) != 0 )
        {
          v46 = TxfCurrentCommittedVersion(v45, 0, 1);
          v47 = (volatile signed __int32 *)v46;
          if ( v46 )
          {
            v44 = *(_QWORD *)(v46 + 112);
          }
          if ( v44 )
          {
            v80 = *(_OWORD *)(v44 + 24);
            *(_QWORD *)&v81 = *(_QWORD *)(v44 + 40);
            *((_QWORD *)&v81 + 1) = *(_QWORD *)(v44 + 472);
            LOBYTE(v82) = *(_BYTE *)(v44 + 462);
            BYTE1(v82) = (*(_DWORD *)(v44 + 200) & 8) != 0;
            WORD1(v82) = *(_WORD *)(v44 + 460);
          }
          NtfsUpdateScbFromMemory(a1, *(_QWORD *)(a8 + 104), (__int64)&v80);
          LODWORD(v44) = 0;
          *(_DWORD *)(*(_QWORD *)(a8 + 104) + 256LL) = 0;
          *(_DWORD *)(*(_QWORD *)(a8 + 104) + 512LL) |= 0x200000u;
          if ( v47 )
          {
            TxfDereferenceTxfVscb(v47, 0, v48, 0);
          }
        }
        else
        {
          NtfsUpdateScbFromAttribute(a1, v43, 0LL);
        }
      }
      NtfsCleanupAttributeContext(v41, &v68);
      if ( v20 )
      {
        TxfDereferenceTxfScb(v20, 0);
      }
      if ( v62 )
      {
        ExReleaseResourceLite(*(PERESOURCE *)(v12[41].QuadPart + 136));
      }
      if ( !v63 )
      {
        if ( v19 == 1 || v19 == 4 )
        {
          v11 = -1073741772;
          if ( NtfsStatusDebugFlags )
          {
            NtfsStatusTraceAndDebugInternal(0LL, 0xC0000034, 0xA351Cu);
          }
          return v11;
        }
        v51 = *(_QWORD *)(*(_QWORD *)(a8 + 176) + 8LL);
        if ( (*(_DWORD *)(*(_QWORD *)(v51 + 8) + 20LL) & 2) == 0 )
        {
          LODWORD(v44) = ~(unsigned __int8)*(_DWORD *)(v51 + 16) & 2;
          *(_DWORD *)(v51 + 16) |= 2u;
          v52 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a8 + 176) + 8LL) + 8LL);
          if ( (*(_DWORD *)(v52 + 12) & 4) != 0 )
          {
            *(_DWORD *)(v52 + 20) |= v44;
          }
        }
        v53 = NtfsCheckExistingFile(a1, a8, (__int64)a3, 0, a7, 2u);
        v11 = v53;
        if ( v53 >= 0 && v53 != 871 )
        {
          if ( (*(_DWORD *)(v51 + 16) & 0x2000000) == 0 )
          {
            v54 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a8 + 176) + 8LL) + 8LL);
            *(_DWORD *)(v54 + 20) &= ~(_DWORD)v44;
          }
          *(_DWORD *)(v51 + 16) &= ~(_DWORD)v44;
          if ( ((v12->HighPart & 0x100) == 0 || v12[1].LowPart == 5) && a6 == 128 )
          {
            if ( (*(_DWORD *)(*(_QWORD *)(a1 + 104) + 4LL) & 0x2000000) != 0 )
            {
              v11 = -1073741662;
              if ( NtfsStatusDebugFlags )
              {
                NtfsStatusTraceAndDebugInternal(0LL, 0xC00000A2, 0xA359Du);
              }
            }
            else
            {
              v11 = TxfOpenFileProcessing(
                      a1,
                      (__int64)v12,
                      0LL,
                      a3,
                      *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a8 + 176) + 8LL) + 8LL) + 20LL) | 2u,
                      0,
                      *(_QWORD *)(*(_QWORD *)(a8 + 176) + 48LL),
                      a8,
                      0LL);
              if ( (v11 & 0x80000000) == 0 )
              {
                NtfsPostUsnChangeWithOverrideOption(a1, (__int64)v12, 0x200000, 0, 0LL, 0LL, 0LL);
                v11 = NtfsOpenNewAttr(a1, (__int64)a2, a3, v12, a4, a5, 128, 0, a7, 0LL, a8);
              }
            }
          }
          else
          {
            if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
              && (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 0x20) != 0 )
            {
              v55 = *(_WORD *)(*(_QWORD *)(v12[12].QuadPart + 248) + 6LL);
              if ( v55 > 0x40u || (v55 & 1) != 0 )
              {
                v55 = 0;
              }
              McTemplateU0ppwwpidd_EtwWriteTransfer(v55 >> 1, &create_c13674, KeGetCurrentThread());
            }
            if ( NtfsStatusDebugFlags )
            {
              NtfsStatusTraceAndDebugInternal(0LL, 0xC0000022, 0xA3578u);
            }
            v11 = -1073741790;
          }
        }
        if ( *(_QWORD *)(a8 + 104) )
        {
          if ( (v11 & 0x80000000) == 0 )
          {
            v56 = *(_QWORD *)(a8 + 112);
            if ( v56 )
            {
              NtfsUpdateFileTimestampsForChange((__int64)v12, v56, 0x400000);
            }
          }
          goto LABEL_124;
        }
        return v11;
      }
      v9 = a5;
      v10 = a6;
    }
    if ( ((v19 - 1) & 0xFFFFFFFD) == 0 )
    {
      v50 = NtfsOpenExistingAttr((_DWORD *)a1, a2, (__int64)a3, a4, v9, v10, a7, 0, a8);
      v11 = v50;
      if ( v50 != 259 && v50 != 871 && *(_QWORD *)(a8 + 104) )
      {
        *(_DWORD *)(a1 + 4) &= ~4u;
      }
      return v11;
    }
    if ( (v19 & 0xFFFFFFFA) != 0 || v19 == 1 )
    {
      v11 = -1073741771;
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(0LL, 0xC0000035, 0xA3511u);
      }
      return v11;
    }
    if ( (*(_DWORD *)(*(_QWORD *)(a1 + 104) + 4LL) & 0x2000000) != 0 )
    {
      v11 = -1073741662;
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(0LL, 0xC00000A2, 0xA3508u);
      }
      return v11;
    }
    v49 = NtfsOverwriteAttr((_DWORD *)a1, a2, a3, v19 == 0, a4, (__int16 *)v9, v10, a7, a8);
    v11 = v49;
    if ( v49 != 259 && v49 != 871 && *(_QWORD *)(a8 + 104) )
    {
      if ( v49 >= 0 )
      {
        NtfsUpdateFileTimestampsForModification(
          *(_QWORD *)(*(_QWORD *)(a8 + 176) + 48LL),
          (__int64)v12,
          *(_QWORD *)(a8 + 112));
      }
LABEL_124:
      *(_DWORD *)(a1 + 4) |= 4u;
      return v11;
    }
    return v11;
  }
  return result;
}
