/*
 * XREFs of NtfsInitializeStorageReserve
 * Callers:
 *     NtfsMountVolume
 * Callees:
 *     memmove
 *     memset
 *     NtfsAcquireExclusiveFcb
 *     NtfsCalculateVcbStorageReserveFields
 *     NtfsCleanupAttributeContext
 *     NtfsDeleteAttributeRecord
 *     NtfsLookupExternalAttribute
 *     NtfsLookupInFileRecord
 *     NtfsMapAttributeValue
 *     NtfsReleaseFcbEx
 */

void __fastcall NtfsInitializeStorageReserve(__int64 a1, __int64 a2)
{
  char v4; // bl
  char v5; // si
  UCHAR *PoolWithTag; // r15
  __int64 v7; // r14
  _ERESOURCE *v8; // r13
  __int64 v9; // rcx
  __int64 v10; // rdx
  signed __int64 v11; // rcx
  signed __int64 v12; // rdx
  signed __int64 v13; // rax
  signed __int64 v14; // rdx
  signed __int64 v15; // rax
  __int64 v16; // rax
  __int64 v17; // rcx
  signed __int64 v18; // rdx
  signed __int64 v19; // rcx
  signed __int64 v20; // rax
  signed __int64 v21; // r8
  signed __int64 v22; // rax
  unsigned int v23; // eax
  ULONG v24; // eax
  unsigned int v25; // ebx
  __int64 v26; // r10
  __int64 v27; // r11
  __int64 v28; // rdx
  __int64 v29; // r13
  __int64 v30; // rax
  unsigned int v31; // ebx
  unsigned __int16 v32; // r11
  __int64 v33; // r10
  unsigned int v34; // r11d
  _BYTE *v35; // rdx
  unsigned __int8 *v36; // rcx
  unsigned __int8 *v37; // r9
  unsigned int v38; // ebx
  unsigned int v39; // eax
  unsigned __int16 v40; // ax
  unsigned __int16 v41; // cx
  char *v42; // r13
  char v43; // al
  signed __int64 v44; // rcx
  signed __int64 v45; // rdx
  signed __int64 v46; // rax
  signed __int64 v47; // rdx
  signed __int64 v48; // rax
  PVOID v49; // rcx
  size_t v50; // [rsp+38h] [rbp-130h]
  PVOID Bcb; // [rsp+58h] [rbp-110h] BYREF
  _BYTE *v52; // [rsp+60h] [rbp-108h] BYREF
  unsigned int v53; // [rsp+68h] [rbp-100h]
  unsigned int v54; // [rsp+6Ch] [rbp-FCh]
  _ERESOURCE *v55; // [rsp+70h] [rbp-F8h]
  int v56; // [rsp+78h] [rbp-F0h]
  void *v57; // [rsp+80h] [rbp-E8h]
  UCHAR *v58; // [rsp+88h] [rbp-E0h]
  unsigned __int8 *v59; // [rsp+90h] [rbp-D8h]
  void *Src; // [rsp+98h] [rbp-D0h]
  _DWORD *v61; // [rsp+A0h] [rbp-C8h]
  unsigned __int8 *v62; // [rsp+A8h] [rbp-C0h]
  void *v63; // [rsp+B0h] [rbp-B8h]
  UCHAR *v64; // [rsp+B8h] [rbp-B0h]
  PERESOURCE Resource; // [rsp+C0h] [rbp-A8h]
  __int64 v66; // [rsp+C8h] [rbp-A0h]
  int *v67[19]; // [rsp+D0h] [rbp-98h] BYREF
  unsigned int v68; // [rsp+180h] [rbp+18h] BYREF
  unsigned int v69; // [rsp+188h] [rbp+20h]

  v68 = 0;
  Bcb = 0LL;
  v4 = 0;
  v5 = 1;
  v52 = 0LL;
  PoolWithTag = 0LL;
  v58 = 0LL;
  v53 = 0;
  v66 = *(_QWORD *)(*(_QWORD *)(a2 + 72) + 184LL);
  v7 = v66;
  memset(v67, 0, 0x58uLL);
  v8 = (_ERESOURCE *)(a2 + 10688);
  v55 = (_ERESOURCE *)(a2 + 10688);
  ExAcquireResourceExclusiveLite((PERESOURCE)(a2 + 10688), 0);
  NtfsAcquireExclusiveFcb(a1, v66, 0LL, 0);
  Resource = (PERESOURCE)(a2 + 10792);
  ExAcquireResourceExclusiveLite((PERESOURCE)(a2 + 10792), 1u);
  if ( !NtfsLookupInFileRecord(
          a1,
          v7,
          (_DWORD *)(v7 + 8),
          128LL,
          (PCUNICODE_STRING)&NtfsStorageReserveAreaTableName,
          0LL,
          0,
          0LL,
          0,
          (__int64)v67) )
  {
    goto LABEL_90;
  }
  NtfsMapAttributeValue(a1, v66, (PVOID *)&v52, &v68, &Bcb, (LARGE_INTEGER)v67);
  v4 = 1;
  if ( v68 <= 7 || (v23 = *((unsigned __int16 *)v52 + 2), (unsigned __int16)v23 < 7u) || v23 > v68 || !v52[6] )
  {
    v5 = 0;
  }
  if ( v5 )
  {
    v24 = RtlComputeCrc32(0, v52 + 6, *((unsigned __int16 *)v52 + 2) - 6);
    if ( *(_DWORD *)v52 != v24 )
    {
      v5 = 0;
    }
    if ( v5 )
    {
      if ( v52[6] != 1 )
      {
        goto LABEL_90;
      }
      v25 = (unsigned __int8)v52[7];
      if ( (unsigned __int8)v25 <= 0xFu
        && (v26 = *((unsigned __int16 *)v52 + 4), (unsigned __int16)v26 >= 0x10u)
        && (v27 = *((unsigned __int16 *)v52 + 2), (unsigned __int16)v26 <= (unsigned __int16)v27)
        && (v28 = *((unsigned __int16 *)v52 + 5), LOWORD(v29) = 12, (unsigned __int16)v28 >= 0xCu)
        && v28 == ((v28 + 3) & 0xFFFFFFFFFFFFFFFCuLL)
        && ((int)v27 - (int)v26) / (int)v28 >= (int)v25
        && v26 == ((v26 + 7) & 0xFFFFFFFFFFFFFFF8uLL)
        && (v30 = *((unsigned __int16 *)v52 + 6), (unsigned __int16)v30 >= 4u)
        && v30 == ((v30 + 3) & 0xFFFFFFFFFFFFFFFCuLL)
        && (v68 - (unsigned int)v27) / (unsigned int)v30 >= v25
        && v27 == ((v27 + 7) & 0xFFFFFFFFFFFFFFF8uLL) )
      {
        v69 = (12 * v25 + 23) & 0xFFFFFFF8;
        v54 = v69;
        v31 = v69 + 4 * v25;
        v53 = v31;
        PoolWithTag = (UCHAR *)ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), v31, 'rStN');
        v58 = PoolWithTag;
        memset(PoolWithTag, 0, v31);
        v32 = v69;
        *((_WORD *)PoolWithTag + 2) = v69;
        v33 = v32;
        PoolWithTag[6] = 1;
        PoolWithTag[7] = v52[7];
        *((_DWORD *)PoolWithTag + 2) = 786448;
        *((_WORD *)PoolWithTag + 6) = 4;
        *((_WORD *)PoolWithTag + 7) = *((_WORD *)v52 + 7);
        v34 = 0;
        v35 = v52;
        v36 = &v52[*((unsigned __int16 *)v52 + 4)];
        v59 = v36;
        v62 = v36;
        Src = &v52[*((unsigned __int16 *)v52 + 2)];
        v63 = Src;
        v37 = PoolWithTag + 16;
        v61 = PoolWithTag + 16;
        v57 = &PoolWithTag[v33];
        v64 = &PoolWithTag[v33];
        v38 = 1;
        v56 = 1;
        while ( v38 <= (unsigned __int8)v35[7] )
        {
          v39 = *v36;
          if ( (unsigned __int8)v39 > 0xFu || v39 <= v34 )
          {
            v5 = 0;
            break;
          }
          v54 = *v37;
          v40 = *((_WORD *)v35 + 5);
          if ( v40 >= (unsigned __int16)v29 )
          {
            v40 = v29;
          }
          memmove(v37, v36, v40);
          v41 = *((_WORD *)v52 + 6);
          if ( v41 >= *((_WORD *)PoolWithTag + 6) )
          {
            v41 = *((_WORD *)PoolWithTag + 6);
          }
          v42 = (char *)Src;
          memmove(v57, Src, v41);
          v35 = v52;
          v36 = &v59[*((unsigned __int16 *)v52 + 5)];
          v59 = v36;
          v62 = v36;
          Src = &v42[*((unsigned __int16 *)v52 + 6)];
          v63 = Src;
          v29 = *((unsigned __int16 *)PoolWithTag + 5);
          v37 = (unsigned __int8 *)v61 + v29;
          v61 = (_DWORD *)((char *)v61 + v29);
          v57 = (char *)v57 + *((unsigned __int16 *)PoolWithTag + 6);
          v64 = (UCHAR *)v57;
          v56 = ++v38;
          v34 = v54;
        }
        *(_DWORD *)PoolWithTag = RtlComputeCrc32(0, PoolWithTag + 6, v69 - 6);
      }
      else
      {
        v5 = 0;
      }
    }
  }
  if ( v67[2] )
  {
    if ( !Bcb )
    {
      goto LABEL_8;
    }
    CcUnpinData(Bcb);
  }
  else
  {
    v67[2] = (int *)Bcb;
  }
  Bcb = 0LL;
