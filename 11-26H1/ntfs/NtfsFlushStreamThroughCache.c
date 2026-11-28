/*
 * XREFs of NtfsFlushStreamThroughCache @ 0x1401D1154
 * Callers:
 *     NtfsSetCompression @ 0x140218C74 (NtfsSetCompression.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x140006FE0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsReleasePagingResourcePriv @ 0x14000B0E0 (NtfsReleasePagingResourcePriv.c)
 *     NtfsReleaseFcbEx @ 0x14000D580 (NtfsReleaseFcbEx.c)
 *     NtfsPurgeFileRecordCache @ 0x14000D860 (NtfsPurgeFileRecordCache.c)
 *     NtfsAcquireExclusiveScbEx @ 0x14000F1E0 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsRaiseStatusInternal @ 0x140011510 (NtfsRaiseStatusInternal.c)
 *     NtfsNormalizeAndCleanupTransaction @ 0x1400116E0 (NtfsNormalizeAndCleanupTransaction.c)
 *     NtfsLockFsRtlHeader @ 0x140020100 (NtfsLockFsRtlHeader.c)
 *     NtfsUnlockFsRtlHeader @ 0x140020DE0 (NtfsUnlockFsRtlHeader.c)
 *     NtfsAllocateDiskFullContext @ 0x14014951C (NtfsAllocateDiskFullContext.c)
 *     NtfsPreloadAllocationInternal @ 0x14014BC40 (NtfsPreloadAllocationInternal.c)
 *     NtfsCreateInternalAttributeStream @ 0x140160A3C (NtfsCreateInternalAttributeStream.c)
 *     NtfsFlushUserStream @ 0x140169EA0 (NtfsFlushUserStream.c)
 *     NtfsAcquirePagingResourceExclusive @ 0x1401D17F0 (NtfsAcquirePagingResourceExclusive.c)
 *     NtfsGetAttributeListSize @ 0x1401D1900 (NtfsGetAttributeListSize.c)
 *     NtfsFreeReservedClusters @ 0x1401D1B60 (NtfsFreeReservedClusters.c)
 *     NtfsIsRangeAllocated @ 0x1401D2020 (NtfsIsRangeAllocated.c)
 *     NtfsReserveClusters @ 0x1401D22A0 (NtfsReserveClusters.c)
 *     NtfsCheckForReservedClusters @ 0x1401D32BC (NtfsCheckForReservedClusters.c)
 */

