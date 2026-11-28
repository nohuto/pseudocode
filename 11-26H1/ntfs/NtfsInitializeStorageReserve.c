/*
 * XREFs of NtfsInitializeStorageReserve @ 0x1401F97D0
 * Callers:
 *     NtfsMountVolume @ 0x1401DAEC8 (NtfsMountVolume.c)
 * Callees:
 *     NtfsReleaseFcbEx @ 0x14000D580 (NtfsReleaseFcbEx.c)
 *     NtfsAcquireExclusiveFcb @ 0x14000F8A0 (NtfsAcquireExclusiveFcb.c)
 *     memmove @ 0x14005A340 (memmove.c)
 *     memset @ 0x14005A640 (memset.c)
 *     NtfsLookupInFileRecord @ 0x140132040 (NtfsLookupInFileRecord.c)
 *     NtfsLookupExternalAttribute @ 0x14014E230 (NtfsLookupExternalAttribute.c)
 *     NtfsDeleteAttributeRecord @ 0x140154270 (NtfsDeleteAttributeRecord.c)
 *     NtfsMapAttributeValue @ 0x1401607F0 (NtfsMapAttributeValue.c)
 *     NtfsCleanupAttributeContext @ 0x140172D90 (NtfsCleanupAttributeContext.c)
 *     NtfsCalculateVcbStorageReserveFields @ 0x1401FA084 (NtfsCalculateVcbStorageReserveFields.c)
 */

