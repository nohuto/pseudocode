/*
 * XREFs of NtfsReserveClusters @ 0x1C001A478
 * Callers:
 *     NtfsCommonRead @ 0x1C00079E0 (NtfsCommonRead.c)
 *     NtfsPrepareSimpleBuffers @ 0x1C000B4F0 (NtfsPrepareSimpleBuffers.c)
 *     NtfsFastIoCheckIfPossibleInternal @ 0x1C000DB00 (NtfsFastIoCheckIfPossibleInternal.c)
 *     NtfsCommonWrite @ 0x1C0015A30 (NtfsCommonWrite.c)
 *     NtfsFlushStreamThroughCache @ 0x1C0019ED0 (NtfsFlushStreamThroughCache.c)
 *     NtfsDeallocateClusters @ 0x1C00B8CAC (NtfsDeallocateClusters.c)
 *     NtfsZeroRangeInStream @ 0x1C0161D00 (NtfsZeroRangeInStream.c)
 * Callees:
 *     NtfsAcquireSharedFcb @ 0x1C0006AD0 (NtfsAcquireSharedFcb.c)
 *     NtfsReleaseFcb @ 0x1C000F4D0 (NtfsReleaseFcb.c)
 *     NtfsPurgeFileRecordCache @ 0x1C001508C (NtfsPurgeFileRecordCache.c)
 *     NtfsIsCompressionUnitFullyAllocated @ 0x1C001AC80 (NtfsIsCompressionUnitFullyAllocated.c)
 *     memmove @ 0x1C0025F40 (memmove.c)
 *     memset @ 0x1C0026280 (memset.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0026380 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsPreloadAllocation @ 0x1C00BCE5C (NtfsPreloadAllocation.c)
 *     NtfsIsNoSpaceForReserve @ 0x1C00E8678 (NtfsIsNoSpaceForReserve.c)
 */

