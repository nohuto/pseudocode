/*
 * XREFs of InsertWithBufferSplit @ 0x140136F10
 * Callers:
 *     AddToIndex @ 0x140135B10 (AddToIndex.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x140006FE0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsRaiseStatusInternal @ 0x140011510 (NtfsRaiseStatusInternal.c)
 *     NtfsAttachRepairInfoPriv @ 0x140040EEC (NtfsAttachRepairInfoPriv.c)
 *     Feature_99063097__private_IsEnabledDeviceUsageNoInline @ 0x14004A5DC (Feature_99063097__private_IsEnabledDeviceUsageNoInline.c)
 *     __security_check_cookie @ 0x14005A1B0 (__security_check_cookie.c)
 *     memmove @ 0x14005A340 (memmove.c)
 *     memset @ 0x14005A640 (memset.c)
 *     NtfsWriteLog @ 0x14012EFF0 (NtfsWriteLog.c)
 *     NtfsWriteFileSizes @ 0x14012FD60 (NtfsWriteFileSizes.c)
 *     NtfsAttachCorruption_IndexAttribute @ 0x140133548 (NtfsAttachCorruption_IndexAttribute.c)
 *     InsertSimpleAllocation @ 0x140135FB0 (InsertSimpleAllocation.c)
 *     FindMoveableIndexRoot @ 0x140151750 (FindMoveableIndexRoot.c)
 *     GetIndexBuffer @ 0x14015694C (GetIndexBuffer.c)
 *     NtfsCleanupAttributeContext @ 0x140172D90 (NtfsCleanupAttributeContext.c)
 *     NtfsPinMappedData @ 0x14019E0F0 (NtfsPinMappedData.c)
 *     NtfsAttachRepairInfo_IndexOffset @ 0x14026DF34 (NtfsAttachRepairInfo_IndexOffset.c)
 */