void __fastcall NtfsInitializeStorageReserve(__int64 a1, __int64 a2)
{
  char v4; // bl
  char v5; // si
  UCHAR *PoolWithTag; // r15
  __int64 v7; // r14
  struct _ERESOURCE *v8; // r13
  __int64 v9; // rdx
  __int64 v10; // r8
  __int64 v11; // rcx
  __int64 v12; // rdx
  signed __int64 v13; // rcx
  signed __int64 v14; // rdx
  signed __int64 v15; // rax
  signed __int64 v16; // rdx
  signed __int64 v17; // rax
  __int64 v18; // rax
  __int64 v19; // rcx
  signed __int64 v20; // rdx
  signed __int64 v21; // rcx
  signed __int64 v22; // rax
  signed __int64 v23; // r8
  signed __int64 v24; // rax
  unsigned int v25; // eax
  ULONG v26; // eax
  unsigned int v27; // ebx
  __int64 v28; // r10
  __int64 v29; // r11
  __int64 v30; // r13
  int v31; // ecx
  __int64 v32; // rax
  unsigned int v33; // ebx
  unsigned __int16 v34; // r11
  __int64 v35; // r10
  unsigned int v36; // r11d
  _BYTE *v37; // rdx
  unsigned __int8 *v38; // rcx
  unsigned __int8 *v39; // r9
  unsigned int v40; // ebx
  unsigned int v41; // eax
  unsigned __int16 v42; // ax
  unsigned __int16 v43; // cx
  char *v44; // r13
  char v45; // al
  signed __int64 v46; // rcx
  signed __int64 v47; // rdx
  signed __int64 v48; // rax
  signed __int64 v49; // rdx
  signed __int64 v50; // rax
  PVOID v51; // rcx
  size_t v52; // [rsp+38h] [rbp-130h]
  PVOID Bcb; // [rsp+58h] [rbp-110h] BYREF
  _BYTE *v54; // [rsp+60h] [rbp-108h] BYREF
  unsigned int v55; // [rsp+68h] [rbp-100h]
  unsigned int v56; // [rsp+6Ch] [rbp-FCh]
  struct _ERESOURCE *v57; // [rsp+70h] [rbp-F8h]
  int v58; // [rsp+78h] [rbp-F0h]
  void *v59; // [rsp+80h] [rbp-E8h]
  UCHAR *v60; // [rsp+88h] [rbp-E0h]
  unsigned __int8 *v61; // [rsp+90h] [rbp-D8h]
  void *Src; // [rsp+98h] [rbp-D0h]
  _DWORD *v63; // [rsp+A0h] [rbp-C8h]
  unsigned __int8 *v64; // [rsp+A8h] [rbp-C0h]
  void *v65; // [rsp+B0h] [rbp-B8h]
  UCHAR *v66; // [rsp+B8h] [rbp-B0h]
  PERESOURCE Resource; // [rsp+C0h] [rbp-A8h]
  __int64 v68; // [rsp+C8h] [rbp-A0h]
  int *v69[19]; // [rsp+D0h] [rbp-98h] BYREF
  unsigned int v70; // [rsp+180h] [rbp+18h] BYREF
  unsigned int v71; // [rsp+188h] [rbp+20h]

  v70 = 0;
  Bcb = 0LL;
  v4 = 0;
  v5 = 1;
  v54 = 0LL;
  PoolWithTag = 0LL;
  v60 = 0LL;
  v55 = 0;
  v68 = *(_QWORD *)(*(_QWORD *)(a2 + 72) + 184LL);
  v7 = v68;
  memset(v69, 0, 0x58uLL);
  v8 = (struct _ERESOURCE *)(a2 + 10688);
  v57 = (struct _ERESOURCE *)(a2 + 10688);
  ExAcquireResourceExclusiveLite((PERESOURCE)(a2 + 10688), 0);
  NtfsAcquireExclusiveFcb(a1, v68, 0LL, 0);
  Resource = (PERESOURCE)(a2 + 10792);
  ExAcquireResourceExclusiveLite((PERESOURCE)(a2 + 10792), 1u);
  if ( !NtfsLookupInFileRecord(
          a1,
          v7,
          (_DWORD *)(v7 + 8),
          128,
          (PCUNICODE_STRING)&NtfsStorageReserveAreaTableName,
          0LL,
          0,
          0LL,
          0,
          (__int64)v69) )
    goto LABEL_90;
  NtfsMapAttributeValue(a1, v68, (PVOID *)&v54, &v70, &Bcb, (LARGE_INTEGER)v69);
  v4 = 1;
  v10 = v70;
  if ( v70 <= 7 || (v25 = *((unsigned __int16 *)v54 + 2), (unsigned __int16)v25 < 7u) || v25 > v70 || !v54[6] )
    v5 = 0;
  if ( v5 )
  {
    v26 = RtlComputeCrc32(0, v54 + 6, *((unsigned __int16 *)v54 + 2) - 6);
    if ( *(_DWORD *)v54 != v26 )
      v5 = 0;
    v10 = v70;
    if ( v5 )
    {
      if ( v54[6] != 1 )
        goto LABEL_90;
      v27 = (unsigned __int8)v54[7];
      if ( (unsigned __int8)v27 > 0xFu )
        goto LABEL_68;
      v28 = *((unsigned __int16 *)v54 + 4);
      if ( (unsigned __int16)v28 < 0x10u )
        goto LABEL_68;
      v29 = *((unsigned __int16 *)v54 + 2);
      if ( (unsigned __int16)v28 > (unsigned __int16)v29 )
        goto LABEL_68;
      v9 = *((unsigned __int16 *)v54 + 5);
      LOWORD(v30) = 12;
      if ( (unsigned __int16)v9 < 0xCu )
        goto LABEL_68;
      if ( v9 == ((v9 + 3) & 0xFFFFFFFFFFFFFFFCuLL)
        && (v31 = *((unsigned __int16 *)v54 + 5),
            v9 = (unsigned int)(((int)v29 - (int)v28) >> 31),
            LODWORD(v9) = ((int)v29 - (int)v28) % v31,
            ((int)v29 - (int)v28) / v31 >= (int)v27)
        && v28 == ((v28 + 7) & 0xFFFFFFFFFFFFFFF8uLL)
        && (v32 = *((unsigned __int16 *)v54 + 6), (unsigned __int16)v32 >= 4u)
        && v32 == ((v32 + 3) & 0xFFFFFFFFFFFFFFFCuLL)
        && (v10 = v70 - (unsigned int)v29,
            v9 = (unsigned int)v10 % (unsigned int)v32,
            (unsigned int)v10 / (unsigned int)v32 >= v27)
        && v29 == ((v29 + 7) & 0xFFFFFFFFFFFFFFF8uLL) )
      {
        v71 = (12 * v27 + 23) & 0xFFFFFFF8;
        v56 = v71;
        v33 = v71 + 4 * v27;
        v55 = v33;
        PoolWithTag = (UCHAR *)ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), v33, 0x7253744Eu);
        v60 = PoolWithTag;
        memset(PoolWithTag, 0, v33);
        v34 = v71;
        *((_WORD *)PoolWithTag + 2) = v71;
        v35 = v34;
        PoolWithTag[6] = 1;
        PoolWithTag[7] = v54[7];
        *((_DWORD *)PoolWithTag + 2) = 786448;
        *((_WORD *)PoolWithTag + 6) = 4;
        *((_WORD *)PoolWithTag + 7) = *((_WORD *)v54 + 7);
        v36 = 0;
        v37 = v54;
        v38 = &v54[*((unsigned __int16 *)v54 + 4)];
        v61 = v38;
        v64 = v38;
        Src = &v54[*((unsigned __int16 *)v54 + 2)];
        v65 = Src;
        v39 = PoolWithTag + 16;
        v63 = PoolWithTag + 16;
        v59 = &PoolWithTag[v35];
        v66 = &PoolWithTag[v35];
        v40 = 1;
        v58 = 1;
        while ( v40 <= (unsigned __int8)v37[7] )
        {
          v41 = *v38;
          if ( (unsigned __int8)v41 > 0xFu || v41 <= v36 )
          {
            v5 = 0;
            break;
          }
          v56 = *v39;
          v42 = *((_WORD *)v37 + 5);
          if ( v42 >= (unsigned __int16)v30 )
            v42 = v30;
          memmove(v39, v38, v42);
          v43 = *((_WORD *)v54 + 6);
          if ( v43 >= *((_WORD *)PoolWithTag + 6) )
            v43 = *((_WORD *)PoolWithTag + 6);
          v44 = (char *)Src;
          memmove(v59, Src, v43);
          v37 = v54;
          v38 = &v61[*((unsigned __int16 *)v54 + 5)];
          v61 = v38;
          v64 = v38;
          Src = &v44[*((unsigned __int16 *)v54 + 6)];
          v65 = Src;
          v30 = *((unsigned __int16 *)PoolWithTag + 5);
          v39 = (unsigned __int8 *)v63 + v30;
          v63 = (_DWORD *)((char *)v63 + v30);
          v59 = (char *)v59 + *((unsigned __int16 *)PoolWithTag + 6);
          v66 = (UCHAR *)v59;
          v58 = ++v40;
          v36 = v56;
        }
        *(_DWORD *)PoolWithTag = RtlComputeCrc32(0, PoolWithTag + 6, v71 - 6);
      }
      else
      {
LABEL_68:
        v5 = 0;
      }
    }
  }
  if ( v69[2] )
  {
    if ( !Bcb )
      goto LABEL_8;
    CcUnpinData(Bcb);
  }
  else
  {
    v69[2] = (int *)Bcb;
  }
  Bcb = 0LL;
