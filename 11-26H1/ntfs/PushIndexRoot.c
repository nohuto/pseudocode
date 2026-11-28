/*
 * XREFs of PushIndexRoot @ 0x140137C1C
 * Callers:
 *     FindFirstIndexEntry @ 0x1401313F0 (FindFirstIndexEntry.c)
 *     AddToIndex @ 0x140135B10 (AddToIndex.c)
 *     NtfsPushIndexRoot @ 0x1401392B4 (NtfsPushIndexRoot.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x140006FE0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsRaiseStatusInternal @ 0x140011510 (NtfsRaiseStatusInternal.c)
 *     SetFlagInterlocked @ 0x140015190 (SetFlagInterlocked.c)
 *     NtfsAttachRepairInfoPriv @ 0x140040EEC (NtfsAttachRepairInfoPriv.c)
 *     Feature_1714651451__private_IsEnabledDeviceUsageNoInline @ 0x14004A4D4 (Feature_1714651451__private_IsEnabledDeviceUsageNoInline.c)
 *     __security_check_cookie @ 0x14005A1B0 (__security_check_cookie.c)
 *     memmove @ 0x14005A340 (memmove.c)
 *     memset @ 0x14005A640 (memset.c)
 *     NtfsWriteLog @ 0x14012EFF0 (NtfsWriteLog.c)
 *     NtfsWriteFileSizes @ 0x14012FD60 (NtfsWriteFileSizes.c)
 *     NtfsLookupInFileRecord @ 0x140132040 (NtfsLookupInFileRecord.c)
 *     NtfsCreateAttributeWithValue @ 0x140133720 (NtfsCreateAttributeWithValue.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x14014D2B0 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 *     FindMoveableIndexRoot @ 0x140151750 (FindMoveableIndexRoot.c)
 *     NtfsDeleteAttributeRecord @ 0x140154270 (NtfsDeleteAttributeRecord.c)
 *     GetIndexBuffer @ 0x14015694C (GetIndexBuffer.c)
 *     NtfsUpdateScbFromAttribute @ 0x140161114 (NtfsUpdateScbFromAttribute.c)
 *     NtfsAllocateAttribute @ 0x140163A74 (NtfsAllocateAttribute.c)
 *     NtfsCleanupAttributeContext @ 0x140172D90 (NtfsCleanupAttributeContext.c)
 */

