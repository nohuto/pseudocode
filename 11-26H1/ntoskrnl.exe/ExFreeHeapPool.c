/*
 * XREFs of ExFreeHeapPool
 * Callers:
 *     ExFreePoolWithTag
 *     MiUnlockAndDereferenceVad
 *     MiUnlockAndDereferenceVadShared
 * Callees:
 *     EtwTracePool
 *     ExpFreeHeapSpecialPool
 *     ExpFreePoolChecks
 *     ExpPoolFlagsToPoolType
 *     ExpPoolTrackerReturnLimit
 *     ExpPoolTypeToPoolFlags
 *     ExpRemovePoolTrackerExpansion
 *     ExpRemoveTagForBigPages
 *     ExpReturnPoolQuota
 *     ExReturnPoolQuota
 *     KasanMarkAddressValidNoInline
 *     MmDeterminePoolType
 *     RtlCSparseBitmapBitmaskRead
 *     RtlCSparseBitmapFindBitSetCapped
 *     RtlpHpFreeHeap
 *     RtlpInterlockedPushEntrySList
 *     RtlpLogHeapFailure
 *     ViFreeTrackedPool
 */

__int64 __fastcall ExFreeHeapPool(ULONG_PTR BugCheckParameter2)
{
  __int64 v2; // rax
  int v3; // eax
  ULONG_PTR v4; // rbx
  __int64 v5; // rdx
  __int64 v6; // rax
  __int64 v7; // rbx
  __int64 v8; // rbx
  __int64 result; // rax
  ULONG_PTR v10; // rax
  ULONG_PTR v11; // r14
  unsigned int v12; // r12d
  __int64 v13; // r15
  ULONG_PTR v14; // rsi
  unsigned __int64 v15; // r13
  char v16; // cl
  ULONG_PTR v17; // rax
  unsigned __int8 v18; // al
  __int64 v19; // r10
  __int64 v20; // rax
  __int16 v21; // dx
  int v22; // r10d
  __int64 v23; // r13
  unsigned __int64 v24; // rcx
  __int64 v25; // rdx
  int v26; // r11d
  __int64 v27; // r8
  int v28; // eax
  int v29; // r9d
  __int64 v30; // r9
  __int64 v31; // rdx
  __int64 v32; // rdx
  unsigned __int16 v33; // ax
  __int64 v34; // [rsp+40h] [rbp-19h] BYREF
  __int128 v35; // [rsp+48h] [rbp-11h]
  __int128 v36; // [rsp+58h] [rbp-1h]
  unsigned int v37; // [rsp+C0h] [rbp+67h] BYREF
  ULONG_PTR BugCheckParameter2a; // [rsp+C8h] [rbp+6Fh] BYREF
  int v39; // [rsp+D0h] [rbp+77h] BYREF
  int v40; // [rsp+D4h] [rbp+7Bh]
  ULONG_PTR BugCheckParameter3; // [rsp+D8h] [rbp+7Fh] BYREF

  BugCheckParameter3 = 0LL;
  v37 = 0;
  v34 = 0LL;
  BugCheckParameter2a = 0LL;
  v35 = 0LL;
  *(_WORD *)((char *)&v35 + 1) = 1;
  LOBYTE(v35) = 3;
  if ( (_WORD)BugCheckParameter2 )
  {
    v3 = 0;
  }
  else
  {
    v2 = RtlCSparseBitmapBitmaskRead((__int64)&unk_140E68A50, 2 * ((BugCheckParameter2 - qword_140E68A48) >> 20));
    if ( !v2 || (_DWORD)v2 == 3 )
    {
      v4 = (BugCheckParameter2 - qword_140E68AA0) >> 20;
      v35 = 0LL;
      v36 = 0LL;
      if ( RtlCSparseBitmapFindBitSetCapped(
             (__int64)&unk_140E68AB8,
             8 * (v4 << dword_140E68AB0),
             8 * (1LL << dword_140E68AB0)) == -1
        || (v5 = (v4 << dword_140E68AB0) + qword_140E68AC0) == 0 )
      {
        RtlpLogHeapFailure(22, BugCheckParameter2, 0LL, 0LL, 0LL, 0LL);
        v7 = *(_QWORD *)v36;
      }
      else
      {
        if ( (*(_BYTE *)v5 & 4) != 0 )
        {
          v6 = *(_QWORD *)(v5 + 24);
        }
        else
        {
          v6 = *(unsigned __int16 *)(v5 + 24);
        }
        *(_QWORD *)&v35 = v6 << 20;
        DWORD2(v36) = 16;
        v7 = *(_QWORD *)(v5 + 8);
      }
      goto LABEL_14;
    }
    v3 = v2 - 1;
  }
  v39 = 0x100000;
  v40 = 0x1000000;
  v8 = (unsigned int)*(&v39 + v3);
  v7 = (RtlpHpHeapGlobals ^ *(_QWORD *)((BugCheckParameter2 & ~(v8 - 1)) + 0x10) ^ BugCheckParameter2 & ~(v8 - 1))
     - 192LL * v3
     - 320;
LABEL_14:
  if ( !v7 )
  {
    KeBugCheckEx(0xC2u, 0LL, 0LL, BugCheckParameter2, 0LL);
  }
  if ( ExpSpecialAllocations
    && (v7 == qword_140EEF3C0[0] || v7 == qword_140EEF3C8 || v7 == qword_140EEF3D0 || v7 == qword_140EEF3D8) )
  {
    _InterlockedDecrement(&ExpSpecialAllocations);
    return ExpFreeHeapSpecialPool(v7, BugCheckParameter2);
  }
  *(_QWORD *)&v35 = 0LL;
  if ( (BugCheckParameter2 & 0xFFF) != 0 )
  {
    v16 = *(_BYTE *)(BugCheckParameter2 - 13);
    v14 = BugCheckParameter2 - 16;
    if ( (v16 & 8) != 0 )
    {
      v17 = BugCheckParameter2 - 16;
      if ( (v16 & 4) != 0 )
      {
        v17 = v14 - 16LL * (unsigned __int8)*(_WORD *)v14;
      }
      if ( (ExpPoolQuotaCookie ^ *(_QWORD *)(v17 + 8) ^ v17) - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
      {
        ExReturnPoolQuota(BugCheckParameter2);
      }
    }
    else
    {
      BugCheckParameter2a = -1LL;
    }
    v18 = *(_BYTE *)(BugCheckParameter2 - 13);
    if ( (v18 & 4) != 0 )
    {
      v19 = (unsigned __int8)*(_WORD *)v14;
      v14 -= 16 * v19;
      *(_QWORD *)&v35 = 16 * v19;
      *(_BYTE *)(v14 + 3) |= 4u;
      v18 = *(_BYTE *)(v14 + 3);
    }
    v12 = *(_DWORD *)(v14 + 4);
    v15 = v14 + 16;
    v13 = ExpPoolTypeToPoolFlags(v18, v18 & 8);
    v11 = 16LL * (unsigned __int8)*(_WORD *)(v14 + 2);
  }
  else
  {
    v10 = MmDeterminePoolType(BugCheckParameter2);
    ExpRemoveTagForBigPages(BugCheckParameter2, v10, 1, &v37, &v34, &BugCheckParameter3, &BugCheckParameter2a);
    v11 = BugCheckParameter3;
    v12 = v37;
    v13 = v34;
    if ( BugCheckParameter2a - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
    {
      ExpReturnPoolQuota((struct _KPROCESS *)BugCheckParameter2a, BugCheckParameter3, v34, v37);
    }
    v14 = BugCheckParameter2;
    v15 = BugCheckParameter2;
  }
  ExpFreePoolChecks((__int64 *)v14, v12, v11, v13, BugCheckParameter2);
  v20 = (unsigned int)PoolHitTag;
  v39 = 0;
  LOBYTE(v37) = 0;
  LOBYTE(BugCheckParameter2a) = 0;
  if ( v12 == PoolHitTag )
  {
    __debugbreak();
  }
  if ( (v13 & 0x200000000LL) == 0 )
  {
    v20 = DWORD1(PerfGlobalGroupMask[0]);
    if ( (BYTE4(PerfGlobalGroupMask[0]) & 0x41) != 0 )
    {
      v20 = ExpPoolFlagsToPoolType(v13, v13 & 0x10, &v39, &v37, &BugCheckParameter2a);
      if ( (int)v20 >= 0 )
      {
        v21 = v39;
        if ( (_BYTE)v37 )
        {
          v21 = v39 | 8;
        }
        EtwTracePool(3618, v21, v12, v15, v11);
      }
    }
  }
  LODWORD(v20) = KeGetPcr()->Prcb.Number;
  v22 = PoolTrackTableMask;
  v23 = (__int64)*(&ExPoolTagTables + v20);
  v24 = 40543LL * v12;
  v25 = PoolTrackTableMask & (v24 ^ HIDWORD(v24));
  v26 = PoolTrackTableMask & (v24 ^ HIDWORD(v24));
  v27 = v23 + 80LL * (unsigned int)v25;
  v28 = *(_DWORD *)v27;
  if ( *(_DWORD *)v27 == v12 )
  {
LABEL_50:
    ExpPoolTrackerReturnLimit((v13 & 0x100) == 0, v11, v27);
    goto LABEL_51;
  }
  while ( 1 )
  {
    if ( !v28 )
    {
      v29 = *(_DWORD *)(PoolTrackTable + 80LL * (unsigned int)v25);
      if ( v29 )
      {
        *(_DWORD *)v27 = v29;
        v30 = *(_QWORD *)(PoolTrackTable + 80LL * (unsigned int)v25 + 72);
        if ( v30 )
        {
          *(_QWORD *)(v27 + 72) = v30;
        }
        goto LABEL_49;
      }
    }
    if ( (v22 & ((_DWORD)v25 + 1)) == v26 )
    {
      break;
    }
    LODWORD(v25) = v22 & (v25 + 1);
LABEL_49:
    v27 = v23 + 80LL * (unsigned int)v25;
    v28 = *(_DWORD *)v27;
    if ( *(_DWORD *)v27 == v12 )
    {
      goto LABEL_50;
    }
  }
  ExpRemovePoolTrackerExpansion(v12, v11, v13 & 0xFFFB);
LABEL_51:
  if ( (v13 & 0x400) != 0 )
  {
    ViFreeTrackedPool(BugCheckParameter2, v11 - v35, (v13 & 0x100) != 0, 0);
  }
  if ( byte_140FC9B48 )
  {
    KasanMarkAddressValidNoInline(v14, v11);
  }
  if ( v11 - 513 > 0xD7F )
  {
    return RtlpHpFreeHeap(v7, v14);
  }
  v31 = *(_QWORD *)(v7 + 56);
  if ( !v31 )
  {
    return RtlpHpFreeHeap(v7, v14);
  }
  v32 = ((unsigned __int64)((unsigned int)(unsigned __int8)RtlpLfhBucketIndexMap[(unsigned int)(v11 + 15) >> 4] - 33) << 6)
      + v31;
  v33 = *(_WORD *)(v32 + 80);
  ++*(_DWORD *)(v32 + 92);
  if ( *(_WORD *)(v32 + 64) >= v33 )
  {
    ++*(_DWORD *)(v32 + 96);
    result = 0LL;
  }
  else
  {
    RtlpInterlockedPushEntrySList((PSLIST_HEADER)(v32 + 64), (PSLIST_ENTRY)v14);
    result = 1LL;
  }
  if ( !(_DWORD)result )
  {
    return RtlpHpFreeHeap(v7, v14);
  }
  return result;
}
