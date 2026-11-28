/*
 * XREFs of NtfsRetrieveOtherFileName @ 0x140150490
 * Callers:
 *     NtfsRestartIndexEnumeration @ 0x14014F380 (NtfsRestartIndexEnumeration.c)
 *     NtfsQueryDirectoryGetShortName @ 0x1401518A0 (NtfsQueryDirectoryGetShortName.c)
 *     NtfsQueryDirectory @ 0x14019FCB0 (NtfsQueryDirectory.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x140006FE0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsRaiseStatusInternal @ 0x140011510 (NtfsRaiseStatusInternal.c)
 *     NtfsAttachRepairInfoPriv @ 0x140040EEC (NtfsAttachRepairInfoPriv.c)
 *     __security_check_cookie @ 0x14005A1B0 (__security_check_cookie.c)
 *     memset @ 0x14005A640 (memset.c)
 *     FindFirstIndexEntry @ 0x1401313F0 (FindFirstIndexEntry.c)
 *     ReadIndexBuffer @ 0x140132930 (ReadIndexBuffer.c)
 *     NtfsReadMftRecord @ 0x14014EF40 (NtfsReadMftRecord.c)
 *     FindNextIndexEntry2 @ 0x1401511B0 (FindNextIndexEntry2.c)
 *     NtfsCheckFileRecord @ 0x140151BF0 (NtfsCheckFileRecord.c)
 *     NtfsAttachCorruption_IndexEntry @ 0x140270BB8 (NtfsAttachCorruption_IndexEntry.c)
 */