_WORD *__fastcall InsertWithBufferSplit(__int64 a1, __int64 a2, const void **a3, __int64 a4, __int64 a5)
{
  bool v8; // bl
  unsigned __int64 v9; // r13
  __int64 v10; // r12
  unsigned int *v11; // r15
  __int64 IndexBuffer; // rax
  __int64 v13; // rcx
  unsigned __int64 v14; // rbx
  __int64 v15; // rdx
  __int64 v16; // rdx
  _WORD *v17; // r13
  __int16 v18; // cx
  unsigned int v19; // edx
  __int64 v20; // r8
  int v21; // r9d
  unsigned int v22; // edx
  PVOID *v23; // r9
  _WORD *v24; // r13
  __int64 v25; // r15
  __int16 MoveableIndexRoot; // bx
  __int64 v27; // rax
  __int64 v28; // r8
  LARGE_INTEGER *v29; // r13
  __int64 v30; // rdx
  char v31; // cl
  __int64 v32; // rdx
  int v34; // [rsp+20h] [rbp-148h]
  LARGE_INTEGER *v35; // [rsp+78h] [rbp-F0h]
  unsigned int v36; // [rsp+80h] [rbp-E8h]
  __int64 v37; // [rsp+88h] [rbp-E0h]
  _WORD *PoolWithTag; // [rsp+90h] [rbp-D8h]
  unsigned int *v39; // [rsp+98h] [rbp-D0h]
  __int64 v41; // [rsp+B0h] [rbp-B8h]
  LARGE_INTEGER *v42; // [rsp+B0h] [rbp-B8h]
  unsigned __int64 v43; // [rsp+B8h] [rbp-B0h]
  PVOID Bcb[8]; // [rsp+D0h] [rbp-98h] BYREF
  __int128 Src; // [rsp+110h] [rbp-58h] BYREF
  __int64 v46; // [rsp+120h] [rbp-48h]

  v8 = 0;
  v9 = 0LL;
  memset(Bcb, 0, sizeof(Bcb));
  Src = 0LL;
  v46 = 0LL;
  v41 = *(_QWORD *)(a2 + 192);
  v10 = *(_QWORD *)(a4 + 304);
  v37 = *(_QWORD *)(v10 + 8);
  v11 = (unsigned int *)(v37 + 24);
  v43 = *(_QWORD *)(v10 + 24);
  NtfsPinMappedData(a1, a2, *(_QWORD *)(v37 + 16) << *(_BYTE *)(a2 + 741), *(unsigned int *)(a2 + 736), v10);
  if ( *(_QWORD *)(a4 + 40) )
    v8 = *(_BYTE *)(*(_QWORD *)(a4 + 48) + 8LL) == 0;
  IndexBuffer = GetIndexBuffer(a1);
  v35 = (LARGE_INTEGER *)IndexBuffer;
  if ( v8 )
  {
    if ( *(_QWORD *)(a4 + 40) )
    {
      v13 = *(_QWORD *)(a4 + 48);
      if ( *(_BYTE *)(v13 + 8) == 1 )
      {
        NtfsCleanupAttributeContext(v13, a4);
        memset((void *)a4, 0, 0x58uLL);
        IndexBuffer = (__int64)v35;
      }
    }
  }
  v39 = (unsigned int *)(IndexBuffer + 24);
  v14 = (unsigned __int64)v11 + *v11;
  if ( v14 < (unsigned __int64)v11 || v14 + 16 > v37 + 24 + (unsigned __int64)*(unsigned int *)(v37 + 32) )
  {
    NtfsAttachCorruption_IndexAttribute(
      a1,
      *(_QWORD *)(a2 + 184) + 8LL,
      1318895,
      0,
      (__int64 *)(*(_QWORD *)(a2 + 184) + 8LL),
      *(_QWORD *)(a2 + 184),
      *(_DWORD *)(a2 + 256),
      *(_WORD *)(a2 + 264) >> 1,
      *(void **)(a2 + 272));
    NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x12200141FEFLL);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x141FEFu);
    NtfsRaiseStatusInternal(
      a1,
      3221225730LL,
      (__int64 *)(*(_QWORD *)(a2 + 184) + 8LL),
      *(_QWORD *)(a2 + 184),
      1318895LL);
  }
  if ( !*(_WORD *)(v14 + 8) )
  {
    NtfsAttachRepairInfo_IndexOffset(a1, v34, a2, a4, v10, 0LL, v14);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x141FFBu);
    NtfsRaiseStatusInternal(
      a1,
      3221225730LL,
      (__int64 *)(*(_QWORD *)(a2 + 184) + 8LL),
      *(_QWORD *)(a2 + 184),
      1318907LL);
  }
  if ( (unsigned int)Feature_99063097__private_IsEnabledDeviceUsageNoInline() && (*(_BYTE *)(v14 + 12) & 2) != 0 )
  {
    NtfsAttachCorruption_IndexAttribute(
      a1,
      *(_QWORD *)(a2 + 184) + 8LL,
      1318918,
      0,
      (__int64 *)(*(_QWORD *)(a2 + 184) + 8LL),
      *(_QWORD *)(a2 + 184),
      *(_DWORD *)(a2 + 256),
      *(_WORD *)(a2 + 264) >> 1,
      *(void **)(a2 + 272));
    NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0x17900142006LL);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x142006u);
    NtfsRaiseStatusInternal(
      a1,
      3221225730LL,
      (__int64 *)(*(_QWORD *)(a2 + 184) + 8LL),
      *(_QWORD *)(a2 + 184),
      1318918LL);
  }
  while ( 1 )
  {
    v15 = *(unsigned __int16 *)(v14 + 8);
    if ( (unsigned int)v14 + *(unsigned __int16 *)(v14 + 8) - ((_DWORD)v37 + 24) >= *(_DWORD *)(v37 + 32) >> 1 )
      break;
    v9 = v14;
    v14 += v15;
    if ( v14 < (unsigned __int64)v11 || v14 + 16 > v37 + 24 + (unsigned __int64)*(unsigned int *)(v37 + 32) )
    {
      NtfsAttachCorruption_IndexAttribute(
        a1,
        *(_QWORD *)(a2 + 184) + 8LL,
        1318932,
        0,
        (__int64 *)(*(_QWORD *)(a2 + 184) + 8LL),
        *(_QWORD *)(a2 + 184),
        *(_DWORD *)(a2 + 256),
        *(_WORD *)(a2 + 264) >> 1,
        *(void **)(a2 + 272));
      NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x12300142014LL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x142014u);
      NtfsRaiseStatusInternal(
        a1,
        3221225730LL,
        (__int64 *)(*(_QWORD *)(a2 + 184) + 8LL),
        *(_QWORD *)(a2 + 184),
        1318932LL);
    }
    if ( !*(_WORD *)(v14 + 8) )
    {
      NtfsAttachRepairInfo_IndexOffset(a1, v34, a2, a4, v10, 0LL, v14);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x142020u);
      NtfsRaiseStatusInternal(
        a1,
        3221225730LL,
        (__int64 *)(*(_QWORD *)(a2 + 184) + 8LL),
        *(_QWORD *)(a2 + 184),
        1318944LL);
    }
    if ( (unsigned int)Feature_99063097__private_IsEnabledDeviceUsageNoInline() && (*(_BYTE *)(v14 + 12) & 2) != 0 )
    {
      NtfsAttachCorruption_IndexAttribute(
        a1,
        *(_QWORD *)(a2 + 184) + 8LL,
        1318963,
        0,
        (__int64 *)(*(_QWORD *)(a2 + 184) + 8LL),
        *(_QWORD *)(a2 + 184),
        *(_DWORD *)(a2 + 256),
        *(_WORD *)(a2 + 264) >> 1,
        *(void **)(a2 + 272));
      NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0x17A00142033LL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x142033u);
      NtfsRaiseStatusInternal(
        a1,
        3221225730LL,
        (__int64 *)(*(_QWORD *)(a2 + 184) + 8LL),
        *(_QWORD *)(a2 + 184),
        1318963LL);
    }
  }
  if ( (*(_BYTE *)(v15 + v14 + 12) & 2) != 0 )
  {
    if ( (unsigned int)Feature_99063097__private_IsEnabledDeviceUsageNoInline() && !v9 )
    {
      NtfsAttachCorruption_IndexAttribute(
        a1,
        *(_QWORD *)(a2 + 184) + 8LL,
        1318990,
        0,
        (__int64 *)(*(_QWORD *)(a2 + 184) + 8LL),
        *(_QWORD *)(a2 + 184),
        *(_DWORD *)(a2 + 256),
        *(_WORD *)(a2 + 264) >> 1,
        *(void **)(a2 + 272));
      NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0x1750014204ELL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x14204Eu);
      NtfsRaiseStatusInternal(
        a1,
        3221225730LL,
        (__int64 *)(*(_QWORD *)(a2 + 184) + 8LL),
        *(_QWORD *)(a2 + 184),
        1318990LL);
    }
    v14 = v9;
  }
  v16 = *(unsigned __int16 *)(v14 + 8);
  v17 = (_WORD *)(v16 + v14);
  if ( v16 + v14 < (unsigned __int64)v11
    || (unsigned __int64)(v17 + 8) > v37 + 24 + (unsigned __int64)*(unsigned int *)(v37 + 32) )
  {
    NtfsAttachCorruption_IndexAttribute(
      a1,
      *(_QWORD *)(a2 + 184) + 8LL,
      1319003,
      0,
      (__int64 *)(*(_QWORD *)(a2 + 184) + 8LL),
      *(_QWORD *)(a2 + 184),
      *(_DWORD *)(a2 + 256),
      *(_WORD *)(a2 + 264) >> 1,
      *(void **)(a2 + 272));
    NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x1240014205BLL);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x14205Bu);
    NtfsRaiseStatusInternal(
      a1,
      3221225730LL,
      (__int64 *)(*(_QWORD *)(a2 + 184) + 8LL),
      *(_QWORD *)(a2 + 184),
      1319003LL);
  }
  if ( !v17[4] )
  {
    NtfsAttachRepairInfo_IndexOffset(a1, v34, a2, a4, v10, 0LL, (__int64)v17);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x142067u);
    NtfsRaiseStatusInternal(
      a1,
      3221225730LL,
      (__int64 *)(*(_QWORD *)(a2 + 184) + 8LL),
      *(_QWORD *)(a2 + 184),
      1319015LL);
  }
  PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)528, v16 + 8, 0x4946744Eu);
  memmove(PoolWithTag, (const void *)v14, *(unsigned __int16 *)(v14 + 8));
  v18 = PoolWithTag[6];
  if ( (v18 & 1) == 0 )
  {
    PoolWithTag[6] = v18 | 1;
    PoolWithTag[4] += 8;
  }
  v36 = v37 + 24 + *(_DWORD *)(v37 + 28) - (_DWORD)v17;
  memmove((char *)v39 + *v39, v17, v36);
  v39[1] += v36;
  v19 = v39[1];
  *((_BYTE *)v39 + 12) = *(_BYTE *)(v37 + 36);
  v35[1] = NtfsWriteLog(
             a1,
             a2,
             Bcb[0],
             8,
             (__int64 *)v35,
             v19 + 24,
             0,
             0LL,
             0,
             v35[2].QuadPart << *(_BYTE *)(a2 + 741),
             0,
             0,
             *(_DWORD *)(a2 + 736));
  if ( *(__int64 *)(a2 + 40) < 0 )
  {
    *(_DWORD *)(a2 + 200) = *(_DWORD *)(a2 + 200);
    if ( (*(_DWORD *)(a2 + 200) & 0x20000) != 0 )
    {
      v20 = *(_QWORD *)(a2 + 464);
      if ( v20 < 0 )
      {
LABEL_35:
        *(_QWORD *)(a2 + 464) = 0LL;
        goto LABEL_36;
      }
      if ( *(__int64 *)(a2 + 40) > 0 )
      {
        if ( *(_QWORD *)(*(_QWORD *)(a2 + 288) + 16LL) )
        {
          if ( v20 > 0 )
            *(_QWORD *)(a2 + 464) = 0LL;
          goto LABEL_36;
        }
        goto LABEL_35;
      }
    }
LABEL_36:
    *(_QWORD *)(a2 + 40) = 0LL;
    NtfsWriteFileSizes(a1, a2, 0LL, 1, 1, 1);
  }
  Src = 0LL;
  WORD4(Src) = 16;
  WORD6(Src) = 2;
  v21 = 16;
  if ( (*(_BYTE *)(v14 + 12) & 1) != 0 )
  {
    v21 = 24;
    WORD4(Src) = 24;
    WORD6(Src) = 3;
    v46 = *(_QWORD *)(*(unsigned __int16 *)(v14 + 8) + v14 - 8);
  }
  *(LARGE_INTEGER *)(v37 + 8) = NtfsWriteLog(
                                  a1,
                                  a2,
                                  *(void **)v10,
                                  16,
                                  (__int64 *)&Src,
                                  v21,
                                  16,
                                  (__int64 *)v14,
                                  v36 + *(unsigned __int16 *)(v14 + 8),
                                  *(_QWORD *)(v37 + 16) << *(_BYTE *)(a2 + 741),
                                  0,
                                  (unsigned __int16)v14 - (unsigned __int16)v37,
                                  *(_DWORD *)(a2 + 736));
  v22 = WORD4(Src);
  *(_DWORD *)(v37 + 28) = WORD4(Src) + v14 - (v37 + 24);
  memmove((void *)v14, &Src, v22);
  if ( v43 >= (unsigned __int64)v17 )
  {
    Bcb[3] = (char *)v39 + v43 + *v39 - (_QWORD)v17;
    v23 = Bcb;
  }
  else
  {
    v23 = (PVOID *)v10;
  }
  InsertSimpleAllocation(a1, a2, a3, (__int64)v23, a5);
  v24 = PoolWithTag;
  *(_QWORD *)((char *)PoolWithTag + (unsigned __int16)PoolWithTag[4] - 8) = *(_QWORD *)(v37 + 16);
  v25 = v10 - 64;
  if ( v10 - 64 == *(_QWORD *)(a4 + 96) )
  {
    MoveableIndexRoot = FindMoveableIndexRoot(a1, a2, a4);
    v27 = *(_QWORD *)(a2 + 184);
    if ( *(_QWORD *)(a4 + 48) )
      v28 = *(unsigned int *)(*(_QWORD *)(a4 + 32) + 16LL);
    else
      v28 = *(unsigned int *)(v27 + 8);
    NtfsPinMappedData(
      a1,
      *(_QWORD *)(*(_QWORD *)(v27 + 96) + 48LL),
      v28 << *(_BYTE *)(*(_QWORD *)(v27 + 96) + 492LL),
      *(unsigned int *)(*(_QWORD *)(v27 + 96) + 360LL),
      a4 + 16);
    v30 = *(_QWORD *)(a2 + 184);
    v31 = *(_BYTE *)(*(_QWORD *)(v30 + 96) + 492LL);
    if ( *(_QWORD *)(a4 + 48) )
      v32 = *(unsigned int *)(*(_QWORD *)(a4 + 32) + 16LL);
    else
      v32 = *(unsigned int *)(v30 + 8);
    v29 = *(LARGE_INTEGER **)(a4 + 8);
    v29[1] = NtfsWriteLog(
               a1,
               *(_QWORD *)(v41 + 48),
               *(void **)(a4 + 16),
               17,
               (__int64 *)&v35[2],
               8,
               17,
               (__int64 *)(v37 + 16),
               8,
               v32 << v31,
               MoveableIndexRoot - (unsigned __int16)v29,
               *(_WORD *)(v25 + 24) - MoveableIndexRoot,
               *(_DWORD *)(v41 + 360));
    v24 = PoolWithTag;
  }
  else
  {
    v42 = *(LARGE_INTEGER **)(v25 + 8);
    NtfsPinMappedData(a1, a2, v42[2].QuadPart << *(_BYTE *)(a2 + 741), *(unsigned int *)(a2 + 736), v10 - 64);
    v42[1] = NtfsWriteLog(
               a1,
               a2,
               *(void **)v25,
               18,
               (__int64 *)&v35[2],
               8,
               18,
               (__int64 *)(v37 + 16),
               8,
               v42[2].QuadPart << *(_BYTE *)(a2 + 741),
               0,
               *(_WORD *)(v25 + 24) - (unsigned __int16)v42,
               *(_DWORD *)(a2 + 736));
  }
  *(LARGE_INTEGER *)(*(unsigned __int16 *)(*(_QWORD *)(v25 + 24) + 8LL) + *(_QWORD *)(v25 + 24) - 8LL) = v35[2];
  if ( Bcb[0] )
    CcUnpinData(Bcb[0]);
  return v24;
}
