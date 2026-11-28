/*
 * XREFs of NtfsDeleteStorageReserve @ 0x1402073F0
 * Callers:
 *     NtfsUserFsRequest @ 0x1401DA400 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsExtendedCompleteRequestInternal @ 0x140004D80 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x140006FE0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsRaiseStatusInternal @ 0x140011510 (NtfsRaiseStatusInternal.c)
 *     NtfsTelemetryGuard @ 0x14001E910 (NtfsTelemetryGuard.c)
 *     McTemplateU0pdpwwpiwd_EtwWriteTransfer @ 0x140048A10 (McTemplateU0pdpwwpiwd_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x14005A1B0 (__security_check_cookie.c)
 *     memset @ 0x14005A640 (memset.c)
 *     NtfsIterateMft @ 0x14014D570 (NtfsIterateMft.c)
 *     NtfsAddStructToRollbackList @ 0x14017E280 (NtfsAddStructToRollbackList.c)
 *     NtfsCalculateVcbStorageReserveTotalReserved @ 0x1401F9734 (NtfsCalculateVcbStorageReserveTotalReserved.c)
 *     NtfsCalculateVcbStorageReserveFields @ 0x1401FA084 (NtfsCalculateVcbStorageReserveFields.c)
 */

__int64 __fastcall NtfsDeleteStorageReserve(__int64 a1, __int64 a2)
{
  __int64 v2; // r11
  _DWORD *v3; // rbx
  int v4; // r14d
  char *v5; // r8
  int v6; // r12d
  __int64 v7; // rdx
  __int64 v8; // r10
  __int64 v9; // rdx
  __int64 v10; // rsi
  __int64 v11; // r13
  int v12; // eax
  int v13; // r15d
  char v15; // al
  unsigned int v16; // edx
  __int128 *v17; // r13
  unsigned int v18; // r8d
  int v19; // ecx
  unsigned __int64 v20; // rax
  __int64 v21; // r9
  bool v22; // zf
  char v23; // al
  __int64 v24; // r9
  __int64 v25; // rbx
  unsigned __int16 v26; // ax
  __int64 v27; // rcx
  unsigned int v28; // r8d
  int v29; // r15d
  char v30; // r13
  unsigned int i; // ecx
  int v32; // edx
  __int64 v33; // rax
  char v34; // dl
  signed int j; // ecx
  int v36; // eax
  int v37; // eax
  signed int v38; // edx
  char *PoolWithTag; // r13
  char *v40; // r8
  char *v41; // r10
  signed int k; // edx
  __int64 v43; // rcx
  int v44; // eax
  unsigned int v45; // r15d
  _WORD *v46; // rax
  char v47; // r12
  __int64 v48; // rbx
  __int64 v49; // rbx
  __int64 v50; // rdx
  signed __int64 v51; // rcx
  signed __int64 v52; // rdx
  signed __int64 v53; // rax
  signed __int64 v54; // rdx
  signed __int64 v55; // rax
  signed __int64 v56; // rcx
  signed __int64 v57; // rdx
  signed __int64 v58; // rax
  signed __int64 v59; // rdx
  signed __int64 v60; // rax
  bool v61; // sf
  char v62; // [rsp+70h] [rbp-B8h]
  char v63; // [rsp+72h] [rbp-B6h]
  char v64; // [rsp+73h] [rbp-B5h]
  int v65; // [rsp+84h] [rbp-A4h]
  unsigned int v68; // [rsp+B0h] [rbp-78h]
  __int64 v69; // [rsp+B8h] [rbp-70h]
  __int128 v70; // [rsp+D0h] [rbp-58h] BYREF
  __int128 v71; // [rsp+E0h] [rbp-48h] BYREF
  int v72; // [rsp+F0h] [rbp-38h]

  v2 = a2;
  v3 = (_DWORD *)a1;
  v71 = 0LL;
  v72 = 0;
  v63 = 0;
  v64 = 0;
  v4 = 0;
  v5 = *(char **)(a2 + 184);
  v70 = 0LL;
  v6 = 0;
  v7 = *((_QWORD *)v5 + 6);
  v8 = *(_QWORD *)(v7 + 24);
  if ( v8 )
  {
    v9 = *(_QWORD *)(v7 + 32);
    v10 = *(_QWORD *)(v8 + 192);
    v11 = *(_QWORD *)(v8 + 184);
    v12 = *(_DWORD *)(v10 + 4);
    if ( (v12 & 1) == 0 && (!v9 || *(_BYTE *)(v9 + 88) != 4 || (v12 & 2) == 0) )
      NtfsRaiseStatusInternal(a1, 3221226094LL, 0LL, 0LL, 0LL);
    if ( v9 )
      v13 = *(unsigned __int8 *)(v9 + 88);
    else
      v13 = 5;
  }
  else
  {
    v10 = 0LL;
    v9 = 0LL;
    LOBYTE(v11) = 0;
    v13 = 1;
  }
  if ( (unsigned int)(v13 - 2) > 2 && v13 != 6 )
  {
    v4 = -1073741811;
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 0x450563u);
      v2 = a2;
    }
    NtfsExtendedCompleteRequestInternal((__int64)v3, v2, -1073741811, v2 != 0, 0);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, 0x450564u);
    return (unsigned int)v4;
  }
  v15 = *v5;
  if ( !*v5 )
  {
LABEL_34:
    if ( (v5[2] & 1) != 0 )
      goto LABEL_37;
    goto LABEL_35;
  }
  if ( v15 != 13 )
  {
    if ( v15 == 6 )
    {
      v19 = *((_DWORD *)v5 + 4);
      if ( v19 == 10
        || (v20 = (unsigned int)(v19 - 11), (unsigned int)v20 <= 0x3D)
        && (v21 = 0x2040000000000001LL, _bittest64(&v21, v20)) )
      {
        v23 = (v5[2] & 1) == 0;
        goto LABEL_36;
      }
      v22 = v19 == 71;
    }
    else
    {
      if ( v15 != 5 )
        goto LABEL_35;
      v22 = *((_DWORD *)v5 + 4) == 71;
    }
    if ( v22 )
      goto LABEL_34;
LABEL_35:
    v23 = *(_BYTE *)(v2 + 64);
LABEL_36:
    if ( !v23 )
      goto LABEL_21;
    goto LABEL_37;
  }
  if ( !*(_BYTE *)(v2 + 64) && v5[1] == 4 )
  {
LABEL_21:
    v16 = *((_DWORD *)v5 + 4);
    v65 = v16;
    v17 = *(__int128 **)(v2 + 24);
    if ( v16 )
    {
      if ( v16 < 4 )
      {
        v4 = -1073741789;
        if ( NtfsStatusDebugFlags )
        {
          v18 = 4523413;
LABEL_144:
          NtfsStatusTraceAndDebugInternal(0LL, v4, v18);
          goto LABEL_145;
        }
        goto LABEL_145;
      }
    }
    else
    {
      *(_QWORD *)&v71 = 1LL;
      *((_QWORD *)&v71 + 1) = 16LL;
      v16 = 16;
      v65 = 16;
      v17 = &v71;
    }
    if ( !*(_DWORD *)v17 )
    {
      v4 = -1073741811;
      if ( NtfsStatusDebugFlags )
      {
        v18 = 4523438;
        goto LABEL_144;
      }
LABEL_145:
      v30 = 0;
      goto LABEL_146;
    }
    if ( *(_DWORD *)v17 != 1 )
    {
      v4 = -1073741637;
      if ( NtfsStatusDebugFlags )
      {
        v18 = 4523444;
        goto LABEL_144;
      }
      goto LABEL_145;
    }
    if ( v16 < 0x10 )
    {
      v4 = -1073741789;
      if ( NtfsStatusDebugFlags )
      {
        v18 = 4523454;
        goto LABEL_144;
      }
      goto LABEL_145;
    }
    v27 = *((unsigned int *)v17 + 2);
    if ( v27 != ((v27 + 3) & 0xFFFFFFFFFFFFFFFCuLL)
      || (unsigned int)v27 < 0x10
      || (unsigned int)v27 > v16
      || (v28 = *((_DWORD *)v17 + 3), v28 > (v16 - (unsigned int)v27) >> 2)
      || v28 > 0xF )
    {
      v4 = -1073741811;
      if ( NtfsStatusDebugFlags )
      {
        v18 = 4523464;
        goto LABEL_144;
      }
      goto LABEL_145;
    }
    if ( v28 )
    {
      LOWORD(v29) = 0;
      for ( i = 0; i < v28; ++i )
      {
        v32 = *((_DWORD *)v17 + i + 4);
        if ( !v32 || v32 > 15 )
        {
          v4 = -1073740627;
          if ( !NtfsStatusDebugFlags )
            goto LABEL_145;
          v18 = 4523488;
          goto LABEL_144;
        }
        v29 = (unsigned __int16)v29 | (1 << v32);
      }
    }
    else
    {
      LOWORD(v29) = -2;
    }
    ExAcquireResourceExclusiveLite((PERESOURCE)(v10 + 11416), 1u);
    v63 = 1;
    ExAcquireResourceExclusiveLite((PERESOURCE)(v10 + 10688), 1u);
    v62 = 1;
    if ( (*(_DWORD *)(v10 + 4) & 1) == 0 )
    {
      v4 = -1073741202;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC000026E, 0x4505FEu);
      goto LABEL_76;
    }
    *(_QWORD *)(a2 + 56) = 0LL;
    v33 = *(_QWORD *)(v10 + 10904);
    v34 = 1;
    if ( v33 )
    {
      v6 = *(unsigned __int8 *)(v33 + 7);
      for ( j = 1; j <= 15; ++j )
      {
        if ( *(_QWORD *)(v10 + 8LL * j + 10904) )
        {
          v36 = (unsigned __int16)v29;
          if ( _bittest(&v36, j) )
          {
            --v6;
            v34 = 0;
          }
        }
      }
    }
    if ( v34 )
      goto LABEL_76;
    *(_OWORD *)(v10 + 11520) = 0LL;
    *(_WORD *)(v10 + 11524) = v29;
    *(_QWORD *)(v10 + 11528) = 16LL;
    *(_DWORD *)(v10 + 10896) |= 1u;
    v64 = 1;
    ExReleaseResourceLite((PERESOURCE)(v10 + 10688));
    v62 = 0;
    *(_QWORD *)&v70 = v17;
    DWORD2(v70) = v65;
    v3 = (_DWORD *)a1;
    v37 = NtfsIterateMft(
            a1,
            v10,
            (__int64 *)(v10 + 11528),
            0LL,
            (__int64 (__fastcall *)(__int64, _QWORD, __int64))NtfsDeleteStorageReserveWorker,
            (__int64)&v70);
    v4 = v37;
    if ( v37 == -1073741807 )
    {
      v4 = 0;
    }
    else if ( v37 < 0 )
    {
LABEL_76:
      v30 = v62;
      goto LABEL_146;
    }
    ExAcquireResourceExclusiveLite((PERESOURCE)(v10 + 10688), 1u);
    v30 = 1;
    v69 = *(_QWORD *)(v10 + 10904);
    v38 = *(_DWORD *)(v10 + 11520);
    if ( v38 >= 0 )
    {
      if ( v6 )
      {
        v68 = (12 * v6 + 23) & 0xFFFFFFF8;
        PoolWithTag = (char *)ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), v68 + 4 * v6, 0x7253744Eu);
        memset(PoolWithTag, 0, v68 + 4 * v6);
        *((_WORD *)PoolWithTag + 2) = v68;
        PoolWithTag[6] = 1;
        PoolWithTag[7] = v6;
        *((_DWORD *)PoolWithTag + 2) = 786448;
        *((_WORD *)PoolWithTag + 6) = 4;
        *((_WORD *)PoolWithTag + 7) = *(_WORD *)(v69 + 14);
        v40 = PoolWithTag + 16;
        v41 = &PoolWithTag[(unsigned __int16)v68];
        for ( k = 1; k <= 15; ++k )
        {
          v43 = *(_QWORD *)(v10 + 8LL * k + 10904);
          if ( v43 )
          {
            v44 = (unsigned __int16)v29;
            if ( !_bittest(&v44, k) )
            {
              *(_QWORD *)v40 = *(_QWORD *)v43;
              *((_DWORD *)v40 + 2) = *(_DWORD *)(v43 + 8);
              *(_DWORD *)v41 = **(_DWORD **)(v10 + 8LL * k + 11032);
              v40 += *((unsigned __int16 *)PoolWithTag + 5);
              v41 += *((unsigned __int16 *)PoolWithTag + 6);
            }
          }
        }
        v45 = v68 + 4 * v6;
        v3 = (_DWORD *)a1;
      }
      else
      {
        v45 = 0;
        PoolWithTag = 0LL;
      }
      v46 = NtfsAddStructToRollbackList((__int64)v3, 1864, v10, 1);
      if ( (*((_DWORD *)v46 + 1) & 1) == 0 )
      {
        *((_QWORD *)v46 + 5) = *(_QWORD *)(v10 + 10904);
        *(_QWORD *)(v10 + 10904) = 0LL;
        *((_DWORD *)v46 + 8) = *(_DWORD *)(v10 + 10900);
        *((_DWORD *)v46 + 1) |= 1u;
        if ( (v3[1] & 0x20000) == 0 )
        {
          ExAcquireResourceExclusiveLite((PERESOURCE)(v10 + 10688), 1u);
          v3[1] |= 0x20000u;
        }
      }
      v3[2] |= 1u;
      ExAcquireResourceExclusiveLite((PERESOURCE)(v10 + 10792), 1u);
      v47 = 1;
      if ( PoolWithTag )
        v48 = NtfsCalculateVcbStorageReserveTotalReserved(v10, (__int64)PoolWithTag);
      else
        v48 = 0LL;
      v49 = v48 - *(_QWORD *)(v10 + 11288);
      *(_DWORD *)(v10 + 10900) = v45;
      *(_QWORD *)(v10 + 10904) = PoolWithTag;
      NtfsCalculateVcbStorageReserveFields((_QWORD *)v10);
      KeAcquireGuardedMutex((PKGUARDED_MUTEX)(v10 + 720));
      v50 = v49 + *(_QWORD *)(v10 + 328);
      *(_QWORD *)(v10 + 328) = v50;
      if ( v49 <= 0 )
      {
        if ( v50 < *(_QWORD *)(v10 + 8312) )
          *(_QWORD *)(v10 + 8312) = v50;
        v56 = *(_QWORD *)(v10 + 304) - (v50 >> 8) - *(_QWORD *)(v10 + 6368) - v50;
        if ( v56 <= 0 )
          v56 = 0LL;
        do
        {
          v57 = *(_QWORD *)(v10 + 8344);
          v58 = v57;
          if ( v56 < v57 )
            v58 = _InterlockedCompareExchange64((volatile signed __int64 *)(v10 + 8344), v56, v57);
        }
        while ( v58 != v57 );
        do
        {
          v59 = *(_QWORD *)(v10 + 8352);
          v60 = v59;
          if ( v56 > v59 )
            v60 = _InterlockedCompareExchange64((volatile signed __int64 *)(v10 + 8352), v56, v59);
        }
        while ( v60 != v59 );
      }
      else
      {
        if ( v50 > *(_QWORD *)(v10 + 8320) )
          *(_QWORD *)(v10 + 8320) = v50;
        v51 = *(_QWORD *)(v10 + 304) - (v50 >> 8) - *(_QWORD *)(v10 + 6368) - v50;
        if ( v51 <= 0 )
          v51 = 0LL;
        do
        {
          v52 = *(_QWORD *)(v10 + 8344);
          v53 = v52;
          if ( v51 < v52 )
            v53 = _InterlockedCompareExchange64((volatile signed __int64 *)(v10 + 8344), v51, v52);
        }
        while ( v53 != v52 );
        do
        {
          v54 = *(_QWORD *)(v10 + 8352);
          v55 = v54;
          if ( v51 > v54 )
            v55 = _InterlockedCompareExchange64((volatile signed __int64 *)(v10 + 8352), v51, v54);
        }
        while ( v55 != v54 );
      }
      KeReleaseGuardedMutex((PKGUARDED_MUTEX)(v10 + 720));
      v3 = (_DWORD *)a1;
      v30 = 1;
