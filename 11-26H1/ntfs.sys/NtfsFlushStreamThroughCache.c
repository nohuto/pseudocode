/*
 * XREFs of NtfsFlushStreamThroughCache
 * Callers:
 *     NtfsSetCompression
 * Callees:
 *     NtfsAcquireExclusiveScbEx
 *     NtfsAcquirePagingResourceExclusive
 *     NtfsAllocateDiskFullContext
 *     NtfsCheckForReservedClusters
 *     NtfsCreateInternalAttributeStream
 *     NtfsFlushUserStream
 *     NtfsFreeReservedClusters
 *     NtfsGetAttributeListSize
 *     NtfsIsRangeAllocated
 *     NtfsLockFsRtlHeader
 *     NtfsNormalizeAndCleanupTransaction
 *     NtfsPreloadAllocationInternal
 *     NtfsPurgeFileRecordCache
 *     NtfsRaiseStatusInternal
 *     NtfsReleaseFcbEx
 *     NtfsReleasePagingResourcePriv
 *     NtfsReserveClusters
 *     NtfsStatusTraceAndDebugInternal
 *     NtfsUnlockFsRtlHeader
 */

__int64 __fastcall NtfsFlushStreamThroughCache(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        LARGE_INTEGER *a4,
        __int64 a5,
        __int64 a6,
        _BYTE *a7)
{
  _FILE_OBJECT *v10; // rcx
  __int64 v11; // rsi
  _BYTE *v12; // r13
  int v13; // eax
  unsigned int v14; // r12d
  __int64 v15; // rdx
  int v16; // eax
  __int64 v17; // r12
  LONGLONG QuadPart; // rdx
  LONGLONG v19; // rsi
  bool v20; // cc
  __int64 v21; // rcx
  __int64 v22; // rcx
  char v24; // cl
  LONGLONG v25; // r15
  __int64 v26; // r13
  char IsRangeAllocated; // al
  int v28; // ecx
  LONGLONG v29; // rdx
  LONGLONG v30; // r8
  LONGLONG v31; // r10
  LONGLONG v32; // rcx
  int v33; // r9d
  signed __int64 v34; // rax
  signed __int64 v35; // rdx
  int v36; // r9d
  signed __int64 v37; // rcx
  signed __int64 *v38; // r8
  signed __int64 v39; // r10
  __int64 v40; // rax
  signed __int64 v41; // rcx
  _QWORD *v42; // rdx
  signed __int64 v43; // r11
  LONGLONG v44; // rax
  __int64 v45; // [rsp+30h] [rbp-78h] BYREF
  PMDL v46; // [rsp+38h] [rbp-70h] BYREF
  PMDL MdlChain; // [rsp+40h] [rbp-68h] BYREF
  __int64 v48; // [rsp+48h] [rbp-60h]
  _FILE_OBJECT *v49; // [rsp+50h] [rbp-58h]
  _IO_STATUS_BLOCK IoStatus; // [rsp+58h] [rbp-50h] BYREF

  v46 = 0LL;
  MdlChain = 0LL;
  IoStatus = 0LL;
  v10 = *(_FILE_OBJECT **)(*(_QWORD *)(a2 + 184) + 48LL);
  v49 = v10;
  v11 = *(_QWORD *)(*(_QWORD *)(a3 + 184) + 96LL);
  v48 = v11;
  v12 = a7;
  while ( 2 )
  {
    CcCanIWrite(v10, 0x40000u, 1u, 0);
    NtfsPurgeFileRecordCache(a1);
    NtfsAcquirePagingResourceExclusive(a1, a3, 1u);
    *v12 = 1;
    NtfsLockFsRtlHeader(a1, a3);
    v13 = *(_DWORD *)(a3 + 512);
    if ( (v13 & 0x10000) != 0 )
    {
      v14 = -1073741202;
LABEL_36:
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(0LL, v14, 0x12174Fu);
      }
      NtfsUnlockFsRtlHeader(a1, a3);
      NtfsReleasePagingResourcePriv(v22, a3);
      *v12 = 0;
      return v14;
    }
    if ( (v13 & 0x1000000) != 0 )
    {
      v14 = -1073741816;
      goto LABEL_36;
    }
    v14 = 0;
    if ( (v13 & 0x40) != 0 || (v15 = *(_QWORD *)(a3 + 184), !*(_WORD *)(v15 + 188)) )
    {
      v14 = -1073741533;
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(0LL, 0xC0000123, 0x121760u);
      }
      return v14;
    }
    v16 = *(_DWORD *)(a3 + 200);
    if ( (v16 & 8) != 0
      || (v16 & 0x80000) != 0 && (dword_1400998B8 & 0x200) == 0 && NtfsGetAttributeListSize(a1, v15) > qword_140099C98 )
    {
      return v14;
    }
    if ( *(_DWORD *)(a3 + 452) )
    {
      a4->QuadPart &= -*(_DWORD *)(v11 + 4808);
    }
    if ( !*(_QWORD *)(a3 + 280) )
    {
      NtfsCreateInternalAttributeStream(a1, a3, 0, 0, 0LL, 0LL);
    }
    v17 = v48;
    do
    {
      QuadPart = a4->QuadPart;
      v19 = *(_QWORD *)(a3 + 32) - a4->QuadPart;
      v20 = v19 <= 0;
      if ( v19 <= 0 )
      {
        break;
      }
      if ( v19 + (QuadPart & 0x3FFFF) > 0x40000 )
      {
        v19 = 0x40000 - ((unsigned int)QuadPart & 0x3FFFF);
      }
      if ( *(__int16 *)(a3 + 460) >= 0 )
      {
        goto LABEL_19;
      }
      v45 = 0LL;
      v24 = *(_BYTE *)(v17 + 488);
      v25 = QuadPart >> v24;
      v26 = (v19 + QuadPart + *(unsigned int *)(v17 + 480)) >> v24;
      NtfsAcquireExclusiveScbEx((_QWORD *)a1, a3, 0);
      NtfsPreloadAllocationInternal(a1, a3, 0, v25, v26 - 1, 0LL);
      while ( 1 )
      {
        IsRangeAllocated = NtfsIsRangeAllocated(a3, v25, v26, 1, &v45);
        v28 = *(_DWORD *)(v17 + 488);
        v29 = (unsigned int)((_DWORD)v45 << v28);
        v30 = v29;
        if ( IsRangeAllocated )
        {
          break;
        }
        v31 = *(_QWORD *)(a3 + 40);
        v32 = a4->QuadPart;
        if ( v29 + a4->QuadPart > v31 && v32 <= v31 )
        {
          if ( (*(_DWORD *)(a3 + 200) & 0x200) != 0 )
          {
            v32 = a4->QuadPart;
            v31 = *(_QWORD *)(a3 + 40);
          }
          v33 = *(_DWORD *)(a3 + 200);
          if ( (v33 & 0x20000) != 0 )
          {
            v41 = v29 + v32;
            v42 = (_QWORD *)(a3 + 464);
            v43 = *(_QWORD *)(a3 + 464);
            if ( v43 >= v41 )
            {
              if ( v31 <= v41 )
              {
                goto LABEL_47;
              }
              if ( *(_QWORD *)(*(_QWORD *)(a3 + 288) + 16LL) )
              {
                if ( v41 != 0x7FFFFFFFFFFFFFFFLL )
                {
                  if ( (__int64)((v41 + 4095) & 0xFFFFFFFFFFFFF000uLL) < v43 )
                  {
                    *(_QWORD *)(a3 + 464) = (v30 + a4->QuadPart + 4095) & 0xFFFFFFFFFFFFF000uLL;
                  }
                  goto LABEL_47;
                }
                if ( (v33 & 0x200) != 0 && v43 != 0x7FFFFFFFFFFFFFFFLL )
                {
                  v42 = (_QWORD *)(a3 + 464);
                }
              }
            }
            *v42 = a4->QuadPart + v30;
          }
LABEL_47:
          v34 = a4->QuadPart + v30;
          *(_QWORD *)(a3 + 40) = v34;
          v35 = *(_QWORD *)(a3 + 32);
          if ( v34 <= v35 )
          {
            goto LABEL_56;
          }
          if ( (*(_DWORD *)(a3 + 200) & 0x200) != 0 )
          {
            v35 = *(_QWORD *)(a3 + 32);
          }
          v36 = *(_DWORD *)(a3 + 200);
          v37 = v35;
          if ( (v36 & 0x20000) != 0 )
          {
            v38 = (signed __int64 *)(a3 + 464);
            v39 = *(_QWORD *)(a3 + 464);
            if ( v39 < v35 )
            {
              goto LABEL_54;
            }
            if ( *(_QWORD *)(a3 + 40) > v35 )
            {
              if ( !*(_QWORD *)(*(_QWORD *)(a3 + 288) + 16LL) )
              {
                goto LABEL_54;
              }
              if ( v35 != 0x7FFFFFFFFFFFFFFFLL )
              {
                if ( (__int64)((v35 + 4095) & 0xFFFFFFFFFFFFF000uLL) < v39 )
                {
                  v37 = *(_QWORD *)(a3 + 32);
                  *(_QWORD *)(a3 + 464) = (v37 + 4095) & 0xFFFFFFFFFFFFF000uLL;
                }
                goto LABEL_55;
              }
              if ( (v36 & 0x200) != 0 && v39 != 0x7FFFFFFFFFFFFFFFLL )
              {
                v38 = (signed __int64 *)(a3 + 464);
              }
LABEL_54:
              v37 = *(_QWORD *)(a3 + 32);
              *v38 = v37;
            }
          }
LABEL_55:
          *(_QWORD *)(a3 + 40) = v37;
        }
LABEL_56:
        if ( v26 - v25 <= v45 )
        {
          v19 = 0LL;
          a4->QuadPart += (v26 - v25) << *(_BYTE *)(v17 + 488);
          goto LABEL_61;
        }
        if ( NtfsCheckForReservedClusters(a3, v25, &v45) && v45 < *(unsigned int *)(v17 + 4812) )
        {
          v44 = *(unsigned int *)(v17 + 4808);
          if ( v19 > v44 )
          {
            v19 = (unsigned int)v44;
          }
          goto LABEL_61;
        }
        v25 += v45;
        v40 = (unsigned int)((_DWORD)v45 << *(_DWORD *)(v17 + 488));
        a4->QuadPart += v40;
        v19 -= v40;
        if ( !v19 )
        {
          goto LABEL_61;
        }
      }
      if ( v19 > v29 )
      {
        v19 = (unsigned int)((_DWORD)v45 << v28);
      }
LABEL_61:
      NtfsReleaseFcbEx(a1, *(_QWORD *)(a3 + 184), 0);
LABEL_19:
      v20 = v19 <= 0;
    }
    while ( !v19 );
    v14 = 0;
    if ( !v20 )
    {
      NtfsPurgeFileRecordCache(a1);
      if ( *(_DWORD *)(a3 + 452) && !NtfsReserveClusters(a1, a3, a4->QuadPart, v19, 0) )
      {
        if ( *(_QWORD *)(a1 + 184) )
        {
          *(_DWORD *)(a1 + 392) = 9;
          if ( NtfsStatusDebugFlags )
          {
            NtfsStatusTraceAndDebugInternal(a1, 0xC0000188, 0x121859u);
          }
          NtfsRaiseStatusInternal(a1, -1073741432, 0, 0, 1185881LL);
        }
        NtfsAllocateDiskFullContext(a1, v19, 0x27500121864LL);
        if ( NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal(a1, 0xC000007F, 0x121865u);
        }
        NtfsRaiseStatusInternal(a1, -1073741697, 0, 0, 1185893LL);
      }
      MdlChain = 0LL;
      v46 = 0LL;
      *(_DWORD *)(a1 + 12) |= 0x4000000u;
      FsRtlMdlReadEx(*(PFILE_OBJECT *)(a3 + 280), a4, v19, 0, &MdlChain, &IoStatus);
      if ( IoStatus.Status >= 0 )
      {
        FsRtlPrepareMdlWriteEx(*(PFILE_OBJECT *)(a3 + 280), a4, v19, 0, &v46, &IoStatus);
      }
      if ( v46 )
      {
        CcMdlWriteComplete(*(PFILE_OBJECT *)(a3 + 280), a4, v46);
      }
      if ( MdlChain )
      {
        CcMdlReadComplete(*(PFILE_OBJECT *)(a3 + 280), MdlChain);
      }
      *(_DWORD *)(a1 + 12) &= ~0x4000000u;
      NtfsNormalizeAndCleanupTransaction(a1, (NTSTATUS *)&IoStatus.0);
      *(_DWORD *)(a2 + 48) = NtfsFlushUserStream(a1, a3, a4, v19, 0);
      if ( *(_DWORD *)(a1 + 24) == -1073741432 )
      {
        *(_DWORD *)(a1 + 392) = 13;
      }
      NtfsNormalizeAndCleanupTransaction(a1, (NTSTATUS *)(a2 + 48));
      if ( *(_DWORD *)(a3 + 452) )
      {
        NtfsFreeReservedClusters(a1, a3, a4->QuadPart, v19, 1);
      }
      a4->QuadPart += v19;
      if ( a4->QuadPart != *(_QWORD *)(a3 + 32) )
      {
        NtfsUnlockFsRtlHeader(a1, a3);
        NtfsReleasePagingResourcePriv(v21, a3);
        v12 = a7;
        *a7 = 0;
        v11 = v48;
        v10 = v49;
        continue;
      }
    }
    return v14;
  }
}
