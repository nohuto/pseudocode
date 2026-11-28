/*
 * XREFs of NtfsRestartIndexEnumeration @ 0x14014F380
 * Callers:
 *     NtfsContinueIndexEnumeration @ 0x140150D90 (NtfsContinueIndexEnumeration.c)
 *     NtfsQueryDirectory @ 0x14019FCB0 (NtfsQueryDirectory.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x140006FE0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsRaiseStatusInternal @ 0x140011510 (NtfsRaiseStatusInternal.c)
 *     NtfsGetQueryFileName @ 0x140021700 (NtfsGetQueryFileName.c)
 *     NtfsAttachRepairInfoPriv @ 0x140040EEC (NtfsAttachRepairInfoPriv.c)
 *     __security_check_cookie @ 0x14005A1B0 (__security_check_cookie.c)
 *     _guard_dispatch_icall @ 0x14005A2D0 (_guard_dispatch_icall.c)
 *     memmove @ 0x14005A340 (memmove.c)
 *     memset @ 0x14005A640 (memset.c)
 *     DummyContainsWildcards @ 0x1400C8B60 (DummyContainsWildcards.c)
 *     FindFirstIndexEntry @ 0x1401313F0 (FindFirstIndexEntry.c)
 *     NtfsRetrieveOtherFileName @ 0x140150490 (NtfsRetrieveOtherFileName.c)
 *     FindNextIndexEntry2 @ 0x1401511B0 (FindNextIndexEntry2.c)
 *     NtfsCleanupIndexContext @ 0x14018AAA0 (NtfsCleanupIndexContext.c)
 *     NtfsReinitializeIndexContext @ 0x14018AC30 (NtfsReinitializeIndexContext.c)
 *     NtfsFileNameIsInExpression @ 0x1401A2C28 (NtfsFileNameIsInExpression.c)
 *     NtfsFileContainsWildcards @ 0x14020E4F0 (NtfsFileContainsWildcards.c)
 *     TxfFilterDirectoryQuery @ 0x14021DDC0 (TxfFilterDirectoryQuery.c)
 *     NtfsFileNameIsEqual @ 0x140233340 (NtfsFileNameIsEqual.c)
 *     NtfsAttachCorruption_Connect @ 0x14028DACC (NtfsAttachCorruption_Connect.c)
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
  __int64 v27; // r14
  unsigned __int8 v28; // si
  int v29; // edx
  int v30; // r10d
  int v31; // eax
  int v32; // edi
  char v33; // di
  unsigned __int16 *v34; // rdx
  void *v35; // rcx
  unsigned __int16 *v36; // rcx
  int v37; // edx
  char v38; // r8
  __int64 v39; // rdx
  int NextIndexEntry2; // eax
  __int64 v41; // rcx
  struct _ERESOURCE *v42; // rcx
  char v43; // di
  _BYTE *v44; // r12
  __int64 v45; // rsi
  __int64 v46; // rax
  char v47; // cl
  __int64 QueryFileName; // rax
  unsigned __int8 (__fastcall *v49)(PCWCH, __int64, _BYTE *, _QWORD); // r10
  __int64 v50; // rsi
  __int64 v51; // rax
  __int64 v53; // rax
  int v54; // eax
  int v55; // r9d
  __int64 v57; // rax
  void *v58; // rcx
  __int64 v59; // rdx
  char v60; // [rsp+28h] [rbp-260h]
  __int64 v61; // [rsp+28h] [rbp-260h]
  int v62; // [rsp+50h] [rbp-238h]
  char v63; // [rsp+62h] [rbp-226h]
  char v64; // [rsp+63h] [rbp-225h]
  char v65; // [rsp+64h] [rbp-224h] BYREF
  unsigned __int8 v66; // [rsp+65h] [rbp-223h]
  int v67; // [rsp+68h] [rbp-220h]
  void *Src; // [rsp+70h] [rbp-218h] BYREF
  __int64 v69; // [rsp+78h] [rbp-210h] BYREF
  int v70[2]; // [rsp+80h] [rbp-208h]
  __int64 v71; // [rsp+88h] [rbp-200h] BYREF
  unsigned int v72; // [rsp+90h] [rbp-1F8h]
  PCWCH UpcaseTable; // [rsp+98h] [rbp-1F0h]
  __int64 v74; // [rsp+A0h] [rbp-1E8h]
  __int64 v75; // [rsp+A8h] [rbp-1E0h]
  __int64 v76; // [rsp+B0h] [rbp-1D8h]
  __int64 v77; // [rsp+B8h] [rbp-1D0h]
  _QWORD *v78; // [rsp+C0h] [rbp-1C8h]
  __int64 v79; // [rsp+C8h] [rbp-1C0h]
  _QWORD v80[46]; // [rsp+D0h] [rbp-1B8h] BYREF

  v9 = a4;
  v71 = a4;
  *(_QWORD *)v70 = a1;
  v75 = a1;
  v76 = a2;
  v79 = a3;
  v78 = a7;
  v77 = a8;
  v74 = a9;
  Src = 0LL;
  memset(v80, 0, sizeof(v80));
  LODWORD(v69) = 0;
  v65 = 0;
  v13 = *(_QWORD *)(a1 + 104);
  UpcaseTable = *(PCWCH *)(v13 + 784);
  v67 = -1073741275;
  v64 = 0;
  v63 = 0;
  v14 = *(_QWORD *)(a2 + 136);
  if ( v14 )
  {
    v72 = 0;
    if ( (*(_BYTE *)(v14 + 330) & 1) != 0 )
    {
      ExReleasePushLockEx(v13 + 656, 0LL);
      *(_WORD *)(v14 + 330) &= ~1u;
    }
    if ( *(_QWORD *)(v14 + 352) )
    {
      ExAcquirePushLockSharedEx(*(_QWORD *)(a1 + 104) + 656LL, 0LL);
      _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)(v14 + 352) + 28LL));
      ExReleasePushLockEx(*(_QWORD *)(a1 + 104) + 656LL, 0LL);
      v41 = *(_QWORD *)(v14 + 352);
      if ( *(_WORD *)v41 == 1794 )
        v42 = (struct _ERESOURCE *)(*(_QWORD *)(v41 + 104) + 64LL);
      else
        v42 = *(struct _ERESOURCE **)(v41 + 8);
      ExReleaseResourceLite(v42);
      *(_QWORD *)(v14 + 352) = 0LL;
    }
    v15 = 0;
    v72 = 0;
    while ( v15 < *(unsigned __int16 *)(v14 + 328) )
    {
      v16 = (unsigned __int64)v15 << 6;
      v17 = *(void **)(v16 + *(_QWORD *)(v14 + 96));
      if ( v17 )
      {
        CcUnpinData(v17);
        *(_QWORD *)(v16 + *(_QWORD *)(v14 + 96)) = 0LL;
      }
      v72 = ++v15;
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
    v9 = v71;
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
    v63 = 1;
    v21 = a5;
    if ( a5 && (*(_DWORD *)(a2 + 4) & 1) == 0 )
      _InterlockedOr((volatile signed __int32 *)(a2 + 4), 1u);
  }
  v23 = *(_QWORD *)(a2 + 136);
  FindFirstIndexEntry(*(__int64 *)v70, a3, v9, v23);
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
  if ( !v63 && a6 )
  {
    NextIndexEntry2 = FindNextIndexEntry2(v70[0], a3, v24 | (v21 != 0 ? 2 : 0) | 8u, 0LL);
    v32 = NextIndexEntry2;
    v67 = NextIndexEntry2;
    if ( NextIndexEntry2 == -1073741536 )
    {
      v27 = *(_QWORD *)v70;
      goto LABEL_110;
    }
    v43 = NextIndexEntry2 >= 0;
    v44 = 0LL;
    Src = 0LL;
    if ( NextIndexEntry2 >= 0 )
    {
      v44 = *(_BYTE **)(*(_QWORD *)(v23 + 304) + 24LL);
      Src = v44;
    }
    if ( *(_QWORD *)(a2 + 80) )
    {
      ExAcquireResourceSharedLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)(a3 + 528) + 64LL) + 136LL), 1u);
      v60 = v24;
      v45 = v71;
      v43 = (unsigned __int8)TxfFilterDirectoryQuery(
                               v70[0],
                               *(_QWORD *)(*(_QWORD *)v70 + 400LL),
                               *(_QWORD *)(a3 + 528),
                               a2,
                               v71,
                               v60,
                               a5,
                               0,
                               (__int64)&Src,
                               (__int64)&v69,
                               v74)
         && !(_DWORD)v69;
      ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)(a3 + 528) + 64LL) + 136LL));
      v44 = Src;
    }
    else
    {
      v45 = v71;
    }
    if ( !v43 )
    {
LABEL_109:
      v26 = 0;
      goto LABEL_28;
    }
    if ( v45 != *(_QWORD *)(a2 + 168) + 16LL && *(_QWORD *)(a3 + 688) == 1LL )
    {
      v47 = v44[81];
      if ( (v47 & 3) == 2 || (v47 & 3) == 1 )
      {
        if ( (v47 & 2) == 0 )
        {
          QueryFileName = NtfsGetQueryFileName(a2);
          if ( v49(UpcaseTable, QueryFileName, v44, a5) )
            goto LABEL_73;
          v44 = Src;
        }
        v71 = *(_QWORD *)v44;
        memset(v80, 0, sizeof(v80));
        v80[12] = &v80[14];
        LOWORD(v80[41]) = 3;
        v64 = 1;
        v27 = *(_QWORD *)v70;
        v50 = NtfsRetrieveOtherFileName(*(_QWORD *)v70, a2, a3, v44, v80, v77, &v65, 0LL);
        v43 = v50 != 0;
        if ( !v50 && v65 )
          NtfsRaiseStatusInternal(v27, 3221225688LL, 0LL, 0LL, 1313126LL);
        if ( v50 )
        {
          v51 = NtfsGetQueryFileName(a2);
          if ( (*(_DWORD *)(a2 + 4) & 4) != 0
             ? NtfsFileNameIsInExpression(UpcaseTable, v51, v50, a5)
             : (unsigned __int8)NtfsFileNameIsEqual(UpcaseTable) )
          {
            NtfsReinitializeIndexContext(v27, v23);
            FindFirstIndexEntry(v27, a3, v50, v23);
            v53 = *(_QWORD *)(a2 + 80);
            if ( v53 )
            {
              *(_QWORD *)(v53 + 16) = 0LL;
              *(_BYTE *)(*(_QWORD *)(a2 + 80) + 48LL) = 1;
              *(_BYTE *)(*(_QWORD *)(a2 + 80) + 49LL) = 1;
            }
            v54 = FindNextIndexEntry2(v27, a3, 8, 0LL);
            v32 = v54;
            v67 = v54;
            if ( v54 == -1073741536 )
              goto LABEL_110;
            v43 = v54 >= 0;
            if ( *(_QWORD *)(a2 + 80) )
            {
              Src = 0LL;
              if ( v54 >= 0 )
                Src = *(void **)(*(_QWORD *)(v23 + 304) + 24LL);
              ExAcquireResourceSharedLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)(a3 + 528) + 64LL) + 136LL), 1u);
              v43 = TxfFilterDirectoryQuery(
                      v27,
                      *(_QWORD *)(v27 + 400),
                      *(_QWORD *)(a3 + 528),
                      a2,
                      v50,
                      0,
                      0,
                      0,
                      (__int64)&Src,
                      (__int64)&v69,
                      v74);
              ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)(a3 + 528) + 64LL) + 136LL));
            }
            if ( !v43 )
            {
              NtfsAttachCorruption_Connect(
                v27,
                *(_DWORD *)(a3 + 184) + 8,
                1313237,
                v55,
                *(_QWORD *)(a3 + 184) + 8LL,
                v61,
                *(_DWORD *)(a3 + 256),
                *(_WORD *)(a3 + 264) >> 1,
                *(void **)(a3 + 272),
                *(_QWORD *)(a3 + 184) + 8LL,
                v62,
                (__int64)&v71);
              NtfsAttachRepairInfoPriv(v27, 0, 0LL, (_LIST_ENTRY *)0x114001409D5LL);
              if ( NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(v27, 0xC0000102, 0x1409D5u);
              NtfsRaiseStatusInternal(
                v27,
                3221225730LL,
                (__int64 *)(*(_QWORD *)(a3 + 184) + 8LL),
                *(_QWORD *)(a3 + 184),
                1313237LL);
            }
          }
        }
      }
    }
LABEL_73:
    if ( v43 )
    {
      v26 = 1;
      goto LABEL_28;
    }
    goto LABEL_109;
  }
  if ( v24 && (*(_DWORD *)(a2 + 4) & 4) == 0 )
    _InterlockedOr((volatile signed __int32 *)(a2 + 4), 4u);
LABEL_28:
  LODWORD(v69) = 0;
  v27 = *(_QWORD *)v70;
  while ( 1 )
  {
    v28 = 0;
    v66 = 0;
    if ( v26 )
    {
      v46 = *(_QWORD *)(a2 + 80);
      if ( v46 )
      {
        v26 = *(_BYTE *)(v46 + 48);
        v28 = *(_BYTE *)(v46 + 49);
        v66 = v28;
      }
    }
    v29 = *(_DWORD *)(a2 + 4);
    if ( (v29 & 1) != 0 && ((v29 & 0x4000000) != 0 || (*(_DWORD *)(*(_QWORD *)(a3 + 184) + 16LL) & 0x400) == 0) )
      v30 = 2;
    else
      v30 = 0;
    v31 = FindNextIndexEntry2(
            v27,
            a3,
            v30 | (v26 != 0 ? 4 : 0) | ((unsigned int)((*(_DWORD *)(a2 + 4) & 4) != 0) + 8),
            0LL);
    v32 = v31;
    v67 = v31;
    if ( v31 == -1073741536 )
      break;
    v33 = v31 >= 0;
    v34 = 0LL;
    Src = 0LL;
    if ( v31 >= 0 )
    {
      v34 = *(unsigned __int16 **)(*(_QWORD *)(v23 + 304) + 24LL);
      Src = v34;
    }
    if ( *(_QWORD *)(a2 + 80) )
    {
      ExAcquireResourceSharedLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)(a3 + 528) + 64LL) + 136LL), 1u);
      v37 = *(_DWORD *)(a2 + 4);
      v38 = (v37 & 1) != 0 && ((v37 & 0x4000000) != 0 || (*(_DWORD *)(*(_QWORD *)(a3 + 184) + 16LL) & 0x400) == 0);
      if ( (v37 & 0x1000000) != 0 )
        v39 = 0LL;
      else
        v39 = *(_QWORD *)(a2 + 152);
      v33 = TxfFilterDirectoryQuery(
              v27,
              *(_QWORD *)(v27 + 400),
              *(_QWORD *)(a3 + 528),
              a2,
              v39,
              (*(_DWORD *)(a2 + 4) & 4) != 0,
              v38,
              v28,
              (__int64)&Src,
              (__int64)&v69,
              v74);
      ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)(a3 + 528) + 64LL) + 136LL));
      v34 = (unsigned __int16 *)Src;
    }
    v26 = 1;
    if ( !(_DWORD)v69 )
    {
      if ( v33 )
      {
        if ( *(_DWORD *)(a2 + 160) < (unsigned int)v34[4] )
        {
          v35 = *(void **)(a2 + 168);
          if ( v35 )
          {
            ExFreePoolWithTag(v35, 0);
            *(_QWORD *)(a2 + 168) = 0LL;
            *(_DWORD *)(a2 + 160) = 0;
            v34 = (unsigned __int16 *)Src;
          }
          *(_QWORD *)(a2 + 168) = ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), v34[4] + 16LL, 0x4946744Eu);
          v34 = (unsigned __int16 *)Src;
          *(_DWORD *)(a2 + 160) = *((unsigned __int16 *)Src + 4) + 16;
        }
        v36 = *(unsigned __int16 **)(a2 + 168);
        if ( v34 != v36 )
        {
          memmove(v36, v34, v34[4]);
          *(_WORD *)(*(_QWORD *)(a2 + 168) + 4LL) = 0;
        }
        *v78 = *(_QWORD *)(a2 + 168);
        v32 = 0;
        v67 = 0;
      }
      else
      {
        v32 = -1073741275;
        v67 = -1073741275;
      }
      break;
    }
  }
LABEL_110:
  if ( v64 )
    NtfsCleanupIndexContext(v27, v80);
  if ( v32 == -1073741536 && v63 )
  {
    v58 = *(void **)(a2 + 168);
    if ( v58 )
    {
      ExFreePoolWithTag(v58, 0);
      *(_QWORD *)(a2 + 168) = 0LL;
    }
    v59 = *(_QWORD *)(a2 + 136);
    if ( v59 )
    {
      NtfsCleanupIndexContext(v27, v59);
      ExFreeToLookasideListEx(&NtfsIndexContextLookasideList, *(PVOID *)(a2 + 136));
      *(_QWORD *)(a2 + 136) = 0LL;
    }
  }
  if ( v32 < 0 )
  {
    v57 = *(_QWORD *)(a2 + 168);
    if ( v57 )
      *(_WORD *)(v57 + 8) = 0;
  }
  return (unsigned int)v32;
}