LABEL_147:
      if ( v47 )
        ExReleaseResourceLite((PERESOURCE)(v10 + 10792));
      if ( v63 )
      {
        if ( v64 )
        {
          if ( !v30 )
          {
            ExAcquireResourceExclusiveLite((PERESOURCE)(v10 + 10688), 1u);
            v30 = 1;
          }
          *(_DWORD *)(v10 + 10896) &= ~1u;
        }
        ExReleaseResourceLite((PERESOURCE)(v10 + 11416));
      }
      if ( v30 )
        ExReleaseResourceLite((PERESOURCE)(v10 + 10688));
      NtfsTelemetryGuard(0x1000u);
      if ( NtfsStatusDebugFlags )
      {
        v61 = v4 < 0;
        if ( !v4 )
        {
LABEL_169:
          NtfsExtendedCompleteRequestInternal((__int64)v3, a2, v4, a2 != 0, !v61);
          return (unsigned int)v4;
        }
        if ( v4 != 294
          && (unsigned int)(v4 - 298) > 1
          && (unsigned int)v4 < 0xFFFFFFED
          && v4 != -1073741802
          && (unsigned int)(v4 + 2147483643) > 1
          && v4 != -1073741807
          && v4 != 259
          && v4 != -1073741608 )
        {
          NtfsStatusTraceAndDebugInternal((__int64)v3, v4, 0x4506EDu);
        }
      }
      v61 = v4 < 0;
      goto LABEL_169;
    }
    if ( NtfsStatusDebugFlags
      && (unsigned int)v38 < 0xFFFFFFED
      && v38 != -1073741802
      && (unsigned int)(v38 + 2147483643) > 1
      && v38 != -1073741807
      && v38 != -1073741608 )
    {
      NtfsStatusTraceAndDebugInternal(0LL, v38, 0x450673u);
    }
    v4 = *(_DWORD *)(v10 + 11520);