__int64 __fastcall NtfsRetrieveOtherFileName(
        __int64 a1,
        _QWORD *a2,
        __int64 a3,
        __int64 a4,
        void **a5,
        __int64 a6,
        _BYTE *a7,
        LARGE_INTEGER **a8)
{
  __int64 v12; // r13
  unsigned __int8 v13; // dl
  LARGE_INTEGER *v14; // rdi
  _QWORD *QuadPart; // rbx
  unsigned __int64 v16; // rax
  __int64 i; // rcx
  LARGE_INTEGER **v18; // rax
  __int64 v20; // rdi
  __int64 v21; // rbx
  __int64 v22; // r9
  _QWORD *v23; // rdx
  unsigned __int64 v24; // r8
  unsigned __int64 v25; // rcx
  unsigned __int64 v26; // rax
  unsigned __int64 v27; // rcx
  int v28; // edx
  __int64 v29; // r12
  unsigned __int64 j; // rbx
  void *v31; // rbx
  __int64 v32; // rcx
  BOOLEAN v33; // di
  unsigned int k; // ebx
  unsigned __int64 v35; // rdi
  void *v36; // rcx
  void *v37; // rcx
  void *v38; // rcx
  void *v39; // rcx
  bool v40; // cc
  __int16 v41; // bx
  unsigned __int8 m; // al
  __int64 v43; // rcx
  unsigned int v44; // ebx
  unsigned __int64 v45; // rdi
  void *v46; // rcx
  void *v47; // rcx
  void *v48; // rcx
  void *v49; // rcx
  LARGE_INTEGER **v50; // rax
  void *v51; // rcx
  struct _ERESOURCE *v52; // rcx
  void *v53; // rcx
  struct _ERESOURCE *v54; // rcx
  __int64 v55; // [rsp+20h] [rbp-F8h]
  unsigned __int8 v56; // [rsp+40h] [rbp-D8h]
  __int64 v58; // [rsp+50h] [rbp-C8h] BYREF
  __int64 v59; // [rsp+58h] [rbp-C0h] BYREF
  __int64 v60; // [rsp+60h] [rbp-B8h]
  LARGE_INTEGER **v61; // [rsp+68h] [rbp-B0h]
  int v62[20]; // [rsp+70h] [rbp-A8h] BYREF

  v60 = a3;
  v61 = a8;
  v58 = (__int64)a7;
  memset(v62, 0, 0x48uLL);
  v12 = *(_QWORD *)(a3 + 192);
  *a7 = 0;
  if ( a4 == a2[21] && _bittest16((const signed __int16 *)(a4 + 12), 0xEu) )
    return a4 + *(unsigned __int16 *)(a4 + 8);
  v13 = ~*(_BYTE *)(a4 + 81);
  v14 = (LARGE_INTEGER *)a2[17];
  v56 = v13;
  QuadPart = (_QWORD *)v14[13].QuadPart;
  if ( *QuadPart || QuadPart == (_QWORD *)v14[12].QuadPart )
  {
LABEL_4:
    v16 = QuadPart[2];
    for ( i = *(unsigned int *)v16; ; v16 = *(unsigned __int16 *)(i + 8) )
    {
      i += v16;
      if ( (*(_BYTE *)(i + 12) & 2) != 0 )
        break;
      if ( *(_DWORD *)i == *(_DWORD *)a4 && (*(_BYTE *)(i + 81) & 3 & v13) != 0 )
      {
        v18 = v61;
        if ( v61 )
        {
          *v61 = v14;
          v18[1] = (LARGE_INTEGER *)i;
        }
        return i + 16;
      }
    }
    goto LABEL_14;
  }
  if ( ReadIndexBuffer(a1, a3, 0LL, 5, (__int64)v14, v14[13]) )
  {
    v13 = v56;
    goto LABEL_4;
  }
LABEL_14:
  v20 = a3;
  if ( *(__int64 *)(a3 + 24) <= 0x10000 )
  {
    v29 = a1;
    goto LABEL_64;
  }
  v21 = a1;
  v59 = 0LL;
  NtfsReadMftRecord(a1, v12, (int *)a4, 0LL, v55, 0, a5 + 2, &v59);
  if ( a6 && *(_DWORD *)(a6 + 8) == *(_DWORD *)a4
    || (ExAcquirePushLockSharedEx(v12 + 656, 0LL), *((_WORD *)a5 + 165) |= 1u, (v23 = *(_QWORD **)(v12 + 1344)) == 0LL) )
  {
LABEL_23:
    v28 = v59;
    LODWORD(v58) = 0;
    if ( (*(_BYTE *)(v59 + 22) & 1) == 0 || *(_QWORD *)(v59 + 32) || *(_WORD *)(v59 + 16) != *(_WORD *)(a4 + 6) )
    {
      if ( (*((_BYTE *)a5 + 330) & 1) != 0 )
      {
        ExReleasePushLockEx(v12 + 656, 0LL);
        *((_WORD *)a5 + 165) &= ~1u;
      }
      NtfsAttachCorruption_IndexEntry(v21, v28, 1314298, v22, v20, *(_WORD *)(a4 + 10), (void *)(a4 + 16));
      NtfsAttachRepairInfoPriv(v21, 0, 0LL, (_LIST_ENTRY *)0x14A00140DFALL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(v21, 0xC0000102, 0x140DFAu);
      NtfsRaiseStatusInternal(
        v21,
        3221225730LL,
        (__int64 *)(*(_QWORD *)(v20 + 184) + 8LL),
        *(_QWORD *)(v20 + 184),
        1314298LL);
    }
    v29 = a1;
    if ( !(unsigned __int8)NtfsCheckFileRecord(a1, 0, (__int64)&v58) )
    {
      if ( (*((_BYTE *)a5 + 330) & 1) != 0 )
      {
        ExReleasePushLockEx(v12 + 656, 0LL);
        *((_WORD *)a5 + 165) &= ~1u;
      }
      NtfsCheckFileRecord(a1, 1, (__int64)&v58);
    }
    for ( j = v59 + *(unsigned __int16 *)(v59 + 20);
          j < v59 + (unsigned __int64)*(unsigned int *)(v59 + 24) && *(_DWORD *)j <= 0x30u;
          j += *(unsigned int *)(j + 4) )
    {
      if ( *(_DWORD *)j == 48 && (*(_BYTE *)(*(unsigned __int16 *)(j + 20) + j + 65) & 3 & v56) != 0 )
      {
        if ( (*((_BYTE *)a5 + 330) & 1) != 0 )
        {
          ExReleasePushLockEx(v12 + 656, 0LL);
          *((_WORD *)a5 + 165) &= ~1u;
        }
        return j + *(unsigned __int16 *)(j + 20);
      }
    }
    goto LABEL_49;
  }
  v22 = HIWORD(*(_QWORD *)a4);
  v24 = *(_QWORD *)a4 & 0xFFFFFFFFFFFFLL;
  while ( 1 )
  {
    while ( 1 )
    {
      v25 = *(v23 - 2);
      v26 = v25 & 0xFFFFFFFFFFFFLL;
      v27 = HIWORD(v25);
      if ( v24 >= v26 )
        break;
LABEL_35:
      v23 = (_QWORD *)*v23;
      if ( !v23 )
        goto LABEL_23;
    }
    if ( v24 <= v26 )
      break;
LABEL_22:
    v23 = (_QWORD *)v23[1];
    if ( !v23 )
      goto LABEL_23;
  }
  if ( (unsigned __int16)v22 < (unsigned __int16)v27 )
    goto LABEL_35;
  if ( (unsigned __int16)v22 > (unsigned __int16)v27 )
    goto LABEL_22;
  v31 = (void *)*(v23 - 1);
  if ( *(_WORD *)v31 == 1794 )
    v32 = *(v23 - 1);
  else
    v32 = *((_QWORD *)v31 + 23);
  v33 = ExAcquireResourceSharedLite((PERESOURCE)(*(_QWORD *)(v32 + 104) + 64LL), 0);
  if ( v33 )
  {
    _InterlockedIncrement((volatile signed __int32 *)v31 + 7);
    a5[44] = v31;
  }
  ExReleasePushLockEx(v12 + 656, 0LL);
  *((_WORD *)a5 + 165) &= ~1u;
  if ( v33 )
  {
    v20 = v60;
    v21 = a1;
    goto LABEL_23;
  }
  if ( !a6 )
  {
    a2[22] = *(_QWORD *)a4;
    *(_BYTE *)v58 = 1;
    return 0LL;
  }
  v29 = a1;
LABEL_49:
  if ( (*((_WORD *)a5 + 165) & 1) != 0 )
  {
    ExReleasePushLockEx(v12 + 656, 0LL);
    *((_WORD *)a5 + 165) &= ~1u;
    if ( (*((_WORD *)a5 + 165) & 1) != 0 )
    {
      ExReleasePushLockEx(*(_QWORD *)(v29 + 104) + 656LL, 0LL);
      *((_WORD *)a5 + 165) &= ~1u;
    }
  }
  if ( a5[44] )
  {
    ExAcquirePushLockSharedEx(*(_QWORD *)(v29 + 104) + 656LL, 0LL);
    _InterlockedDecrement((volatile signed __int32 *)a5[44] + 7);
    ExReleasePushLockEx(*(_QWORD *)(v29 + 104) + 656LL, 0LL);
    v51 = a5[44];
    if ( *(_WORD *)v51 == 1794 )
      v52 = (struct _ERESOURCE *)(*((_QWORD *)v51 + 13) + 64LL);
    else
      v52 = (struct _ERESOURCE *)*((_QWORD *)v51 + 1);
    ExReleaseResourceLite(v52);
    a5[44] = 0LL;
  }
  for ( k = 0; k < *((unsigned __int16 *)a5 + 164); ++k )
  {
    v35 = (unsigned __int64)k << 6;
    v36 = *(void **)((char *)a5[12] + v35);
    if ( v36 )
    {
      CcUnpinData(v36);
      *(_QWORD *)((char *)a5[12] + v35) = 0LL;
    }
  }
  v37 = a5[2];
  if ( v37 )
  {
    CcUnpinData(v37);
    a5[2] = 0LL;
  }
  v38 = a5[5];
  if ( v38 )
  {
    CcUnpinData(v38);
    a5[5] = 0LL;
  }
  v39 = a5[9];
  if ( v39 )
    CcUnpinData(v39);
  memset(a5, 0, 0x58uLL);
  v20 = v60;
LABEL_64:
  v40 = *(_BYTE *)(a4 + 80) <= 1u;
  HIWORD(v62[16]) = *(_WORD *)(a4 + 82);
  if ( v40 )
  {
    LOWORD(v62[17]) = 42;
    v41 = 4;
    LOBYTE(v62[16]) = 2;
  }
  else
  {
    v41 = 6;
    LOWORD(v62[17]) = *(_WORD *)(a4 + 84);
    HIWORD(v62[17]) = 42;
    LOBYTE(v62[16]) = 3;
  }
LABEL_66:
  FindFirstIndexEntry(v29, v20, (__int64)v62, (__int64)a5);
  for ( m = 0; ; m = 1 )
  {
    if ( (int)FindNextIndexEntry2(v29, v20, 4 * (unsigned int)m + 3, 0LL) < 0 )
    {
      if ( HIWORD(v62[16]) == 42 && v41 == 2 )
        return 0LL;
      if ( (*((_BYTE *)a5 + 330) & 1) != 0 )
      {
        ExReleasePushLockEx(*(_QWORD *)(v29 + 104) + 656LL, 0LL);
        *((_WORD *)a5 + 165) &= ~1u;
      }
      if ( a5[44] )
      {
        ExAcquirePushLockSharedEx(*(_QWORD *)(v29 + 104) + 656LL, 0LL);
        _InterlockedDecrement((volatile signed __int32 *)a5[44] + 7);
        ExReleasePushLockEx(*(_QWORD *)(v29 + 104) + 656LL, 0LL);
        v53 = a5[44];
        if ( *(_WORD *)v53 == 1794 )
          v54 = (struct _ERESOURCE *)(*((_QWORD *)v53 + 13) + 64LL);
        else
          v54 = (struct _ERESOURCE *)*((_QWORD *)v53 + 1);
        ExReleaseResourceLite(v54);
        a5[44] = 0LL;
      }
      v44 = 0;
      if ( *((_WORD *)a5 + 164) )
      {
        do
        {
          v45 = (unsigned __int64)v44 << 6;
          v46 = *(void **)((char *)a5[12] + v45);
          if ( v46 )
          {
            CcUnpinData(v46);
            *(_QWORD *)((char *)a5[12] + v45) = 0LL;
          }
          ++v44;
        }
        while ( v44 < *((unsigned __int16 *)a5 + 164) );
        v20 = v60;
      }
      v47 = a5[2];
      if ( v47 )
      {
        CcUnpinData(v47);
        a5[2] = 0LL;
      }
      v48 = a5[5];
      if ( v48 )
      {
        CcUnpinData(v48);
        a5[5] = 0LL;
      }
      v49 = a5[9];
      if ( v49 )
        CcUnpinData(v49);
      memset(a5, 0, 0x58uLL);
      HIWORD(v62[16]) = 42;
      v41 = 2;
      LOBYTE(v62[16]) = 1;
      goto LABEL_66;
    }
    v43 = *((_QWORD *)a5[38] + 3);
    if ( *(_DWORD *)v43 == *(_DWORD *)a4 && (*(_BYTE *)(v43 + 81) & 3 & v56) != 0 )
      break;
  }
  v50 = v61;
  if ( v61 )
  {
    *v61 = (LARGE_INTEGER *)a5;
    v50[1] = (LARGE_INTEGER *)v43;
  }
  return v43 + 16;
}
