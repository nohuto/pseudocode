/*
 * XREFs of InsertWithBufferSplit @ 0x1C0097C90
 * Callers:
 *     AddToIndex @ 0x1C00B0A58 (AddToIndex.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C001B020 (NtfsRaiseStatusInternal.c)
 *     __security_check_cookie @ 0x1C0025BE0 (__security_check_cookie.c)
 *     memmove @ 0x1C0025F40 (memmove.c)
 *     memset @ 0x1C0026280 (memset.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0026380 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C003BF88 (NtfsAttachRepairInfoPriv.c)
 *     GetIndexBuffer @ 0x1C00987B4 (GetIndexBuffer.c)
 *     InsertSimpleAllocation @ 0x1C00B0CF8 (InsertSimpleAllocation.c)
 *     NtfsPinMappedData @ 0x1C00B4918 (NtfsPinMappedData.c)
 *     NtfsWriteLog @ 0x1C00BF560 (NtfsWriteLog.c)
 *     NtfsWriteFileSizes @ 0x1C00C1460 (NtfsWriteFileSizes.c)
 *     FindMoveableIndexRoot @ 0x1C00DBAE4 (FindMoveableIndexRoot.c)
 *     NtfsCleanupAttributeContext @ 0x1C00E48A0 (NtfsCleanupAttributeContext.c)
 *     NtfsAttachCorruption_IndexAttribute @ 0x1C0169938 (NtfsAttachCorruption_IndexAttribute.c)
 *     NtfsAttachRepairInfo_IndexOffset @ 0x1C016AB44 (NtfsAttachRepairInfo_IndexOffset.c)
 */