LABEL_146:
    v47 = 0;
    goto LABEL_147;
  }
LABEL_37:
  if ( v9 && _bittest16((const signed __int16 *)(v9 + 104), 9u) )
    goto LABEL_21;
  if ( (!v3 || (v3[4] & 0x100000) == 0)
    && (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 0x20) != 0 )
  {
    if ( v9 )
      LOWORD(v4) = *(_WORD *)(v9 + 104);
    v24 = v9 + 16;
    if ( !v9 )
      v24 = 0LL;
    v25 = *(_QWORD *)(v10 + 248);
    v26 = *(_WORD *)(v25 + 6);
    if ( v26 > 0x40u || (v26 & 1) != 0 )
      v26 = 0;
    McTemplateU0pdpwwpiwd_EtwWriteTransfer(
      *(_QWORD *)(v8 + 184),
      &srsup_c1392,
      (__int64)KeGetCurrentThread(),
      v13,
      v10,
      *(_WORD *)(v10 + 7872) >> 1,
      *(_QWORD *)(v10 + 7880),
      v26 >> 1,
      v25 + 32,
      v11,
      *(_QWORD *)(*(_QWORD *)(v8 + 184) + 8LL),
      *(_WORD *)v24 >> 1,
      *(_QWORD *)(v24 + 8),
      v4);
    v3 = (_DWORD *)a1;
  }
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal((__int64)v3, 0xC0000022, 0x450580u);
  NtfsExtendedCompleteRequestInternal((__int64)v3, a2, -1073741790, a2 != 0, 0);
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 0xC0000022, 0x450581u);
  return 3221225506LL;
}
