/*
 * XREFs of PushIndexRoot @ 0x1C0097704
 * Callers:
 *     AddToIndex @ 0x1C00B0A58 (AddToIndex.c)
 *     FindFirstIndexEntry @ 0x1C00C3F80 (FindFirstIndexEntry.c)
 *     NtfsPushIndexRoot @ 0x1C018E978 (NtfsPushIndexRoot.c)
 * Callees:
 *     __security_check_cookie @ 0x1C0025BE0 (__security_check_cookie.c)
 *     memmove @ 0x1C0025F40 (memmove.c)
 *     memset @ 0x1C0026280 (memset.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0026380 (NtfsStatusTraceAndDebugInternal.c)
 *     GetIndexBuffer @ 0x1C00987B4 (GetIndexBuffer.c)
 *     NtfsDeleteAttributeRecord @ 0x1C00B1174 (NtfsDeleteAttributeRecord.c)
 *     NtfsCreateAttributeWithValue @ 0x1C00B1468 (NtfsCreateAttributeWithValue.c)
 *     NtfsWriteLog @ 0x1C00BF560 (NtfsWriteLog.c)
 *     NtfsWriteFileSizes @ 0x1C00C1460 (NtfsWriteFileSizes.c)
 *     NtfsLookupInFileRecord @ 0x1C00C4CC0 (NtfsLookupInFileRecord.c)
 *     FindMoveableIndexRoot @ 0x1C00DBAE4 (FindMoveableIndexRoot.c)
 *     NtfsAllocateAttribute @ 0x1C00DD250 (NtfsAllocateAttribute.c)
 *     NtfsUpdateScbFromAttribute @ 0x1C00E0D60 (NtfsUpdateScbFromAttribute.c)
 *     NtfsCleanupAttributeContext @ 0x1C00E48A0 (NtfsCleanupAttributeContext.c)
 */