_WORD *__fastcall InsertWithBufferSplit(__int64 a1, __int64 a2, __int64 a3, _QWORD *a4, __int64 a5)
{
  bool v8; // bl
  PVOID *v9; // r15
  unsigned int *v10; // r13
  __int64 IndexBuffer; // r12
  unsigned __int64 v12; // rbx
  __int64 v13; // r10
  unsigned __int16 v14; // dx
  __int64 v15; // rdx
  __int64 v16; // r8
  __int16 v17; // ax
  int v18; // r9d
  char *v19; // rdx
  unsigned int v20; // r9d
  unsigned __int16 v21; // r8
  _QWORD *v22; // r12
  unsigned int v23; // edx
  PVOID *v24; // r9
  PVOID *v25; // r15
  _QWORD *v26; // r14
  __int16 MoveableIndexRoot; // bx
  __int64 v28; // rcx
  __int64 v29; // rdx
  __int64 v30; // r8
  __int64 v31; // r12
  __int64 v32; // rdx
  char v33; // cl
  __int64 v34; // r8
  __int64 v35; // rcx
  void *Src; // [rsp+70h] [rbp-138h]
  unsigned __int16 *Srca; // [rsp+70h] [rbp-138h]
  unsigned int v39; // [rsp+78h] [rbp-130h]
  _QWORD *v40; // [rsp+80h] [rbp-128h]
  __int64 v41; // [rsp+88h] [rbp-120h]
  _WORD *PoolWithTag; // [rsp+90h] [rbp-118h]
  char *v43; // [rsp+98h] [rbp-110h]
  unsigned int *v44; // [rsp+A0h] [rbp-108h]
  void *v45; // [rsp+B8h] [rbp-F0h]
  __int64 v46; // [rsp+C0h] [rbp-E8h]
  unsigned __int64 v47; // [rsp+C8h] [rbp-E0h]
  __int64 v48; // [rsp+D0h] [rbp-D8h]
  __int64 v50; // [rsp+E8h] [rbp-C0h]
  _QWORD *v51; // [rsp+E8h] [rbp-C0h]
  PVOID Bcb[8]; // [rsp+110h] [rbp-98h] BYREF
  __int64 v53; // [rsp+150h] [rbp-58h] BYREF
  __int64 v54; // [rsp+158h] [rbp-50h]
  __int64 v55; // [rsp+160h] [rbp-48h]

  v8 = 0;
  Src = 0LL;
  v50 = *(_QWORD *)(a2 + 176);
  Bcb[0] = 0LL;
  v9 = (PVOID *)a4[38];
  v43 = (char *)v9[1];
  v10 = (unsigned int *)(v43 + 24);
  v47 = (unsigned __int64)v9[3];
  NtfsPinMappedData(a1, a2, *((_QWORD *)v43 + 2) << *(_BYTE *)(a2 + 677), *(unsigned int *)(a2 + 672), v9);
  if ( a4[5] )
    v8 = *(_BYTE *)(a4[6] + 8LL) == 0;
  IndexBuffer = GetIndexBuffer(a1);
  v41 = IndexBuffer;
  if ( v8 )
  {
    if ( a4[5] )
    {
      v35 = a4[6];
      if ( *(_BYTE *)(v35 + 8) == 1 )
      {
        NtfsCleanupAttributeContext(v35, a4);
        memset(a4, 0, 0x58uLL);
      }
    }
  }
  v44 = (unsigned int *)(IndexBuffer + 24);
  v12 = (unsigned __int64)v10 + *v10;
  if ( v12 < (unsigned __int64)v10 || (v13 = *((unsigned int *)v43 + 8), v12 + 16 > (unsigned __int64)v10 + v13) )
  {
    NtfsAttachCorruption_IndexAttribute(
      a1,
      2,
      1318600,
      0,
      *(_QWORD *)(a2 + 168) + 8LL,
      *(_QWORD *)(a2 + 168),
      *(_DWORD *)(a2 + 240),
      *(_WORD *)(a2 + 248) >> 1,
      *(void **)(a2 + 256));
    NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x12200141EC8LL);
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, -1073741566, 1318600);
    NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 168) + 8, *(_QWORD *)(a2 + 168), 1318600LL);
  }
  v14 = *(_WORD *)(v12 + 8);
  if ( !v14 )
  {
    NtfsAttachRepairInfo_IndexOffset(a1, 0, a2, (__int64)a4, (__int64)v9, 0LL, v12);
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, -1073741566, 1318612);
    NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 168) + 8, *(_QWORD *)(a2 + 168), 1318612LL);
  }
  while ( (unsigned int)v12 + v14 - (_DWORD)v10 < (unsigned int)v13 >> 1 )
  {
    Src = (void *)v12;
    v12 += v14;
    if ( v12 < (unsigned __int64)v10 || v12 + 16 > (unsigned __int64)v10 + v13 )
    {
      NtfsAttachCorruption_IndexAttribute(
        a1,
        2,
        1318625,
        0,
        *(_QWORD *)(a2 + 168) + 8LL,
        *(_QWORD *)(a2 + 168),
        *(_DWORD *)(a2 + 240),
        *(_WORD *)(a2 + 248) >> 1,
        *(void **)(a2 + 256));
      NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x12300141EE1LL);
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, -1073741566, 1318625);
      NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 168) + 8, *(_QWORD *)(a2 + 168), 1318625LL);
    }
    v14 = *(_WORD *)(v12 + 8);
    if ( !v14 )
    {
      NtfsAttachRepairInfo_IndexOffset(a1, 0, a2, (__int64)a4, (__int64)v9, 0LL, v12);
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, -1073741566, 1318637);
      NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 168) + 8, *(_QWORD *)(a2 + 168), 1318637LL);
    }
  }
  if ( (*(_BYTE *)(*(unsigned __int16 *)(v12 + 8) + v12 + 12) & 2) != 0 )
    v12 = (unsigned __int64)Src;
  Srca = (unsigned __int16 *)(v12 + 8);
  v15 = *(unsigned __int16 *)(v12 + 8);
  v16 = v15 + v12;
  v45 = (void *)(v15 + v12);
  if ( v15 + v12 < (unsigned __int64)v10 || v16 + 16 > (unsigned __int64)&v43[*((unsigned int *)v43 + 8) + 24] )
  {
    NtfsAttachCorruption_IndexAttribute(
      a1,
      2,
      1318657,
      0,
      *(_QWORD *)(a2 + 168) + 8LL,
      *(_QWORD *)(a2 + 168),
      *(_DWORD *)(a2 + 240),
      *(_WORD *)(a2 + 248) >> 1,
      *(void **)(a2 + 256));
    NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x12400141F01LL);
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, -1073741566, 1318657);
    NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 168) + 8, *(_QWORD *)(a2 + 168), 1318657LL);
  }
  if ( !*(_WORD *)(v16 + 8) )
  {
    NtfsAttachRepairInfo_IndexOffset(a1, 0, a2, (__int64)a4, (__int64)v9, 0LL, v16);
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, -1073741566, 1318669);
    NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 168) + 8, *(_QWORD *)(a2 + 168), 1318669LL);
  }
  PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)528, v15 + 8, 0x4946744Eu);
  memmove(PoolWithTag, (const void *)v12, *Srca);
  v17 = PoolWithTag[6];
  if ( (v17 & 1) == 0 )
  {
    PoolWithTag[6] = v17 | 1;
    PoolWithTag[4] += 8;
  }
  v39 = (_DWORD)v43 + 24 + *((_DWORD *)v43 + 7) - (_DWORD)v45;
  memmove((char *)v44 + *v44, v45, v39);
  *(_DWORD *)(IndexBuffer + 28) += v39;
  *(_BYTE *)(IndexBuffer + 36) = v43[36];
  *(_QWORD *)(IndexBuffer + 8) = NtfsWriteLog(
                                   a1,
                                   a2,
                                   Bcb[0],
                                   8,
                                   IndexBuffer,
                                   *(_DWORD *)(IndexBuffer + 28) + 24,
                                   0,
                                   0LL,
                                   0,
                                   *(_QWORD *)(IndexBuffer + 16) << *(_BYTE *)(a2 + 677),
                                   0,
                                   0,
                                   *(_DWORD *)(a2 + 672));
  if ( v48 > *(_QWORD *)(a2 + 40) )
  {
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, -4, 1318734);
    *(_QWORD *)(a2 + 40) = v48;
    LOBYTE(v18) = 1;
    NtfsWriteFileSizes(a1, a2, 0, v18, 1, 1);
    v19 = v43;
    LODWORD(v10) = (_DWORD)v43 + 24;
    v20 = v39;
  }
  else
  {
    v19 = v43;
    v20 = v39;
  }
  v53 = 0LL;
  v54 = 0x200000010LL;
  v21 = 16;
  if ( (*(_BYTE *)(v12 + 12) & 1) != 0 )
  {
    v21 = 24;
    LOWORD(v54) = 24;
    WORD2(v54) = 3;
    v55 = *(_QWORD *)(*Srca + v12 - 8);
  }
  v22 = v19 + 16;
  v46 = (__int64)(v19 + 16);
  *((_QWORD *)v43 + 1) = NtfsWriteLog(
                           a1,
                           a2,
                           (unsigned int)*v9,
                           16,
                           (__int64)&v53,
                           v21,
                           16,
                           v12,
                           v20 + *Srca,
                           *((_QWORD *)v19 + 2) << *(_BYTE *)(a2 + 677),
                           0,
                           (unsigned __int16)v12 - (unsigned __int16)v19,
                           *(_DWORD *)(a2 + 672));
  v23 = (unsigned __int16)v54;
  *((_DWORD *)v43 + 7) = (unsigned __int16)v54 + v12 - (_DWORD)v10;
  memmove((void *)v12, &v53, v23);
  if ( v47 < (unsigned __int64)v45 )
  {
    v24 = v9;
  }
  else
  {
    Bcb[3] = (char *)v44 + *v44 - (_QWORD)v45 + v47;
    v24 = Bcb;
  }
  InsertSimpleAllocation(a1, a2, a3, v24, a5);
  *(_QWORD *)((char *)PoolWithTag + (unsigned __int16)PoolWithTag[4] - 8) = *v22;
  v25 = v9 - 8;
  if ( v25 == (PVOID *)a4[12] )
  {
    MoveableIndexRoot = FindMoveableIndexRoot(a1, a2, a4);
    if ( a4[6] )
    {
      v29 = *(_QWORD *)(*(_QWORD *)(a2 + 168) + 88LL);
      v30 = *(unsigned int *)(a4[4] + 16LL);
    }
    else
    {
      v28 = *(_QWORD *)(a2 + 168);
      v29 = *(_QWORD *)(v28 + 88);
      v30 = *(unsigned int *)(v28 + 8);
    }
    v40 = a4 + 2;
    NtfsPinMappedData(a1, *(_QWORD *)(v29 + 48), v30 << *(_BYTE *)(v29 + 476), *(unsigned int *)(v29 + 344), a4 + 2);
    v31 = a4[1];
    if ( a4[6] )
    {
      v33 = *(_BYTE *)(*(_QWORD *)(*(_QWORD *)(a2 + 168) + 88LL) + 476LL);
      v34 = *(unsigned int *)(a4[4] + 16LL);
    }
    else
    {
      v32 = *(_QWORD *)(a2 + 168);
      v33 = *(_BYTE *)(*(_QWORD *)(v32 + 88) + 476LL);
      v34 = *(unsigned int *)(v32 + 8);
    }
    v26 = (_QWORD *)(v41 + 16);
    *(_QWORD *)(v31 + 8) = NtfsWriteLog(
                             a1,
                             *(_QWORD *)(v50 + 48),
                             *v40,
                             17,
                             v41 + 16,
                             8,
                             17,
                             v46,
                             8,
                             v34 << v33,
                             MoveableIndexRoot - (unsigned __int16)v31,
                             *((_WORD *)v25 + 12) - MoveableIndexRoot,
                             *(_DWORD *)(v50 + 344));
  }
  else
  {
    v51 = v25[1];
    NtfsPinMappedData(a1, a2, v51[2] << *(_BYTE *)(a2 + 677), *(unsigned int *)(a2 + 672), v25);
    v26 = (_QWORD *)(v41 + 16);
    v51[1] = NtfsWriteLog(
               a1,
               a2,
               (unsigned int)*v25,
               18,
               v41 + 16,
               8,
               18,
               (__int64)v22,
               8,
               v51[2] << *(_BYTE *)(a2 + 677),
               0,
               *((_WORD *)v25 + 12) - (unsigned __int16)v51,
               *(_DWORD *)(a2 + 672));
  }
  *(_QWORD *)((char *)v25[3] + *((unsigned __int16 *)v25[3] + 4) - 8) = *v26;
  if ( Bcb[0] )
    CcUnpinData(Bcb[0]);
  return PoolWithTag;
}