LABEL_8:
  v4 = 0;
  if ( v5 )
  {
    *(_DWORD *)(a2 + 10900) = v53;
    *(_QWORD *)(a2 + 10904) = PoolWithTag;
    PoolWithTag = 0LL;
    v58 = 0LL;
    NtfsCalculateVcbStorageReserveFields((_QWORD *)a2);
    KeAcquireGuardedMutex((PKGUARDED_MUTEX)(a2 + 720));
    v9 = *(_QWORD *)(a2 + 11288);
    v10 = v9 + *(_QWORD *)(a2 + 328);
    *(_QWORD *)(a2 + 328) = v10;
    if ( v9 <= 0 )
    {
      if ( v10 < *(_QWORD *)(a2 + 8312) )
      {
        *(_QWORD *)(a2 + 8312) = v10;
      }
      v44 = *(_QWORD *)(a2 + 304) - (v10 >> 8) - *(_QWORD *)(a2 + 6368) - v10;
      if ( v44 <= 0 )
      {
        v44 = 0LL;
      }
      do
      {
        v45 = *(_QWORD *)(a2 + 8344);
        v46 = v45;
        if ( v44 < v45 )
        {
          v46 = _InterlockedCompareExchange64((volatile signed __int64 *)(a2 + 8344), v44, v45);
        }
      }
      while ( v46 != v45 );
      do
      {
        v47 = *(_QWORD *)(a2 + 8352);
        v48 = v47;
        if ( v44 > v47 )
        {
          v48 = _InterlockedCompareExchange64((volatile signed __int64 *)(a2 + 8352), v44, v47);
        }
      }
      while ( v48 != v47 );
    }
    else
    {
      if ( v10 > *(_QWORD *)(a2 + 8320) )
      {
        *(_QWORD *)(a2 + 8320) = v10;
      }
      v11 = *(_QWORD *)(a2 + 304) - (v10 >> 8) - *(_QWORD *)(a2 + 6368) - v10;
      if ( v11 <= 0 )
      {
        v11 = 0LL;
      }
      do
      {
        v12 = *(_QWORD *)(a2 + 8344);
        v13 = v12;
        if ( v11 < v12 )
        {
          v13 = _InterlockedCompareExchange64((volatile signed __int64 *)(a2 + 8344), v11, v12);
        }
      }
      while ( v13 != v12 );
      do
      {
        v14 = *(_QWORD *)(a2 + 8352);
        v15 = v14;
        if ( v11 > v14 )
        {
          v15 = _InterlockedCompareExchange64((volatile signed __int64 *)(a2 + 8352), v11, v14);
        }
      }
      while ( v15 != v14 );
    }
    v16 = *(_QWORD *)(a2 + 328);
    if ( v16 <= 0 )
    {
      v16 = 0LL;
    }
    v17 = 0xFFFFFFFFLL;
    if ( v16 < 0xFFFFFFFFLL )
    {
      v17 = v16;
    }
    *(_QWORD *)(a2 + 328) = v17;
    if ( v17 > *(_QWORD *)(a2 + 8320) )
    {
      *(_QWORD *)(a2 + 8320) = v17;
    }
    if ( v17 < *(_QWORD *)(a2 + 8312) )
    {
      *(_QWORD *)(a2 + 8312) = v17;
    }
    v18 = *(_QWORD *)(a2 + 304) - (v17 >> 8) - *(_QWORD *)(a2 + 6368) - v17;
    if ( v18 <= 0 )
    {
      v18 = 0LL;
    }
    do
    {
      v19 = *(_QWORD *)(a2 + 8344);
      v20 = v19;
      if ( v18 < v19 )
      {
        v20 = _InterlockedCompareExchange64((volatile signed __int64 *)(a2 + 8344), v18, v19);
      }
    }
    while ( v20 != v19 );
    do
    {
      v21 = *(_QWORD *)(a2 + 8352);
      v22 = v21;
      if ( v18 > v21 )
      {
        v22 = _InterlockedCompareExchange64((volatile signed __int64 *)(a2 + 8352), v18, v21);
      }
    }
    while ( v22 != v21 );
    KeReleaseGuardedMutex((PKGUARDED_MUTEX)(a2 + 720));
  }
  else if ( (*(_DWORD *)(a2 + 4) & 0x2000000) == 0 )
  {
    if ( *((_BYTE *)v67[0] + 8) )
    {
      do
      {
        NtfsDeleteAttributeRecord(a1, v7, 7, v67);
        if ( v67[5] )
        {
          LODWORD(v50) = 0;
          v43 = NtfsLookupExternalAttribute(
                  a1,
                  v7,
                  0x80u,
                  (__int64)&NtfsStorageReserveAreaTableName,
                  0LL,
                  0,
                  0LL,
                  v50,
                  (__int64)v67);
        }
        else
        {
          v43 = NtfsLookupInFileRecord(
                  a1,
                  v7,
                  0LL,
                  128LL,
                  (PCUNICODE_STRING)&NtfsStorageReserveAreaTableName,
                  0LL,
                  0,
                  0LL,
                  0,
                  (__int64)v67);
        }
      }
      while ( v43 );
    }
    else
    {
      NtfsDeleteAttributeRecord(a1, v7, 7, v67);
    }
  }
  v8 = v55;
LABEL_90:
  ExReleaseResourceLite(Resource);
  NtfsReleaseFcbEx(a1, v7, 0);
  ExReleaseResourceLite(v8);
  if ( !v4 )
  {
    goto LABEL_91;
  }
  if ( v67[2] )
  {
    v49 = Bcb;
    if ( !Bcb )
    {
      goto LABEL_91;
    }
    CcUnpinData(Bcb);
  }
  else
  {
    v67[2] = (int *)Bcb;
  }
  Bcb = 0LL;
LABEL_91:
  NtfsCleanupAttributeContext((__int64)v49, v67);
  if ( PoolWithTag )
  {
    ExFreePoolWithTag(PoolWithTag, 0);
  }
}