__int64 __fastcall PushIndexRoot(__int64 a1, __int64 a2, _QWORD *a3)
{
  unsigned int v6; // ebx
  _DWORD *PoolWithTag; // r13
  __int64 v8; // rbx
  __int64 v9; // rax
  void *v10; // rcx
  unsigned int *v11; // rdi
  __int64 v12; // rdx
  unsigned int v13; // ebx
  __int64 v14; // rax
  __int64 v15; // rcx
  int v16; // r9d
  __int64 v17; // rcx
  __int64 v18; // rcx
  char v20[8]; // [rsp+40h] [rbp-1B8h]
  __int16 v21; // [rsp+70h] [rbp-188h]
  __int64 v22; // [rsp+78h] [rbp-180h]
  _QWORD *v23; // [rsp+80h] [rbp-178h]
  __int64 IndexBuffer; // [rsp+88h] [rbp-170h]
  LARGE_MCB Mcb; // [rsp+98h] [rbp-160h] BYREF
  _QWORD v26[12]; // [rsp+C0h] [rbp-138h] BYREF
  _BYTE v27[96]; // [rsp+120h] [rbp-D8h] BYREF
  __int64 v28[7]; // [rsp+180h] [rbp-78h] BYREF

  memset(&Mcb, 0, sizeof(Mcb));
  memset(v28, 0, sizeof(v28));
  FsRtlInitializeLargeMcb(&Mcb, (POOL_TYPE)512);
  memset(v26, 0, 0x58uLL);
  memset(v27, 0, 0x58uLL);
  v6 = *(_DWORD *)(*(_QWORD *)(a3[12] + 16LL) + 4LL);
  PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)17, v6, 0x4946744Eu);
  v21 = *(_WORD *)(*a3 + 12LL);
  memmove(PoolWithTag, *(const void **)(a3[12] + 16LL), v6);
  if ( !*(_DWORD *)(*(_QWORD *)(a2 + 272) + 4LL) )
    NtfsWriteLog(a1, a2, 0, 0, 0LL, 0, 0, 0LL, 0, 0LL, 0, 0, *(_DWORD *)(a2 + 672));
  NtfsDeleteAttributeRecord(a1, *(_QWORD *)(a2 + 168));
  *(_DWORD *)v20 = 0;
  if ( (unsigned __int8)NtfsLookupInFileRecord(
                          a1,
                          *(_QWORD *)(a2 + 168),
                          (PCUNICODE_STRING)(a2 + 248),
                          0LL,
                          0,
                          0LL,
                          *(size_t *)v20,
                          (__int64)v26) )
  {
    if ( (*(_DWORD *)(a2 + 184) & 0x20) == 0 )
      NtfsUpdateScbFromAttribute(a1, a2, v26[0]);
  }
  else
  {
    v8 = *(unsigned int *)(a2 + 672);
    v22 = v8;
    v9 = *(_QWORD *)(a2 + 176);
    if ( (unsigned int)v8 < *(_DWORD *)(v9 + 340) )
    {
      v8 = *(unsigned int *)(v9 + 340);
      v22 = v8;
    }
    NtfsAllocateAttribute(a1, 0, 1, 1, v8, 0LL);
    *(_QWORD *)(a2 + 24) = v8;
    _InterlockedOr((volatile signed __int32 *)(a2 + 184), 0x20u);
    NtfsCreateAttributeWithValue(a1, *(_QWORD *)(a2 + 168), 176, a2 + 248, (__int64)&NtfsLarge0, 8, 0, 0LL, 1, v27);
  }
  v10 = *(void **)(((unsigned __int64)*((unsigned __int16 *)a3 + 164) << 6) + a3[12] - 64);
  if ( v10 )
  {
    CcUnpinData(v10);
    *(_QWORD *)(((unsigned __int64)*((unsigned __int16 *)a3 + 164) << 6) + a3[12] - 64) = 0LL;
  }
  memmove((void *)(a3[12] + 128LL), (const void *)(a3[12] + 64LL), (__int64)(*((unsigned __int16 *)a3 + 164) - 2) << 6);
  v23 = (_QWORD *)(a3[12] + 64LL);
  *v23 = 0LL;
  a3[13] += 64LL;
  a3[38] += 64LL;
  IndexBuffer = GetIndexBuffer(a1);
  v11 = (unsigned int *)v23[2];
  v12 = (unsigned int)*PoolWithTag;
  v13 = PoolWithTag[1] - v12;
  memmove((char *)v11 + *v11, (char *)PoolWithTag + v12, v13);
  v23[3] = (char *)v11 + *(v23 - 5) + *v11 - *PoolWithTag - *(v23 - 6);
  v23[4] = *(_QWORD *)(IndexBuffer + 16);
  v11[1] += v13;
  *((_BYTE *)v11 + 12) = *((_BYTE *)PoolWithTag + 12);
  v14 = NtfsWriteLog(
          a1,
          a2,
          *v23,
          8,
          IndexBuffer,
          v11[1] + 24,
          0,
          0LL,
          0,
          *(_QWORD *)(IndexBuffer + 16) << *(_BYTE *)(a2 + 677),
          0,
          0,
          *(_DWORD *)(a2 + 672));
  v23[5] = v14;
  *(_QWORD *)(IndexBuffer + 8) = v14;
  if ( v22 > *(_QWORD *)(a2 + 40) )
  {
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, -4, 1318163);
    *(_QWORD *)(a2 + 40) = v22;
    LOBYTE(v16) = 1;
    NtfsWriteFileSizes(a1, a2, 0, v16, 1, 1);
  }
  if ( (*(_DWORD *)(a2 + 496) & 4) != 0 )
    LODWORD(v28[0]) = 0;
  else
    LODWORD(v28[0]) = *(_DWORD *)(a2 + 656);
  HIDWORD(v28[0]) = *(_DWORD *)(a2 + 664);
  LODWORD(v28[1]) = *(_DWORD *)(a2 + 672);
  BYTE4(v28[1]) = *(_BYTE *)(a2 + 676);
  v28[2] = 0x2800000010LL;
  LODWORD(v28[3]) = 40;
  BYTE4(v28[3]) |= 1u;
  LOWORD(v28[5]) = 24;
  WORD2(v28[5]) = 3;
  v28[6] = *(_QWORD *)(IndexBuffer + 16);
  NtfsCleanupAttributeContext(v15, a3);
  memset(a3, 0, 0x58uLL);
  NtfsCreateAttributeWithValue(a1, *(_QWORD *)(a2 + 168), 144, a2 + 248, (__int64)v28, 56, v21, 0LL, 1, a3);
  FindMoveableIndexRoot(a1, a2, a3);
  *(v23 - 5) = *(v23 - 6) + *(unsigned int *)*(v23 - 6);
  ExFreePoolWithTag(PoolWithTag, 0);
  FsRtlUninitializeLargeMcb(&Mcb);
  NtfsCleanupAttributeContext(v17, v26);
  return NtfsCleanupAttributeContext(v18, v27);
}