bool __fastcall NtfsReserveClusters(__int64 a1, __int64 a2, __int64 a3, unsigned int a4, char a5)
{
  __int64 v7; // r14
  char v8; // bl
  __int64 v9; // rsi
  int v10; // eax
  __int64 v11; // rcx
  int v12; // r9d
  char v13; // bl
  int v14; // edx
  _RTL_BITMAP *v15; // r15
  unsigned int v16; // ecx
  unsigned int *v17; // rax
  ULONG v18; // esi
  unsigned int v19; // ecx
  unsigned int v20; // eax
  unsigned __int64 v21; // rdi
  __int64 v22; // r8
  __int64 v23; // rcx
  char IsNoSpaceForReserve; // al
  unsigned int v25; // esi
  unsigned int v26; // esi
  unsigned int v27; // eax
  void *v28; // rcx
  _RTL_BITMAP *PoolWithTag; // r14
  __int64 v30; // rcx
  unsigned int v31; // esi
  ULONG v32; // r8d
  _RTL_BITMAP *v33; // rdx
  _RTL_BITMAP *v34; // rax
  _RTL_BITMAP *v35; // rcx
  ULONG SizeOfBitMap; // r8d
  __int64 v37; // rax
  __int64 v38; // rdx
  _QWORD *Buffer; // rax
  _RTL_BITMAP *v40; // rcx
  _RTL_BITMAP *v41; // rax
  _RTL_BITMAP **v42; // rcx
  unsigned int v43; // edi
  ULONG *v44; // rax
  ULONG v45; // ecx
  ULONG v46; // r8d
  __int64 v47; // rcx
  struct _ERESOURCE *v48; // rcx
  char v50; // [rsp+30h] [rbp-98h]
  ULONG BitMapBuffer; // [rsp+40h] [rbp-88h]
  ULONG *BitMapBuffera; // [rsp+40h] [rbp-88h]
  __int64 v53; // [rsp+48h] [rbp-80h]
  int v54; // [rsp+50h] [rbp-78h]
  __int64 v55; // [rsp+58h] [rbp-70h]
  __int64 v56; // [rsp+68h] [rbp-60h]
  unsigned int *P; // [rsp+70h] [rbp-58h]
  __int64 v58; // [rsp+78h] [rbp-50h]
  unsigned int v59; // [rsp+E8h] [rbp+20h]

  v7 = *(_QWORD *)(a2 + 176);
  v58 = v7;
  v8 = v50 & 0xF0;
  if ( !a4 || (*(_DWORD *)(a2 + 184) & 8) != 0 )
    return 1;
  v54 = *(_DWORD *)(v7 + 472) + *(unsigned __int8 *)(a2 + 446);
  v53 = (a3 >> v54) & 0x1FFF;
  v9 = a3 >> ((unsigned __int8)v54 + 13);
  BitMapBuffer = v9;
  v56 = ((a4 + a3 - 1) >> v54) & 0x1FFF;
  v55 = (a4 + a3 - 1) >> ((unsigned __int8)v54 + 13);
  if ( !a5 && !*(_BYTE *)(a2 + 444) )
  {
    if ( a1 )
      NtfsPurgeFileRecordCache(a1);
    NtfsAcquireSharedFcb(a1, *(_QWORD *)(a2 + 168), a2, 0);
    v8 |= 1u;
    NtfsPreloadAllocation(a1, a2);
  }
  if ( a1 )
  {
    while ( 1 )
    {
      v10 = *(_DWORD *)(a1 + 256);
      if ( !v10 )
        break;
      v27 = v10 - 1;
      *(_DWORD *)(a1 + 256) = v27;
      v28 = *(void **)(a1 + 16 * (v27 + 17LL));
      if ( v28 )
      {
        CcUnpinData(v28);
        *(_QWORD *)(a1 + 16 * (*(unsigned int *)(a1 + 256) + 17LL)) = 0LL;
      }
    }
  }
  v11 = *(_QWORD *)(v7 + 72);
  if ( *(_WORD *)v11 != 1794 )
    v11 = *(_QWORD *)(v11 + 168);
  ExAcquireResourceExclusiveLite((PERESOURCE)(*(_QWORD *)(v11 + 96) + 64LL), 1u);
  KeAcquireGuardedMutex((PKGUARDED_MUTEX)(v7 + 728));
  v13 = v8 | 6;
  v14 = v55;
  while ( 1 )
  {
    v15 = 0LL;
    v16 = v56;
    if ( (_DWORD)v9 != v14 )
      v16 = 0x1FFF;
    v59 = v16;
    v17 = *(unsigned int **)(a2 + 568);
    P = v17;
    if ( v17 )
    {
      if ( !*(_QWORD *)v17 )
      {
        if ( (_DWORD)v9 || v16 >= 0x1F00 )
        {
          PoolWithTag = (_RTL_BITMAP *)ExAllocatePoolWithTag((POOL_TYPE)17, 0x28uLL, 0x6146744Eu);
          memset(PoolWithTag, 0, 0x28uLL);
          PoolWithTag->Buffer = &PoolWithTag->SizeOfBitMap;
          *(_QWORD *)&PoolWithTag->SizeOfBitMap = PoolWithTag;
          *((_WORD *)&PoolWithTag[2].SizeOfBitMap + 2) = *(_WORD *)(*(_QWORD *)(a2 + 568) + 8LL);
          v30 = *(_QWORD *)(a2 + 568);
          v31 = *(_DWORD *)(v30 + 16) >> 3;
          memmove((void *)v30, *(const void **)(v30 + 24), v31);
          memset((void *)(v31 + *(_QWORD *)(a2 + 568)), 0, 0x20uLL);
          v32 = 8 * v31 + 256;
          if ( v32 > 0x2000 )
            v32 = 0x2000;
          RtlInitializeBitMap(PoolWithTag + 1, *(PULONG *)(a2 + 568), v32);
          *(_QWORD *)(a2 + 568) = PoolWithTag;
          v7 = v58;
        }
        else if ( v16 >= v17[4] )
        {
          v26 = ((((v16 + 8) >> 3) + 71) & 0xFFFFFFE0) - 8;
          v15 = (_RTL_BITMAP *)ExAllocatePoolWithTag((POOL_TYPE)17, v26, 0x6146744Eu);
          memset(v15, 0, v26);
          RtlInitializeBitMap(v15 + 1, &v15[2].SizeOfBitMap, 8 * v26 - 256);
          LOWORD(v15->Buffer) = *((_WORD *)P + 4);
          memmove(v15[1].Buffer, *((const void **)P + 3), (unsigned __int64)P[4] >> 3);
          *(_QWORD *)(a2 + 568) = v15;
          ExFreePoolWithTag(P, 0);
        }
        else
        {
          v15 = *(_RTL_BITMAP **)(a2 + 568);
        }
      }
    }
    else
    {
      if ( v14 || v16 >= 0x1F00 )
      {
        v15 = (_RTL_BITMAP *)ExAllocatePoolWithTag((POOL_TYPE)17, 0x28uLL, 0x6146744Eu);
        memset(v15, 0, 0x28uLL);
        v15->Buffer = &v15->SizeOfBitMap;
        *(_QWORD *)&v15->SizeOfBitMap = v15;
        v15[2].SizeOfBitMap = v9;
      }
      else
      {
        v25 = ((((v16 + 8) >> 3) + 71) & 0xFFFFFFE0) - 8;
        v15 = (_RTL_BITMAP *)ExAllocatePoolWithTag((POOL_TYPE)17, v25, 0x6146744Eu);
        memset(v15, 0, v25);
        RtlInitializeBitMap(v15 + 1, &v15[2].SizeOfBitMap, 8 * v25 - 256);
      }
      *(_QWORD *)(a2 + 568) = v15;
    }
    if ( v15 )
    {
      v18 = BitMapBuffer;
    }
    else
    {
      v33 = *(_RTL_BITMAP **)(a2 + 568);
      v34 = v33;
      v35 = 0LL;
      v18 = BitMapBuffer;
      while ( 1 )
      {
        SizeOfBitMap = v34[2].SizeOfBitMap;
        if ( SizeOfBitMap == BitMapBuffer )
          break;
        if ( !*((_WORD *)&v34[2].SizeOfBitMap + 2) )
          v35 = v34;
        if ( SizeOfBitMap <= BitMapBuffer || !v35 )
        {
          v34 = *(_RTL_BITMAP **)&v34->SizeOfBitMap;
          if ( v34 != v33 )
            continue;
        }
        goto LABEL_61;
      }
      v15 = v34;
LABEL_61:
      if ( !v15 )
      {
        if ( v35 )
        {
          v15 = v35;
          if ( v33 == v35 )
          {
            v37 = *(_QWORD *)&v35->SizeOfBitMap;
            if ( *(_RTL_BITMAP **)&v35->SizeOfBitMap == v35 )
              v37 = 0LL;
            *(_QWORD *)(a2 + 568) = v37;
          }
          v38 = *(_QWORD *)&v35->SizeOfBitMap;
          Buffer = v35->Buffer;
          if ( *(_RTL_BITMAP **)(*(_QWORD *)&v35->SizeOfBitMap + 8LL) != v35 || (_RTL_BITMAP *)*Buffer != v35 )
            __fastfail(3u);
          *Buffer = v38;
          *(_QWORD *)(v38 + 8) = Buffer;
        }
        else
        {
          v15 = (_RTL_BITMAP *)ExAllocatePoolWithTag((POOL_TYPE)17, 0x28uLL, 0x6146744Eu);
          memset(v15, 0, 0x28uLL);
        }
        v15[2].SizeOfBitMap = BitMapBuffer;
        v40 = *(_RTL_BITMAP **)(a2 + 568);
        if ( v40 )
        {
          v41 = *(_RTL_BITMAP **)(a2 + 568);
          if ( BitMapBuffer > v40[2].SizeOfBitMap )
          {
            do
              v41 = *(_RTL_BITMAP **)&v41->SizeOfBitMap;
            while ( v41 != v40 && BitMapBuffer > v41[2].SizeOfBitMap );
          }
          else
          {
            *(_QWORD *)(a2 + 568) = v15;
          }
          v42 = (_RTL_BITMAP **)v41->Buffer;
          *(_QWORD *)&v15->SizeOfBitMap = v41;
          v15->Buffer = (PULONG)v42;
          if ( *v42 != v41 )
            __fastfail(3u);
          *v42 = v15;
          v41->Buffer = &v15->SizeOfBitMap;
        }
        else
        {
          v15->Buffer = &v15->SizeOfBitMap;
          *(_QWORD *)&v15->SizeOfBitMap = v15;
          *(_QWORD *)(a2 + 568) = v15;
        }
      }
    }
    v19 = v59;
    if ( v15[1].SizeOfBitMap <= v59 )
    {
      v43 = ((((v59 + 8) >> 3) + 39) & 0xFFFFFFE0) - 8;
      v44 = (ULONG *)ExAllocatePoolWithTag((POOL_TYPE)17, v43, 0x6146744Eu);
      BitMapBuffera = v44;
      v45 = v15[1].SizeOfBitMap;
      if ( v45 )
      {
        memmove(v44, v15[1].Buffer, (unsigned __int64)v45 >> 3);
        ExFreePoolWithTag(v15[1].Buffer, 0);
      }
      memset((char *)BitMapBuffera + ((unsigned __int64)v15[1].SizeOfBitMap >> 3), 0, v43 - (v15[1].SizeOfBitMap >> 3));
      v46 = 8 * v43;
      if ( 8 * v43 > 0x2000 )
        v46 = 0x2000;
      RtlInitializeBitMap(v15 + 1, BitMapBuffera, v46);
      v19 = v59;
    }
    v20 = v53;
    while ( v20 <= v19 )
    {
      v21 = v20;
      if ( !_bittest64((const signed __int64 *)v15[1].Buffer, v20) )
      {
        if ( a5
          || *(_BYTE *)(a2 + 444)
          || (LOBYTE(v12) = 1,
              !(unsigned __int8)NtfsIsCompressionUnitFullyAllocated(
                                  a1,
                                  a2,
                                  (__int64)(((unsigned __int64)v20 << v54)
                                          + ((unsigned __int64)v18 << ((unsigned __int8)v54 + 13))) >> *(_BYTE *)(v7 + 472),
                                  v12,
                                  0LL)) )
        {
          v22 = *(_QWORD *)(v7 + 288);
          v23 = *(_QWORD *)(v7 + 5416);
          if ( v23 != 0x7FFFFFFFFFFFFFFFLL )
          {
            if ( *(_QWORD *)(v7 + 280) - v23 > v22 )
              goto LABEL_92;
            v22 += v23 - *(_QWORD *)(v7 + 280);
          }
          IsNoSpaceForReserve = NtfsIsNoSpaceForReserve(
                                  a1,
                                  *(_QWORD *)(v7 + 312) + (1LL << *(_BYTE *)(a2 + 446)) + (*(__int64 *)(v7 + 312) >> 8),
                                  v22);
          v12 = 0x2000;
          if ( IsNoSpaceForReserve && (*(_DWORD *)(a2 + 496) & 0x2000) != 0 )
            goto LABEL_92;
          v15[1].Buffer[v21 >> 5] |= 1 << (v53 & 0x1F);
          if ( *(_QWORD *)&v15->SizeOfBitMap )
            ++*((_WORD *)&v15[2].SizeOfBitMap + 2);
          else
            ++LOWORD(v15->Buffer);
          *(_QWORD *)(a2 + 536) += *(unsigned int *)(a2 + 436);
          if ( (*(_DWORD *)(a2 + 496) & 0x2000) != 0 )
            *(_QWORD *)(v7 + 312) += 1LL << *(_BYTE *)(a2 + 446);
        }
        v19 = v59;
      }
      v20 = v53 + 1;
      LODWORD(v53) = v53 + 1;
    }
    v14 = v55;
    if ( v18 == (_DWORD)v55 )
      break;
    LODWORD(v9) = v18 + 1;
    BitMapBuffer = v9;
    LODWORD(v53) = 0;
  }
  v13 |= 8u;
LABEL_92:
  if ( (v13 & 4) != 0 )
    KeReleaseGuardedMutex((PKGUARDED_MUTEX)(v7 + 728));
  if ( (v13 & 2) != 0 )
  {
    v47 = *(_QWORD *)(v7 + 72);
    if ( *(_WORD *)v47 == 1794 )
      v48 = (struct _ERESOURCE *)(*(_QWORD *)(v47 + 96) + 64LL);
    else
      v48 = *(struct _ERESOURCE **)(v47 + 8);
    ExReleaseResourceLite(v48);
  }
  if ( (v13 & 1) != 0 )
    NtfsReleaseFcb(a1, *(_QWORD *)(a2 + 168));
  return (v13 & 8) != 0;
}