__int64 __fastcall PushIndexRoot(__int64 a1, __int64 a2, _QWORD *a3)
{
  unsigned int v6; // r14d
  _DWORD *PoolWithTag; // r13
  __int64 v8; // r9
  __int64 v9; // rcx
  __int64 v10; // rax
  unsigned int v11; // edx
  __int64 v12; // r14
  void *v13; // rcx
  __int64 v14; // r12
  unsigned int *v15; // r14
  unsigned int v16; // r15d
  int v17; // r9d
  unsigned int v18; // edx
  LARGE_INTEGER v19; // rax
  __int64 v20; // rcx
  signed __int64 v21; // r9
  signed __int64 v22; // r8
  __int64 v23; // rcx
  __int64 v24; // rcx
  size_t Size; // [rsp+28h] [rbp-1C0h]
  size_t Sizea; // [rsp+28h] [rbp-1C0h]
  __int16 v28; // [rsp+70h] [rbp-178h]
  __int64 v29; // [rsp+78h] [rbp-170h]
  LARGE_INTEGER *IndexBuffer; // [rsp+80h] [rbp-168h]
  LARGE_MCB Mcb; // [rsp+90h] [rbp-158h] BYREF
  _QWORD v32[12]; // [rsp+B0h] [rbp-138h] BYREF
  char v33[96]; // [rsp+110h] [rbp-D8h] BYREF
  __int128 v34; // [rsp+170h] [rbp-78h] BYREF
  __int128 v35; // [rsp+180h] [rbp-68h]
  __int128 v36; // [rsp+190h] [rbp-58h]
  LARGE_INTEGER v37; // [rsp+1A0h] [rbp-48h]

  memset(&Mcb, 0, sizeof(Mcb));
  v29 = 0LL;
  v34 = 0LL;
  v35 = 0LL;
  v36 = 0LL;
  v37.QuadPart = 0LL;
  FsRtlInitializeLargeMcb(&Mcb, (POOL_TYPE)512);
  memset(v32, 0, 0x58uLL);
  memset(v33, 0, 0x58uLL);
  v6 = *(_DWORD *)(*(_QWORD *)(a3[12] + 16LL) + 4LL);
  PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), v6, 0x4946744Eu);
  v28 = *(_WORD *)(*a3 + 12LL);
  memmove(PoolWithTag, *(const void **)(a3[12] + 16LL), v6);
  if ( !*(_DWORD *)(*(_QWORD *)(a2 + 288) + 4LL) )
    NtfsWriteLog(a1, a2, 0LL, 0, 0LL, 0, 0, 0LL, 0, 0LL, 0, 0, *(_DWORD *)(a2 + 736));
  NtfsDeleteAttributeRecord(a1, *(_QWORD *)(a2 + 184));
  if ( NtfsLookupInFileRecord(
         a1,
         *(_QWORD *)(a2 + 184),
         (_DWORD *)(*(_QWORD *)(a2 + 184) + 8LL),
         160,
         (PCUNICODE_STRING)(a2 + 264),
         0LL,
         0,
         0LL,
         0,
         (__int64)v32) )
  {
    if ( (*(_DWORD *)(a2 + 200) & 0x20) == 0 )
      NtfsUpdateScbFromAttribute(a1, a2, v32[0], v8);
  }
  else
  {
    v9 = *(unsigned int *)(a2 + 736);
    v29 = v9;
    v10 = *(_QWORD *)(a2 + 192);
    v11 = *(_DWORD *)(v10 + 356);
    v12 = (unsigned int)v9;
    if ( (unsigned int)v9 < v11 )
    {
      v9 = v11;
      v29 = *(unsigned int *)(v10 + 356);
      v12 = v11;
    }
    NtfsAllocateAttribute(a1, 0, 1, 1, v9, 0LL);
    if ( (*(_DWORD *)(a2 + 200) & 0x20000) != 0 && *(_QWORD *)(a2 + 24) > v12 && *(_QWORD *)(a2 + 464) > v12 )
      *(_QWORD *)(a2 + 464) = v12;
    *(_QWORD *)(a2 + 24) = v12;
    SetFlagInterlocked((unsigned int *)(a2 + 200), 0x20u);
    LODWORD(Size) = 8;
    NtfsCreateAttributeWithValue(
      a1,
      *(_QWORD *)(a2 + 184),
      176,
      (const UNICODE_STRING *)(a2 + 264),
      &NtfsLarge0,
      Size,
      0,
      0LL,
      1,
      v33);
  }
  v13 = *(void **)(((unsigned __int64)*((unsigned __int16 *)a3 + 164) << 6) + a3[12] - 64);
  if ( v13 )
  {
    CcUnpinData(v13);
    *(_QWORD *)(((unsigned __int64)*((unsigned __int16 *)a3 + 164) << 6) + a3[12] - 64) = 0LL;
  }
  memmove(
    (void *)(a3[12] + 128LL),
    (const void *)(a3[12] + 64LL),
    ((unsigned __int64)*((unsigned __int16 *)a3 + 164) << 6) - 128);
  v14 = a3[12];
  *(_QWORD *)(v14 + 64) = 0LL;
  a3[13] += 64LL;
  a3[38] += 64LL;
  IndexBuffer = (LARGE_INTEGER *)GetIndexBuffer(a1);
  v15 = *(unsigned int **)(v14 + 80);
  v16 = PoolWithTag[1] - *PoolWithTag;
  if ( (unsigned int)Feature_1714651451__private_IsEnabledDeviceUsageNoInline() && v16 + *v15 > v15[2] )
  {
    NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 1318403, v17, *(_QWORD *)(a2 + 184) + 8LL, *(_QWORD *)(a2 + 184), 0);
    NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x200141E03LL);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x141E03u);
    NtfsRaiseStatusInternal(
      a1,
      3221225730LL,
      (__int64 *)(*(_QWORD *)(a2 + 184) + 8LL),
      *(_QWORD *)(a2 + 184),
      1318403LL);
  }
  memmove((char *)v15 + *v15, (char *)PoolWithTag + (unsigned int)*PoolWithTag, v16);
  *(_QWORD *)(v14 + 88) = (char *)v15 + *(_QWORD *)(v14 + 24) + (int)(*v15 - *PoolWithTag) - *(_QWORD *)(v14 + 16);
  *(LARGE_INTEGER *)(v14 + 96) = IndexBuffer[2];
  v15[1] += v16;
  v18 = v15[1];
  *((_BYTE *)v15 + 12) = *((_BYTE *)PoolWithTag + 12);
  v19 = NtfsWriteLog(
          a1,
          a2,
          *(void **)(v14 + 64),
          8,
          (__int64 *)IndexBuffer,
          v18 + 24,
          0,
          0LL,
          0,
          IndexBuffer[2].QuadPart << *(_BYTE *)(a2 + 741),
          0,
          0,
          *(_DWORD *)(a2 + 736));
  *(LARGE_INTEGER *)(v14 + 104) = v19;
  IndexBuffer[1] = v19;
  v20 = v29;
  if ( v29 > *(_QWORD *)(a2 + 40) )
  {
    *(_DWORD *)(a2 + 200) = *(_DWORD *)(a2 + 200);
    if ( (*(_DWORD *)(a2 + 200) & 0x20000) != 0 )
    {
      v21 = *(_QWORD *)(a2 + 464);
      if ( v21 < v29 )
      {
LABEL_24:
        *(_QWORD *)(a2 + 464) = v29;
        goto LABEL_25;
      }
      if ( *(_QWORD *)(a2 + 40) > v29 )
      {
        if ( *(_QWORD *)(*(_QWORD *)(a2 + 288) + 16LL) )
        {
          v22 = (v29 + 4095) & 0xFFFFFFFFFFFFF000uLL;
          if ( v22 < v21 )
            *(_QWORD *)(a2 + 464) = v22;
          goto LABEL_25;
        }
        goto LABEL_24;
      }
    }
LABEL_25:
    *(_QWORD *)(a2 + 40) = v29;
    NtfsWriteFileSizes(a1, a2, 0LL, 1, 1, 1);
  }
  if ( (*(_DWORD *)(a2 + 512) & 4) != 0 )
    LODWORD(v34) = 0;
  else
    LODWORD(v34) = *(_DWORD *)(a2 + 680);
  DWORD1(v34) = *(_DWORD *)(a2 + 688);
  DWORD2(v34) = *(_DWORD *)(a2 + 736);
  BYTE12(v34) = *(_BYTE *)(a2 + 740);
  LODWORD(v35) = 16;
  *(_QWORD *)((char *)&v35 + 4) = 0x2800000028LL;
  BYTE12(v35) |= 1u;
  WORD4(v36) = 24;
  WORD6(v36) = 3;
  v37 = IndexBuffer[2];
  NtfsCleanupAttributeContext(v20, a3);
  memset(a3, 0, 0x58uLL);
  LODWORD(Sizea) = 56;
  NtfsCreateAttributeWithValue(
    a1,
    *(_QWORD *)(a2 + 184),
    144,
    (const UNICODE_STRING *)(a2 + 264),
    &v34,
    Sizea,
    v28,
    0LL,
    1,
    (char *)a3);
  FindMoveableIndexRoot(a1, a2, a3);
  *(_QWORD *)(v14 + 24) = *(_QWORD *)(v14 + 16) + **(unsigned int **)(v14 + 16);
  ExFreePoolWithTag(PoolWithTag, 0);
  FsRtlUninitializeLargeMcb(&Mcb);
  NtfsCleanupAttributeContext(v23, v32);
  return NtfsCleanupAttributeContext(v24, v33);
}
