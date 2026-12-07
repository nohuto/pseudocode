/*
 * XREFs of NtfsRestartIndexEnumeration
 * Callers:
 *     NtfsContinueIndexEnumeration
 *     NtfsQueryDirectory
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     DummyContainsWildcards
 *     FindFirstIndexEntry
 *     FindNextIndexEntry2
 *     memmove
 *     memset
 *     NtfsAttachCorruption_Connect
 *     NtfsAttachRepairInfoPriv
 *     NtfsCleanupIndexContext
 *     NtfsFileContainsWildcards
 *     NtfsFileNameIsEqual
 *     NtfsFileNameIsInExpression
 *     NtfsGetQueryFileName
 *     NtfsRaiseStatusInternal
 *     NtfsReinitializeIndexContext
 *     NtfsRetrieveOtherFileName
 *     NtfsStatusTraceAndDebugInternal
 *     TxfFilterDirectoryQuery
 */

__int64 __fastcall NtfsRestartIndexEnumeration(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        unsigned __int8 a5,
        char a6,
        _QWORD *a7,
        __int64 a8,
        __int64 a9)
{
  __int64 v9; // rsi
  __int64 v13; // rcx
  __int64 v14; // rdi
  unsigned int v15; // esi
  unsigned __int64 v16; // r14
  void *v17; // rcx
  void *v18; // rcx
  void *v19; // rcx
  void *v20; // rcx
  unsigned __int8 v21; // di
  char *v22; // rdi
  __int64 v23; // r13
  bool v24; // si
  __int64 v25; // rax
  char v26; // r8
  _QWORD *v27; // r14
  unsigned __int8 v28; // si
  int v29; // edx
  char v30; // r10
  int v31; // ecx
  __int64 v32; // r8
  int v33; // eax
  int v34; // edi
  bool v35; // di
  unsigned __int16 *v36; // rdx
  void *v37; // rcx
  unsigned __int16 *v38; // rcx
  int v39; // edx
  char v40; // r8
  __int64 v41; // rdx
  int NextIndexEntry2; // eax
  __int64 v43; // rcx
  _ERESOURCE *v44; // rcx
  bool v45; // di
  _BYTE *v46; // r12
  __int64 v47; // rsi
  __int64 v48; // rax
  char v49; // cl
  __int64 QueryFileName; // rax
  unsigned __int8 (__fastcall *v51)(PWCH, __int64, _BYTE *, _QWORD); // r10
  char *v52; // rsi
  __int64 v53; // rax
  __int64 v55; // rax
  int v56; // eax
  __int64 v57; // r9
  __int64 v59; // rax
  void *v60; // rcx
  __int64 v61; // rdx
  char v62; // [rsp+28h] [rbp-260h]
  __int64 v63; // [rsp+28h] [rbp-260h]
  int v64; // [rsp+50h] [rbp-238h]
  char v65; // [rsp+62h] [rbp-226h]
  char v66; // [rsp+63h] [rbp-225h]
  char v67; // [rsp+64h] [rbp-224h] BYREF
  unsigned __int8 v68; // [rsp+65h] [rbp-223h]
  int v69; // [rsp+68h] [rbp-220h]
  void *Src; // [rsp+70h] [rbp-218h] BYREF
  __int64 v71; // [rsp+78h] [rbp-210h] BYREF
  int v72[2]; // [rsp+80h] [rbp-208h]
  __int64 v73; // [rsp+88h] [rbp-200h] BYREF
  unsigned int v74; // [rsp+90h] [rbp-1F8h]
  PWCH UpcaseTable; // [rsp+98h] [rbp-1F0h]
  __int64 v76; // [rsp+A0h] [rbp-1E8h]
  __int64 v77; // [rsp+A8h] [rbp-1E0h]
  __int64 v78; // [rsp+B0h] [rbp-1D8h]
  __int64 v79; // [rsp+B8h] [rbp-1D0h]
  _QWORD *v80; // [rsp+C0h] [rbp-1C8h]
  __int64 v81; // [rsp+C8h] [rbp-1C0h]
  PVOID v82[46]; // [rsp+D0h] [rbp-1B8h] BYREF

  v9 = a4;
  v73 = a4;
  *(_QWORD *)v72 = a1;
  v77 = a1;
  v78 = a2;
  v81 = a3;
  v80 = a7;
  v79 = a8;
  v76 = a9;
  Src = 0LL;
  memset(v82, 0, sizeof(v82));
  LODWORD(v71) = 0;
  v67 = 0;
  v13 = *(_QWORD *)(a1 + 104);
  UpcaseTable = *(PWCH *)(v13 + 784);
  v69 = -1073741275;
  v66 = 0;
  v65 = 0;
  v14 = *(_QWORD *)(a2 + 136);
  if ( v14 )
  {
    v74 = 0;
    if ( (*(_BYTE *)(v14 + 330) & 1) != 0 )
    {
      ExReleasePushLockEx(v13 + 656, 0LL);
      *(_WORD *)(v14 + 330) &= ~1u;
    }
    if ( *(_QWORD *)(v14 + 352) )
    {
      ExAcquirePushLockSharedEx((PULONG_PTR)(*(_QWORD *)(a1 + 104) + 656LL), 0);
      _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)(v14 + 352) + 28LL));
      ExReleasePushLockEx(*(_QWORD *)(a1 + 104) + 656LL, 0LL);
      v43 = *(_QWORD *)(v14 + 352);
      if ( *(_WORD *)v43 == 1794 )
      {
        v44 = (_ERESOURCE *)(*(_QWORD *)(v43 + 104) + 64LL);
      }
      else
      {
        v44 = *(_ERESOURCE **)(v43 + 8);
      }
      ExReleaseResourceLite(v44);
      *(_QWORD *)(v14 + 352) = 0LL;
    }
    v15 = 0;
    v74 = 0;
    while ( v15 < *(unsigned __int16 *)(v14 + 328) )
    {
      v16 = (unsigned __int64)v15 << 6;
      v17 = *(void **)(v16 + *(_QWORD *)(v14 + 96));
      if ( v17 )
      {
        CcUnpinData(v17);
        *(_QWORD *)(v16 + *(_QWORD *)(v14 + 96)) = 0LL;
      }
      v74 = ++v15;
    }
    v18 = *(void **)(v14 + 16);
    if ( v18 )
    {
      CcUnpinData(v18);
      *(_QWORD *)(v14 + 16) = 0LL;
    }
    v19 = *(void **)(v14 + 40);
    if ( v19 )
    {
      CcUnpinData(v19);
      *(_QWORD *)(v14 + 40) = 0LL;
    }
    v20 = *(void **)(v14 + 72);
    if ( v20 )
    {
      CcUnpinData(v20);
      *(_QWORD *)(v14 + 72) = 0LL;
    }
    memset((void *)v14, 0, 0x58uLL);
    v9 = v73;
    v21 = a5;
  }
  else
  {
    v22 = (char *)ExAllocateFromLookasideListEx(&NtfsIndexContextLookasideList);
    *(_QWORD *)(a2 + 136) = v22;
    memset(v22 + 88, 0, 0x118uLL);
    memset(v22, 0, 0x58uLL);
    *((_QWORD *)v22 + 12) = v22 + 112;
    *((_WORD *)v22 + 164) = 3;
    v65 = 1;
    v21 = a5;
    if ( a5 && (*(_DWORD *)(a2 + 4) & 1) == 0 )
    {
      _InterlockedOr((volatile signed __int32 *)(a2 + 4), 1u);
    }
  }
  v23 = *(_QWORD *)(a2 + 136);
  FindFirstIndexEntry(*(__int64 *)v72, a3, v9, v23);
  v24 = (*(_DWORD *)(a3 + 512) & 4) != 0
     || ((unsigned __int8 (__fastcall *)(__int64))NtfsContainsWildcards[*(_QWORD *)(a3 + 688)])(v9) != 0;
  v25 = *(_QWORD *)(a2 + 80);
  if ( v25 )
  {
    *(_QWORD *)(v25 + 16) = 0LL;
    *(_BYTE *)(*(_QWORD *)(a2 + 80) + 48LL) = 1;
    *(_BYTE *)(*(_QWORD *)(a2 + 80) + 49LL) = 1;
  }
  v26 = a6;
  if ( !v65 && a6 )
  {
    NextIndexEntry2 = FindNextIndexEntry2(*(_QWORD **)v72, a3, v73, v23, v24 | (v21 != 0 ? 2 : 0) | 8u, 0LL);
    v34 = NextIndexEntry2;
    v69 = NextIndexEntry2;
    if ( NextIndexEntry2 == -1073741536 )
    {
      v27 = *(_QWORD **)v72;
      goto LABEL_113;
    }
    v45 = NextIndexEntry2 >= 0;
    v46 = 0LL;
    Src = 0LL;
    if ( NextIndexEntry2 >= 0 )
    {
      v46 = *(_BYTE **)(*(_QWORD *)(v23 + 304) + 24LL);
      Src = v46;
    }
    if ( *(_QWORD *)(a2 + 80) )
    {
      ExAcquireResourceSharedLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)(a3 + 528) + 64LL) + 136LL), 1u);
      v62 = v24;
      v47 = v73;
      v45 = TxfFilterDirectoryQuery(
              *(__int64 *)v72,
              *(_QWORD *)(*(_QWORD *)v72 + 400LL),
              *(_QWORD *)(a3 + 528),
              a2,
              v73,
              v62,
              a5,
              0,
              (__int64 **)&Src,
              &v71,
              v76)
         && !(_DWORD)v71;
      ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)(a3 + 528) + 64LL) + 136LL));
      v46 = Src;
    }
    else
    {
      v47 = v73;
    }
    if ( !v45 )
    {
LABEL_112:
      v26 = 0;
      goto LABEL_28;
    }
    if ( v47 != *(_QWORD *)(a2 + 168) + 16LL && *(_QWORD *)(a3 + 688) == 1LL )
    {
      v49 = v46[81];
      if ( (v49 & 3) == 2 || (v49 & 3) == 1 )
      {
        if ( (v49 & 2) == 0 )
        {
          QueryFileName = NtfsGetQueryFileName(a2);
          if ( v51(UpcaseTable, QueryFileName, v46, a5) )
          {
            goto LABEL_76;
          }
          v46 = Src;
        }
        v73 = *(_QWORD *)v46;
        memset(v82, 0, sizeof(v82));
        v82[12] = &v82[14];
        LOWORD(v82[41]) = 3;
        v66 = 1;
        v27 = *(_QWORD **)v72;
        v52 = NtfsRetrieveOtherFileName(*(__int64 *)v72, (_QWORD *)a2, a3, (__int64)v46, v82, v79, &v67, 0LL);
        v45 = v52 != 0LL;
        if ( !v52 && v67 )
        {
          NtfsRaiseStatusInternal((__int64)v27, -1073741608, 0, 0, 1313126LL);
        }
        if ( v52 )
        {
          v53 = NtfsGetQueryFileName(a2);
          if ( (*(_DWORD *)(a2 + 4) & 4) != 0
             ? NtfsFileNameIsInExpression(UpcaseTable, v53, (__int64)v52, a5)
             : NtfsFileNameIsEqual(UpcaseTable, v53, (__int64)v52, a5) )
          {
            NtfsReinitializeIndexContext((__int64)v27, v23);
            FindFirstIndexEntry((__int64)v27, a3, (__int64)v52, v23);
            v55 = *(_QWORD *)(a2 + 80);
            if ( v55 )
            {
              *(_QWORD *)(v55 + 16) = 0LL;
              *(_BYTE *)(*(_QWORD *)(a2 + 80) + 48LL) = 1;
              *(_BYTE *)(*(_QWORD *)(a2 + 80) + 49LL) = 1;
            }
            v56 = FindNextIndexEntry2(v27, a3, (__int64)v52, v23, 8, 0LL);
            v34 = v56;
            v69 = v56;
            if ( v56 == -1073741536 )
            {
              goto LABEL_113;
            }
            v45 = v56 >= 0;
            if ( *(_QWORD *)(a2 + 80) )
            {
              Src = 0LL;
              if ( v56 >= 0 )
              {
                Src = *(void **)(*(_QWORD *)(v23 + 304) + 24LL);
              }
              ExAcquireResourceSharedLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)(a3 + 528) + 64LL) + 136LL), 1u);
              v45 = TxfFilterDirectoryQuery(
                      (__int64)v27,
                      v27[50],
                      *(_QWORD *)(a3 + 528),
                      a2,
                      (__int64)v52,
                      0,
                      0,
                      0,
                      (__int64 **)&Src,
                      &v71,
                      v76);
              ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)(a3 + 528) + 64LL) + 136LL));
            }
            if ( !v45 )
            {
              NtfsAttachCorruption_Connect(
                (__int64)v27,
                *(_QWORD *)(a3 + 184) + 8LL,
                0x114001409D5LL,
                v57,
                (__int64 *)(*(_QWORD *)(a3 + 184) + 8LL),
                v63,
                *(_DWORD *)(a3 + 256),
                *(_WORD *)(a3 + 264) >> 1,
                *(void **)(a3 + 272),
                (__int64 *)(*(_QWORD *)(a3 + 184) + 8LL),
                v64,
                &v73);
              NtfsAttachRepairInfoPriv((__int64)v27, 0, 0LL, 0x114001409D5LL);
              if ( NtfsStatusDebugFlags )
              {
                NtfsStatusTraceAndDebugInternal((__int64)v27, 0xC0000102, 0x1409D5u);
              }
              NtfsRaiseStatusInternal(
                (__int64)v27,
                -1073741566,
                *(_QWORD *)(a3 + 184) + 8,
                *(_QWORD *)(a3 + 184),
                1313237LL);
            }
          }
        }
      }
    }
