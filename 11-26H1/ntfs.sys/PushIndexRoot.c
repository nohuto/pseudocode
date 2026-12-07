/*
 * XREFs of PushIndexRoot
 * Callers:
 *     AddToIndex
 *     FindFirstIndexEntry
 *     NtfsPushIndexRoot
 * Callees:
 *     __security_check_cookie
 *     Feature_1714651451__private_IsEnabledDeviceUsageNoInline
 *     FindMoveableIndexRoot
 *     GetIndexBuffer
 *     memmove
 *     memset
 *     NtfsAllocateAttribute
 *     NtfsAttachCorruption_BadOrOrphanFRS
 *     NtfsAttachRepairInfoPriv
 *     NtfsCleanupAttributeContext
 *     NtfsCreateAttributeWithValue
 *     NtfsDeleteAttributeRecord
 *     NtfsLookupInFileRecord
 *     NtfsRaiseStatusInternal
 *     NtfsStatusTraceAndDebugInternal
 *     NtfsUpdateScbFromAttribute
 *     NtfsWriteFileSizes
 *     NtfsWriteLog
 *     SetFlagInterlocked
 */

void __fastcall PushIndexRoot(_DWORD *a1, __int64 a2, int **a3)
{
  unsigned int v6; // r14d
  _DWORD *PoolWithTag; // r13
  __int64 v8; // rcx
  __int64 v9; // rax
  unsigned int v10; // edx
  __int64 v11; // r14
  void *v12; // rcx
  int *v13; // r12
  unsigned int *v14; // r14
  unsigned int v15; // r15d
  __int64 v16; // r9
  unsigned int v17; // edx
  _QWORD *v18; // r14
  __int64 v19; // rax
  __int64 v20; // rcx
  signed __int64 v21; // r9
  signed __int64 v22; // r8
  __int64 v23; // rcx
  __int64 v24; // rcx
  size_t Size; // [rsp+28h] [rbp-1C0h]
  size_t Sizea; // [rsp+28h] [rbp-1C0h]
  __int16 v27; // [rsp+70h] [rbp-178h]
  __int64 v28; // [rsp+78h] [rbp-170h] BYREF
  _QWORD *IndexBuffer; // [rsp+80h] [rbp-168h]
  _DWORD *v30; // [rsp+88h] [rbp-160h]
  _LARGE_MCB Mcb; // [rsp+90h] [rbp-158h] BYREF
  __int64 v32[12]; // [rsp+B0h] [rbp-138h] BYREF
  PVOID v33[12]; // [rsp+110h] [rbp-D8h] BYREF
  __int128 v34; // [rsp+170h] [rbp-78h] BYREF
  __int128 v35; // [rsp+180h] [rbp-68h]
  __int128 v36; // [rsp+190h] [rbp-58h]
  __int64 v37; // [rsp+1A0h] [rbp-48h]

  memset(&Mcb, 0, sizeof(Mcb));
  v28 = 0LL;
  v34 = 0LL;
  v35 = 0LL;
  v36 = 0LL;
  v37 = 0LL;
  FsRtlInitializeLargeMcb(&Mcb, NonPagedPoolNx);
  memset(v32, 0, 0x58uLL);
  memset(v33, 0, 0x58uLL);
  v6 = *(_DWORD *)(*((_QWORD *)a3[12] + 2) + 4LL);
  PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), v6, 'IFtN');
  v30 = PoolWithTag;
  v27 = *((_WORD *)*a3 + 6);
  memmove(PoolWithTag, *((const void **)a3[12] + 2), v6);
  if ( !*(_DWORD *)(*(_QWORD *)(a2 + 288) + 4LL) )
  {
    NtfsWriteLog((_DWORD)a1, a2, 0, 0, 0LL, 0, 0, 0LL, 0, 0LL, 0, 0, *(_DWORD *)(a2 + 736));
  }
  NtfsDeleteAttributeRecord((__int64)a1, *(_QWORD *)(a2 + 184), 7, a3);
  if ( (unsigned __int8)NtfsLookupInFileRecord(
                          (_DWORD)a1,
                          *(_QWORD *)(a2 + 184),
                          (PCUNICODE_STRING)(a2 + 264),
                          0LL,
                          0,
                          0LL,
                          0,
                          (__int64)v32) )
  {
    if ( (*(_DWORD *)(a2 + 200) & 0x20) == 0 )
    {
      NtfsUpdateScbFromAttribute((__int64)a1, a2, v32[0]);
    }
  }
  else
  {
    v8 = *(unsigned int *)(a2 + 736);
    v28 = v8;
    v9 = *(_QWORD *)(a2 + 192);
    v10 = *(_DWORD *)(v9 + 356);
    v11 = (unsigned int)v8;
    if ( (unsigned int)v8 < v10 )
    {
      v8 = v10;
      v28 = *(unsigned int *)(v9 + 356);
      v11 = v10;
    }
    NtfsAllocateAttribute((__int64)a1, a2, 0xA0u, (const UNICODE_STRING *)(a2 + 264), 0, 1, 1u, v8, 0LL);
    if ( (*(_DWORD *)(a2 + 200) & 0x20000) != 0 && *(_QWORD *)(a2 + 24) > v11 && *(_QWORD *)(a2 + 464) > v11 )
    {
      *(_QWORD *)(a2 + 464) = v11;
    }
    *(_QWORD *)(a2 + 24) = v11;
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
  v12 = *(void **)&a3[12][16 * (unsigned __int64)*((unsigned __int16 *)a3 + 164) - 16];
  if ( v12 )
  {
    CcUnpinData(v12);
    *(_QWORD *)&a3[12][16 * (unsigned __int64)*((unsigned __int16 *)a3 + 164) - 16] = 0LL;
  }
  memmove(a3[12] + 32, a3[12] + 16, ((unsigned __int64)*((unsigned __int16 *)a3 + 164) << 6) - 128);
  v13 = a3[12];
  *((_QWORD *)v13 + 8) = 0LL;
  a3[13] += 16;
  a3[38] += 16;
  IndexBuffer = GetIndexBuffer((__int64)a1, a2, (__int64)(v13 + 16), &v28);
  v14 = (unsigned int *)*((_QWORD *)v13 + 10);
  v15 = PoolWithTag[1] - *PoolWithTag;
  if ( (unsigned int)Feature_1714651451__private_IsEnabledDeviceUsageNoInline() && v15 + *v14 > v14[2] )
  {
    NtfsAttachCorruption_BadOrOrphanFRS(
      (__int64)a1,
      2,
      0x200141E03LL,
      v16,
      (_DWORD *)(*(_QWORD *)(a2 + 184) + 8LL),
      *(_QWORD *)(a2 + 184),
      0);
    NtfsAttachRepairInfoPriv((__int64)a1, 256, 0LL, 0x200141E03LL);
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal((__int64)a1, 0xC0000102, 0x141E03u);
    }
    NtfsRaiseStatusInternal((__int64)a1, -1073741566, *(_QWORD *)(a2 + 184) + 8, *(_QWORD *)(a2 + 184), 1318403LL);
  }
  memmove((char *)v14 + *v14, (char *)PoolWithTag + (unsigned int)*PoolWithTag, v15);
  *((_QWORD *)v13 + 11) = (char *)v14 + *((_QWORD *)v13 + 3) + (int)(*v14 - *PoolWithTag) - *((_QWORD *)v13 + 2);
  *((_QWORD *)v13 + 12) = IndexBuffer[2];
  v14[1] += v15;
  v17 = v14[1];
  *((_BYTE *)v14 + 12) = *((_BYTE *)PoolWithTag + 12);
  v18 = IndexBuffer;
  v19 = NtfsWriteLog(
          (_DWORD)a1,
          a2,
          *((_QWORD *)v13 + 8),
          8,
          (__int64)IndexBuffer,
          v17 + 24,
          0,
          0LL,
          0,
          IndexBuffer[2] << *(_BYTE *)(a2 + 741),
          0,
          0,
          *(_DWORD *)(a2 + 736));
  *((_QWORD *)v13 + 13) = v19;
  v18[1] = v19;
  v20 = v28;
  if ( v28 > *(_QWORD *)(a2 + 40) )
  {
    *(_DWORD *)(a2 + 200) = *(_DWORD *)(a2 + 200);
    if ( (*(_DWORD *)(a2 + 200) & 0x20000) != 0 )
    {
      v21 = *(_QWORD *)(a2 + 464);
      if ( v21 < v28 )
      {
LABEL_25:
        *(_QWORD *)(a2 + 464) = v28;
        goto LABEL_26;
      }
      if ( *(_QWORD *)(a2 + 40) > v28 )
      {
        if ( *(_QWORD *)(*(_QWORD *)(a2 + 288) + 16LL) && v28 != 0x7FFFFFFFFFFFFFFFLL )
        {
          v22 = (v28 + 4095) & 0xFFFFFFFFFFFFF000uLL;
          if ( v22 < v21 )
          {
            *(_QWORD *)(a2 + 464) = v22;
          }
          goto LABEL_26;
        }
        goto LABEL_25;
      }
    }
LABEL_26:
    *(_QWORD *)(a2 + 40) = v20;
    NtfsWriteFileSizes((__int64)a1, a2, 0LL, 1, 1, 1);
  }
  if ( (*(_DWORD *)(a2 + 512) & 4) != 0 )
  {
    LODWORD(v34) = 0;
  }
  else
  {
    LODWORD(v34) = *(_DWORD *)(a2 + 680);
  }
  DWORD1(v34) = *(_DWORD *)(a2 + 688);
  DWORD2(v34) = *(_DWORD *)(a2 + 736);
  BYTE12(v34) = *(_BYTE *)(a2 + 740);
  LODWORD(v35) = 16;
  *(_QWORD *)((char *)&v35 + 4) = 0x2800000028LL;
  BYTE12(v35) |= 1u;
  WORD4(v36) = 24;
  WORD6(v36) = 3;
  v37 = v18[2];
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
    v27,
    0LL,
    1,
    (PVOID *)a3);
  FindMoveableIndexRoot((int)a1, a2, a3);
  *((_QWORD *)v13 + 3) = *((_QWORD *)v13 + 2) + **((unsigned int **)v13 + 2);
  ExFreePoolWithTag(PoolWithTag, 0);
  FsRtlUninitializeLargeMcb(&Mcb);
  NtfsCleanupAttributeContext(v23, v32);
  NtfsCleanupAttributeContext(v24, v33);
}