__int64 __fastcall NtfsFlushStreamThroughCache(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        LARGE_INTEGER *a4,
        int a5,
        int a6,
        _BYTE *a7)
{
  _FILE_OBJECT *v10; // rcx
  __int64 v11; // rsi
  _BYTE *v12; // r13
  __int64 v13; // r8
  int v14; // eax
  unsigned int v15; // r12d
  __int64 v16; // rdx
  int v17; // eax
  __int64 v18; // r12
  __int64 QuadPart; // rdx
  __int64 v20; // rsi
  bool v21; // cc
  __int64 v22; // rcx
  __int64 v23; // rcx
  char v25; // cl
  LONGLONG v26; // r15
  __int64 v27; // r13
  int v28; // r9d
  char IsRangeAllocated; // al
  int v30; // ecx
  __int64 v31; // rdx
  __int64 v32; // r8
  LONGLONG v33; // r10
  LONGLONG v34; // rcx
  int v35; // r9d
  signed __int64 v36; // rax
  signed __int64 v37; // rdx
  int v38; // r9d
  signed __int64 v39; // rcx
  signed __int64 *v40; // r8
  signed __int64 v41; // r10
  __int64 v42; // rax
  signed __int64 v43; // rcx
  _QWORD *v44; // rdx
  signed __int64 v45; // r11
  __int64 v46; // rax
  __int64 v47; // [rsp+30h] [rbp-78h] BYREF
  PMDL MdlChain; // [rsp+38h] [rbp-70h] BYREF
  PMDL v49; // [rsp+40h] [rbp-68h] BYREF
  __int64 v50; // [rsp+48h] [rbp-60h]
  _FILE_OBJECT *v51; // [rsp+50h] [rbp-58h]
  _OWORD v52[5]; // [rsp+58h] [rbp-50h] BYREF

  MdlChain = 0LL;
  v49 = 0LL;
  v52[0] = 0LL;
  v10 = *(_FILE_OBJECT **)(*(_QWORD *)(a2 + 184) + 48LL);
  v51 = v10;
  v11 = *(_QWORD *)(*(_QWORD *)(a3 + 184) + 96LL);
  v50 = v11;
  v12 = a7;
  while ( 2 )
  {
    CcCanIWrite(v10, 0x40000u, 1u, 0);
    NtfsPurgeFileRecordCache(a1);
    LOBYTE(v13) = 1;
    NtfsAcquirePagingResourceExclusive(a1, a3, v13);
    *v12 = 1;
    NtfsLockFsRtlHeader(a1, a3);
    v14 = *(_DWORD *)(a3 + 512);
    if ( (v14 & 0x10000) != 0 )
    {
      v15 = -1073741202;
LABEL_36:
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, v15, 0x12174Fu);
      NtfsUnlockFsRtlHeader(a1, a3);
      NtfsReleasePagingResourcePriv(v23, a3);
      *v12 = 0;
      return v15;
    }
    if ( (v14 & 0x1000000) != 0 )
    {
      v15 = -1073741816;
      goto LABEL_36;
    }
    v15 = 0;
    if ( (v14 & 0x40) != 0 || (v16 = *(_QWORD *)(a3 + 184), !*(_WORD *)(v16 + 188)) )
    {
      v15 = -1073741533;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC0000123, 0x121760u);
      return v15;
    }
    v17 = *(_DWORD *)(a3 + 200);
    if ( (v17 & 8) != 0
      || (v17 & 0x80000) != 0 && (dword_1400998B8 & 0x200) == 0 && NtfsGetAttributeListSize(a1, v16) > qword_140099C98 )
    {
      return v15;
    }
    if ( *(_DWORD *)(a3 + 452) )
      a4->QuadPart &= -*(_DWORD *)(v11 + 4808);
    if ( !*(_QWORD *)(a3 + 280) )
      NtfsCreateInternalAttributeStream(a1, a3, 0, 0, 0LL, 0LL);
    v18 = v50;
    do
    {
      QuadPart = a4->QuadPart;
      v20 = *(_QWORD *)(a3 + 32) - a4->QuadPart;
      v21 = v20 <= 0;
      if ( v20 <= 0 )
        break;
      if ( v20 + (QuadPart & 0x3FFFF) > 0x40000 )
        v20 = 0x40000 - ((unsigned int)QuadPart & 0x3FFFF);
      if ( *(__int16 *)(a3 + 460) >= 0 )
        goto LABEL_19;
      v47 = 0LL;
      v25 = *(_BYTE *)(v18 + 488);
      v26 = QuadPart >> v25;
      v27 = (v20 + QuadPart + *(unsigned int *)(v18 + 480)) >> v25;
      NtfsAcquireExclusiveScbEx(a1, a3, 0);
      NtfsPreloadAllocationInternal(a1, a3, 0, v26, v27 - 1, 0LL);
      while ( 1 )
      {
        LOBYTE(v28) = 1;
        IsRangeAllocated = NtfsIsRangeAllocated(a3, v26, v27, v28, (__int64)&v47);
        v30 = *(_DWORD *)(v18 + 488);
        v31 = (unsigned int)((_DWORD)v47 << v30);
        v32 = v31;
        if ( IsRangeAllocated )
          break;
        v33 = *(_QWORD *)(a3 + 40);
        v34 = a4->QuadPart;
        if ( v31 + a4->QuadPart > v33 && v34 <= v33 )
        {
          if ( (*(_DWORD *)(a3 + 200) & 0x200) != 0 )
          {
            v34 = a4->QuadPart;
            v33 = *(_QWORD *)(a3 + 40);
          }
          v35 = *(_DWORD *)(a3 + 200);
          if ( (v35 & 0x20000) != 0 )
          {
            v43 = v31 + v34;
            v44 = (_QWORD *)(a3 + 464);
            v45 = *(_QWORD *)(a3 + 464);
            if ( v45 >= v43 )
            {
              if ( v33 <= v43 )
                goto LABEL_47;
              if ( *(_QWORD *)(*(_QWORD *)(a3 + 288) + 16LL) )
              {
                if ( v43 != 0x7FFFFFFFFFFFFFFFLL )
                {
                  if ( (__int64)((v43 + 4095) & 0xFFFFFFFFFFFFF000uLL) < v45 )
                    *(_QWORD *)(a3 + 464) = (v32 + a4->QuadPart + 4095) & 0xFFFFFFFFFFFFF000uLL;
                  goto LABEL_47;
                }
                if ( (v35 & 0x200) != 0 && v45 != 0x7FFFFFFFFFFFFFFFLL )
                  v44 = (_QWORD *)(a3 + 464);
              }
            }
            *v44 = a4->QuadPart + v32;
          }
LABEL_47:
          v36 = a4->QuadPart + v32;
          *(_QWORD *)(a3 + 40) = v36;
          v37 = *(_QWORD *)(a3 + 32);
          if ( v36 <= v37 )
            goto LABEL_56;
          if ( (*(_DWORD *)(a3 + 200) & 0x200) != 0 )
            v37 = *(_QWORD *)(a3 + 32);
          v38 = *(_DWORD *)(a3 + 200);
          v39 = v37;
          if ( (v38 & 0x20000) != 0 )
          {
            v40 = (signed __int64 *)(a3 + 464);
            v41 = *(_QWORD *)(a3 + 464);
            if ( v41 < v37 )
              goto LABEL_54;
            if ( *(_QWORD *)(a3 + 40) > v37 )
            {
              if ( !*(_QWORD *)(*(_QWORD *)(a3 + 288) + 16LL) )
                goto LABEL_54;
              if ( v37 != 0x7FFFFFFFFFFFFFFFLL )
              {
                if ( (__int64)((v37 + 4095) & 0xFFFFFFFFFFFFF000uLL) < v41 )
                {
                  v39 = *(_QWORD *)(a3 + 32);
                  *(_QWORD *)(a3 + 464) = (v39 + 4095) & 0xFFFFFFFFFFFFF000uLL;
                }
                goto LABEL_55;
              }
              if ( (v38 & 0x200) != 0 && v41 != 0x7FFFFFFFFFFFFFFFLL )
                v40 = (signed __int64 *)(a3 + 464);
LABEL_54:
              v39 = *(_QWORD *)(a3 + 32);
              *v40 = v39;
            }
          }
LABEL_55:
          *(_QWORD *)(a3 + 40) = v39;
        }
LABEL_56:
        if ( v27 - v26 <= v47 )
        {
          v20 = 0LL;
          a4->QuadPart += (v27 - v26) << *(_BYTE *)(v18 + 488);
          goto LABEL_61;
        }
        if ( (unsigned __int8)NtfsCheckForReservedClusters(a3, v26, &v47) && v47 < *(unsigned int *)(v18 + 4812) )
        {
          v46 = *(unsigned int *)(v18 + 4808);
          if ( v20 > v46 )
            v20 = (unsigned int)v46;
          goto LABEL_61;
        }
        v26 += v47;
        v42 = (unsigned int)((_DWORD)v47 << *(_DWORD *)(v18 + 488));
        a4->QuadPart += v42;
        v20 -= v42;
        if ( !v20 )
          goto LABEL_61;
      }
      if ( v20 > v31 )
        v20 = (unsigned int)((_DWORD)v47 << v30);
LABEL_61:
      NtfsReleaseFcbEx(a1, *(_QWORD *)(a3 + 184), 0);
LABEL_19:
      v21 = v20 <= 0;
    }
    while ( !v20 );
    v15 = 0;
    if ( !v21 )
    {
      NtfsPurgeFileRecordCache(a1);
      if ( *(_DWORD *)(a3 + 452) && !(unsigned __int8)NtfsReserveClusters(a1, 0) )
      {
        if ( *(_QWORD *)(a1 + 184) )
        {
          *(_DWORD *)(a1 + 392) = 9;
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 0xC0000188, 0x121859u);
          NtfsRaiseStatusInternal(a1, 3221225864LL, 0LL, 0LL, 1185881LL);
        }
        NtfsAllocateDiskFullContext(a1, v20, 0x27500121864LL);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 0xC000007F, 0x121865u);
        NtfsRaiseStatusInternal(a1, 3221225599LL, 0LL, 0LL, 1185893LL);
      }
      v49 = 0LL;
      MdlChain = 0LL;
      *(_DWORD *)(a1 + 12) |= 0x4000000u;
      FsRtlMdlReadEx(*(_QWORD *)(a3 + 280), a4, (unsigned int)v20, 0LL, &v49, v52);
      if ( SLODWORD(v52[0]) >= 0 )
        FsRtlPrepareMdlWriteEx(*(_QWORD *)(a3 + 280), a4, (unsigned int)v20, 0LL, &MdlChain, v52);
      if ( MdlChain )
        CcMdlWriteComplete(*(PFILE_OBJECT *)(a3 + 280), a4, MdlChain);
      if ( v49 )
        CcMdlReadComplete(*(PFILE_OBJECT *)(a3 + 280), v49);
      *(_DWORD *)(a1 + 12) &= ~0x4000000u;
      NtfsNormalizeAndCleanupTransaction(a1, (NTSTATUS *)v52);
      *(_DWORD *)(a2 + 48) = NtfsFlushUserStream(a1, a3, a4, v20, 0);
      if ( *(_DWORD *)(a1 + 24) == -1073741432 )
        *(_DWORD *)(a1 + 392) = 13;
      NtfsNormalizeAndCleanupTransaction(a1, (NTSTATUS *)(a2 + 48));
      if ( *(_DWORD *)(a3 + 452) )
        NtfsFreeReservedClusters(a1, a3, a4->QuadPart, v20, 1);
      a4->QuadPart += v20;
      if ( a4->QuadPart != *(_QWORD *)(a3 + 32) )
      {
        NtfsUnlockFsRtlHeader(a1, a3);
        NtfsReleasePagingResourcePriv(v22, a3);
        v12 = a7;
        *a7 = 0;
        v11 = v50;
        v10 = v51;
        continue;
      }
    }
    return v15;
  }
}