LABEL_8:
  v4 = 0;
  if ( v5 )
  {
    *(_DWORD *)(a2 + 10900) = v55;
    *(_QWORD *)(a2 + 10904) = PoolWithTag;
    PoolWithTag = 0LL;
    v60 = 0LL;
    NtfsCalculateVcbStorageReserveFields(a2, v9, v10);
    KeAcquireGuardedMutex((PKGUARDED_MUTEX)(a2 + 720));
    v11 = *(_QWORD *)(a2 + 11288);
    v12 = v11 + *(_QWORD *)(a2 + 328);
    *(_QWORD *)(a2 + 328) = v12;
    if ( v11 <= 0 )
    {
      if ( v12 < *(_QWORD *)(a2 + 8312) )
        *(_QWORD *)(a2 + 8312) = v12;
      v46 = *(_QWORD *)(a2 + 304) - (v12 >> 8) - *(_QWORD *)(a2 + 6368) - v12;
      if ( v46 <= 0 )
        v46 = 0LL;
      do
      {
        v47 = *(_QWORD *)(a2 + 8344);
        v48 = v47;
        if ( v46 < v47 )
          v48 = _InterlockedCompareExchange64((volatile signed __int64 *)(a2 + 8344), v46, v47);
      }
      while ( v48 != v47 );
      do
      {
        v49 = *(_QWORD *)(a2 + 8352);
        v50 = v49;
        if ( v46 > v49 )
          v50 = _InterlockedCompareExchange64((volatile signed __int64 *)(a2 + 8352), v46, v49);
      }
      while ( v50 != v49 );
    }
    else
    {
      if ( v12 > *(_QWORD *)(a2 + 8320) )
        *(_QWORD *)(a2 + 8320) = v12;
      v13 = *(_QWORD *)(a2 + 304) - (v12 >> 8) - *(_QWORD *)(a2 + 6368) - v12;
      if ( v13 <= 0 )
        v13 = 0LL;
      do
      {
        v14 = *(_QWORD *)(a2 + 8344);
        v15 = v14;
        if ( v13 < v14 )
          v15 = _InterlockedCompareExchange64((volatile signed __int64 *)(a2 + 8344), v13, v14);
      }
      while ( v15 != v14 );
      do
      {
        v16 = *(_QWORD *)(a2 + 8352);
        v17 = v16;
        if ( v13 > v16 )
          v17 = _InterlockedCompareExchange64((volatile signed __int64 *)(a2 + 8352), v13, v16);
      }
      while ( v17 != v16 );
    }
    v18 = *(_QWORD *)(a2 + 328);
    if ( v18 <= 0 )
      v18 = 0LL;
    v19 = 0xFFFFFFFFLL;
    if ( v18 < 0xFFFFFFFFLL )
      v19 = v18;
    *(_QWORD *)(a2 + 328) = v19;
    if ( v19 > *(_QWORD *)(a2 + 8320) )
      *(_QWORD *)(a2 + 8320) = v19;
    if ( v19 < *(_QWORD *)(a2 + 8312) )
      *(_QWORD *)(a2 + 8312) = v19;
    v20 = *(_QWORD *)(a2 + 304) - (v19 >> 8) - *(_QWORD *)(a2 + 6368) - v19;
    if ( v20 <= 0 )
      v20 = 0LL;
    do
    {
      v21 = *(_QWORD *)(a2 + 8344);
      v22 = v21;
      if ( v20 < v21 )
        v22 = _InterlockedCompareExchange64((volatile signed __int64 *)(a2 + 8344), v20, v21);
    }
    while ( v22 != v21 );
    do
    {
      v23 = *(_QWORD *)(a2 + 8352);
      v24 = v23;
      if ( v20 > v23 )
        v24 = _InterlockedCompareExchange64((volatile signed __int64 *)(a2 + 8352), v20, v23);
    }
    while ( v24 != v23 );
    KeReleaseGuardedMutex((PKGUARDED_MUTEX)(a2 + 720));
  }
  else if ( (*(_DWORD *)(a2 + 4) & 0x2000000) == 0 )
  {
    if ( *((_BYTE *)v69[0] + 8) )
    {
      do
      {
        NtfsDeleteAttributeRecord(a1, v7, 7, v69);
        if ( v69[5] )
        {
          LODWORD(v52) = 0;
          v45 = NtfsLookupExternalAttribute(
                  a1,
                  v7,
                  0x80u,
                  (unsigned __int64)&NtfsStorageReserveAreaTableName,
                  0LL,
                  0,
                  0LL,
                  v52,
                  (__int64)v69);
        }
        else
        {
          v45 = NtfsLookupInFileRecord(
                  a1,
                  v7,
                  0LL,
                  128,
                  (PCUNICODE_STRING)&NtfsStorageReserveAreaTableName,
                  0LL,
                  0,
                  0LL,
                  0,
                  (__int64)v69);
        }
      }
      while ( v45 );
    }
    else
    {
      NtfsDeleteAttributeRecord(a1, v7, 7, v69);
    }
  }
  v8 = v57;
LABEL_90:
  ExReleaseResourceLite(Resource);
  NtfsReleaseFcbEx(a1, v7, 0);
  ExReleaseResourceLite(v8);
  if ( !v4 )
    goto LABEL_91;
  if ( v69[2] )
  {
    v51 = Bcb;
    if ( !Bcb )
      goto LABEL_91;
    CcUnpinData(Bcb);
  }
  else
  {
    v69[2] = (int *)Bcb;
  }
  Bcb = 0LL;
LABEL_91:
  NtfsCleanupAttributeContext((__int64)v51, v69);
  if ( PoolWithTag )
    ExFreePoolWithTag(PoolWithTag, 0);
}