LABEL_76:
    if ( v45 )
    {
      v26 = 1;
      goto LABEL_28;
    }
    goto LABEL_112;
  }
  if ( v24 && (*(_DWORD *)(a2 + 4) & 4) == 0 )
  {
    _InterlockedOr((volatile signed __int32 *)(a2 + 4), 4u);
  }
LABEL_28:
  LODWORD(v71) = 0;
  v27 = *(_QWORD **)v72;
  while ( 1 )
  {
    v28 = 0;
    v68 = 0;
    if ( v26 )
    {
      v48 = *(_QWORD *)(a2 + 80);
      if ( v48 )
      {
        v26 = *(_BYTE *)(v48 + 48);
        v28 = *(_BYTE *)(v48 + 49);
        v68 = v28;
      }
    }
    v29 = *(_DWORD *)(a2 + 4);
    if ( (v29 & 1) != 0 && ((v29 & 0x4000000) != 0 || (*(_DWORD *)(*(_QWORD *)(a3 + 184) + 16LL) & 0x400) == 0) )
    {
      v30 = 2;
    }
    else
    {
      v30 = 0;
    }
    v31 = v26 != 0 ? 4 : 0;
    v32 = (v29 & 0x1000000) != 0 ? 0LL : *(_QWORD *)(a2 + 152);
    v33 = FindNextIndexEntry2(
            v27,
            a3,
            v32,
            v23,
            v30 | (unsigned __int8)(v31 | (((*(_DWORD *)(a2 + 4) & 4) != 0) + 8)),
            0LL);
    v34 = v33;
    v69 = v33;
    if ( v33 == -1073741536 )
    {
      break;
    }
    v35 = v33 >= 0;
    v36 = 0LL;
    Src = 0LL;
    if ( v33 >= 0 )
    {
      v36 = *(unsigned __int16 **)(*(_QWORD *)(v23 + 304) + 24LL);
      Src = v36;
    }
    if ( *(_QWORD *)(a2 + 80) )
    {
      ExAcquireResourceSharedLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)(a3 + 528) + 64LL) + 136LL), 1u);
      v39 = *(_DWORD *)(a2 + 4);
      v40 = (v39 & 1) != 0 && ((v39 & 0x4000000) != 0 || (*(_DWORD *)(*(_QWORD *)(a3 + 184) + 16LL) & 0x400) == 0);
      if ( (v39 & 0x1000000) != 0 )
      {
        v41 = 0LL;
      }
      else
      {
        v41 = *(_QWORD *)(a2 + 152);
      }
      v35 = TxfFilterDirectoryQuery(
              (__int64)v27,
              v27[50],
              *(_QWORD *)(a3 + 528),
              a2,
              v41,
              (*(_DWORD *)(a2 + 4) & 4) != 0,
              v40,
              v28,
              (__int64 **)&Src,
              &v71,
              v76);
      ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)(a3 + 528) + 64LL) + 136LL));
      v36 = (unsigned __int16 *)Src;
    }
    v26 = 1;
    if ( !(_DWORD)v71 )
    {
      if ( v35 )
      {
        if ( *(_DWORD *)(a2 + 160) < (unsigned int)v36[4] )
        {
          v37 = *(void **)(a2 + 168);
          if ( v37 )
          {
            ExFreePoolWithTag(v37, 0);
            *(_QWORD *)(a2 + 168) = 0LL;
            *(_DWORD *)(a2 + 160) = 0;
            v36 = (unsigned __int16 *)Src;
          }
          *(_QWORD *)(a2 + 168) = ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), v36[4] + 16LL, 'IFtN');
          v36 = (unsigned __int16 *)Src;
          *(_DWORD *)(a2 + 160) = *((unsigned __int16 *)Src + 4) + 16;
        }
        v38 = *(unsigned __int16 **)(a2 + 168);
        if ( v36 != v38 )
        {
          memmove(v38, v36, v36[4]);
          *(_WORD *)(*(_QWORD *)(a2 + 168) + 4LL) = 0;
        }
        *v80 = *(_QWORD *)(a2 + 168);
        v34 = 0;
        v69 = 0;
      }
      else
      {
        v34 = -1073741275;
        v69 = -1073741275;
      }
      break;
    }
  }
LABEL_113:
  if ( v66 )
  {
    NtfsCleanupIndexContext((__int64)v27, (__int64)v82);
  }
  if ( v34 == -1073741536 && v65 )
  {
    v60 = *(void **)(a2 + 168);
    if ( v60 )
    {
      ExFreePoolWithTag(v60, 0);
      *(_QWORD *)(a2 + 168) = 0LL;
    }
    v61 = *(_QWORD *)(a2 + 136);
    if ( v61 )
    {
      NtfsCleanupIndexContext((__int64)v27, v61);
      ExFreeToLookasideListEx(&NtfsIndexContextLookasideList, *(PVOID *)(a2 + 136));
      *(_QWORD *)(a2 + 136) = 0LL;
    }
  }
  if ( v34 < 0 )
  {
    v59 = *(_QWORD *)(a2 + 168);
    if ( v59 )
    {
      *(_WORD *)(v59 + 8) = 0;
    }
  }
  return (unsigned int)v34;
}
