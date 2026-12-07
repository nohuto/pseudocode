/*
 * XREFs of InsertWithBufferSplit
 * Callers:
 *     AddToIndex
 * Callees:
 *     __security_check_cookie
 *     Feature_99063097__private_IsEnabledDeviceUsageNoInline
 *     FindMoveableIndexRoot
 *     GetIndexBuffer
 *     InsertSimpleAllocation
 *     memmove
 *     memset
 *     NtfsAttachCorruption_IndexAttribute
 *     NtfsAttachRepairInfo_IndexOffset
 *     NtfsAttachRepairInfoPriv
 *     NtfsCleanupAttributeContext
 *     NtfsPinMappedData
 *     NtfsRaiseStatusInternal
 *     NtfsStatusTraceAndDebugInternal
 *     NtfsWriteFileSizes
 *     NtfsWriteLog
 */

char *__fastcall InsertWithBufferSplit(__int64 a1, __int64 a2, const void **a3, __int64 a4, __int64 a5)
{
  bool v8; // bl
  unsigned __int64 v9; // r13
  __int64 v10; // r12
  unsigned int *v11; // r15
  char *IndexBuffer; // rax
  __int64 v13; // rcx
  unsigned __int64 v14; // rbx
  __int64 v15; // r8
  __int64 v16; // rdx
  __int64 v17; // rdx
  _WORD *v18; // r13
  char *v19; // rax
  __int16 v20; // cx
  unsigned int *v21; // rcx
  unsigned int v22; // edx
  __int64 v23; // rax
  signed __int64 v24; // rcx
  int v25; // edx
  signed __int64 v26; // r8
  int v27; // r9d
  __int64 v28; // rax
  unsigned int v29; // edx
  PVOID *v30; // r9
  char *v31; // r13
  __int64 v32; // r15
  const void **MoveableIndexRoot; // rax
  __int16 v34; // bx
  __int64 v35; // rax
  __int64 v36; // r8
  __int64 v37; // r13
  __int64 v38; // rdx
  char v39; // cl
  __int64 v40; // rdx
  __int64 v41; // rbx
  int v43; // [rsp+20h] [rbp-148h]
  signed __int64 v44; // [rsp+70h] [rbp-F8h] BYREF
  char *v45; // [rsp+78h] [rbp-F0h]
  unsigned __int64 v46; // [rsp+80h] [rbp-E8h]
  unsigned __int64 v47; // [rsp+88h] [rbp-E0h]
  char *PoolWithTag; // [rsp+90h] [rbp-D8h]
  unsigned int *v49; // [rsp+98h] [rbp-D0h]
  __int64 v50; // [rsp+A0h] [rbp-C8h]
  const void **v51; // [rsp+A8h] [rbp-C0h]
  __int64 v52; // [rsp+B0h] [rbp-B8h]
  unsigned __int64 v53; // [rsp+B8h] [rbp-B0h]
  unsigned __int64 v54; // [rsp+C0h] [rbp-A8h]
  PVOID Bcb[8]; // [rsp+D0h] [rbp-98h] BYREF
  __int128 Src; // [rsp+110h] [rbp-58h] BYREF
  __int64 v57; // [rsp+120h] [rbp-48h]

  v51 = a3;
  v50 = a5;
  v8 = 0;
  v9 = 0LL;
  PoolWithTag = 0LL;
  memset(Bcb, 0, sizeof(Bcb));
  v44 = 0LL;
  Src = 0LL;
  v57 = 0LL;
  v52 = *(_QWORD *)(a2 + 192);
  v10 = *(_QWORD *)(a4 + 304);
  v47 = *(_QWORD *)(v10 + 8);
  v53 = v47;
  v11 = (unsigned int *)(v47 + 24);
  v49 = (unsigned int *)(v47 + 24);
  v53 = *(_QWORD *)(v10 + 24);
  NtfsPinMappedData(
    a1,
    a2,
    (LARGE_INTEGER)(*(_QWORD *)(v47 + 16) << *(_BYTE *)(a2 + 741)),
    *(unsigned int *)(a2 + 736),
    (PVOID *)v10);
  if ( *(_QWORD *)(a4 + 40) )
  {
    v8 = *(_BYTE *)(*(_QWORD *)(a4 + 48) + 8LL) == 0;
  }
  IndexBuffer = (char *)GetIndexBuffer(a1, a2, (__int64)Bcb, &v44);
  v45 = IndexBuffer;
  if ( v8 )
  {
    if ( *(_QWORD *)(a4 + 40) )
    {
      v13 = *(_QWORD *)(a4 + 48);
      if ( *(_BYTE *)(v13 + 8) == 1 )
      {
        NtfsCleanupAttributeContext(v13, (_QWORD *)a4);
        memset((void *)a4, 0, 0x58uLL);
        IndexBuffer = v45;
      }
    }
  }
  v49 = (unsigned int *)(IndexBuffer + 24);
  v14 = (unsigned __int64)v11 + *v11;
  v46 = v14;
  if ( v14 < (unsigned __int64)v11 || v14 + 16 > (unsigned __int64)v11 + v11[2] )
  {
    NtfsAttachCorruption_IndexAttribute(
      a1,
      *(_QWORD *)(a2 + 184) + 8LL,
      0x12200141FEFLL,
      0,
      (__int64 *)(*(_QWORD *)(a2 + 184) + 8LL),
      *(_QWORD *)(a2 + 184),
      *(_DWORD *)(a2 + 256),
      *(_WORD *)(a2 + 264) >> 1,
      *(void **)(a2 + 272));
    NtfsAttachRepairInfoPriv(a1, 256, 0LL, 0x12200141FEFLL);
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x141FEFu);
    }
    NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 184) + 8, *(_QWORD *)(a2 + 184), 1318895LL);
  }
  if ( !*(_WORD *)(v14 + 8) )
  {
    NtfsAttachRepairInfo_IndexOffset(
      a1,
      (__int64)(IndexBuffer + 24),
      0x13000141FFBLL,
      0,
      v43,
      a2,
      a4,
      (_QWORD *)v10,
      0LL,
      v14);
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x141FFBu);
    }
    NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 184) + 8, *(_QWORD *)(a2 + 184), 1318907LL);
  }
  if ( (unsigned int)Feature_99063097__private_IsEnabledDeviceUsageNoInline() && (*(_BYTE *)(v14 + 12) & 2) != 0 )
  {
    NtfsAttachCorruption_IndexAttribute(
      a1,
      *(_QWORD *)(a2 + 184) + 8LL,
      0x17900142006LL,
      0,
      (__int64 *)(*(_QWORD *)(a2 + 184) + 8LL),
      *(_QWORD *)(a2 + 184),
      *(_DWORD *)(a2 + 256),
      *(_WORD *)(a2 + 264) >> 1,
      *(void **)(a2 + 272));
    NtfsAttachRepairInfoPriv(a1, 0, 0LL, 0x17900142006LL);
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x142006u);
    }
    NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 184) + 8, *(_QWORD *)(a2 + 184), 1318918LL);
  }
  while ( 1 )
  {
    v15 = v11[2];
    v16 = *(unsigned __int16 *)(v14 + 8);
    if ( (unsigned int)v14 + *(unsigned __int16 *)(v14 + 8) - (_DWORD)v11 >= v11[2] >> 1 )
    {
      break;
    }
    v9 = v14;
    v54 = v14;
    v14 += v16;
    v46 = v14;
    if ( v14 < (unsigned __int64)v11 || v14 + 16 > (unsigned __int64)v11 + v15 )
    {
      NtfsAttachCorruption_IndexAttribute(
        a1,
        *(_QWORD *)(a2 + 184) + 8LL,
        0x12300142014LL,
        0,
        (__int64 *)(*(_QWORD *)(a2 + 184) + 8LL),
        *(_QWORD *)(a2 + 184),
        *(_DWORD *)(a2 + 256),
        *(_WORD *)(a2 + 264) >> 1,
        *(void **)(a2 + 272));
      NtfsAttachRepairInfoPriv(a1, 256, 0LL, 0x12300142014LL);
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x142014u);
      }
      NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 184) + 8, *(_QWORD *)(a2 + 184), 1318932LL);
    }
    if ( !*(_WORD *)(v14 + 8) )
    {
      NtfsAttachRepairInfo_IndexOffset(a1, v16, 0x13100142020LL, 0, v43, a2, a4, (_QWORD *)v10, 0LL, v14);
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x142020u);
      }
      NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 184) + 8, *(_QWORD *)(a2 + 184), 1318944LL);
    }
    if ( (unsigned int)Feature_99063097__private_IsEnabledDeviceUsageNoInline() && (*(_BYTE *)(v14 + 12) & 2) != 0 )
    {
      NtfsAttachCorruption_IndexAttribute(
        a1,
        *(_QWORD *)(a2 + 184) + 8LL,
        0x17A00142033LL,
        0,
        (__int64 *)(*(_QWORD *)(a2 + 184) + 8LL),
        *(_QWORD *)(a2 + 184),
        *(_DWORD *)(a2 + 256),
        *(_WORD *)(a2 + 264) >> 1,
        *(void **)(a2 + 272));
      NtfsAttachRepairInfoPriv(a1, 0, 0LL, 0x17A00142033LL);
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x142033u);
      }
      NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 184) + 8, *(_QWORD *)(a2 + 184), 1318963LL);
    }
  }
  if ( (*(_BYTE *)(v16 + v14 + 12) & 2) != 0 )
  {
    if ( (unsigned int)Feature_99063097__private_IsEnabledDeviceUsageNoInline() && !v9 )
    {
      NtfsAttachCorruption_IndexAttribute(
        a1,
        *(_QWORD *)(a2 + 184) + 8LL,
        0x1750014204ELL,
        0,
        (__int64 *)(*(_QWORD *)(a2 + 184) + 8LL),
        *(_QWORD *)(a2 + 184),
        *(_DWORD *)(a2 + 256),
        *(_WORD *)(a2 + 264) >> 1,
        *(void **)(a2 + 272));
      NtfsAttachRepairInfoPriv(a1, 0, 0LL, 0x1750014204ELL);
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x14204Eu);
      }
      NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 184) + 8, *(_QWORD *)(a2 + 184), 1318990LL);
    }
    v14 = v9;
    v46 = v9;
  }
  v17 = *(unsigned __int16 *)(v14 + 8);
  v18 = (_WORD *)(v17 + v14);
  v54 = v17 + v14;
  if ( v17 + v14 < (unsigned __int64)v11 || v18 + 8 > (_WORD *)((char *)v11 + v11[2]) )
  {
    NtfsAttachCorruption_IndexAttribute(
      a1,
      *(_QWORD *)(a2 + 184) + 8LL,
      0x1240014205BLL,
      0,
      (__int64 *)(*(_QWORD *)(a2 + 184) + 8LL),
      *(_QWORD *)(a2 + 184),
      *(_DWORD *)(a2 + 256),
      *(_WORD *)(a2 + 264) >> 1,
      *(void **)(a2 + 272));
    NtfsAttachRepairInfoPriv(a1, 256, 0LL, 0x1240014205BLL);
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x14205Bu);
    }
    NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 184) + 8, *(_QWORD *)(a2 + 184), 1319003LL);
  }
  if ( !v18[4] )
  {
    NtfsAttachRepairInfo_IndexOffset(
      a1,
      v17,
      0x13200142067LL,
      0,
      v43,
      a2,
      a4,
      (_QWORD *)v10,
      0LL,
      (unsigned __int64)v18);
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x142067u);
    }
    NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 184) + 8, *(_QWORD *)(a2 + 184), 1319015LL);
  }
  PoolWithTag = (char *)ExAllocatePoolWithTag((POOL_TYPE)528, v17 + 8, 'IFtN');
  memmove(PoolWithTag, (const void *)v14, *(unsigned __int16 *)(v14 + 8));
  v19 = PoolWithTag;
  v20 = *((_WORD *)PoolWithTag + 6);
  if ( (v20 & 1) == 0 )
  {
    *((_WORD *)PoolWithTag + 6) = v20 | 1;
    *((_WORD *)v19 + 4) += 8;
  }
  LODWORD(v46) = (_DWORD)v11 + v11[1] - (_DWORD)v18;
  memmove((char *)v49 + *v49, v18, (unsigned int)v46);
  v21 = v49;
  v49[1] += v46;
  v22 = v21[1];
  *((_BYTE *)v21 + 12) = *((_BYTE *)v11 + 12);
  v23 = NtfsWriteLog(
          a1,
          a2,
          Bcb[0],
          8,
          (__int64)v45,
          v22 + 24,
          0,
          0LL,
          0,
          *((_QWORD *)v45 + 2) << *(_BYTE *)(a2 + 741),
          0,
          0,
          *(_DWORD *)(a2 + 736));
  *((_QWORD *)v45 + 1) = v23;
  v24 = v44;
  if ( v44 > *(_QWORD *)(a2 + 40) )
  {
    if ( _bittest((const signed __int32 *)(a2 + 200), 9u) )
    {
      v24 = v44;
    }
    v25 = *(_DWORD *)(a2 + 200);
    if ( (v25 & 0x20000) == 0 )
    {
      goto LABEL_46;
    }
    v26 = *(_QWORD *)(a2 + 464);
    if ( v26 >= v24 )
    {
      if ( *(_QWORD *)(a2 + 40) <= v24 )
      {
LABEL_46:
        *(_QWORD *)(a2 + 40) = v24;
        NtfsWriteFileSizes(a1, a2, 0LL, 1, 1, 1);
        goto LABEL_47;
      }
      if ( *(_QWORD *)(*(_QWORD *)(a2 + 288) + 16LL) && v24 != 0x7FFFFFFFFFFFFFFFLL )
      {
        if ( (__int64)((v24 + 4095) & 0xFFFFFFFFFFFFF000uLL) < v26 )
        {
          if ( (v25 & 0x200) != 0 )
          {
            v24 = v44;
          }
          *(_QWORD *)(a2 + 464) = (v24 + 4095) & 0xFFFFFFFFFFFFF000uLL;
        }
        goto LABEL_46;
      }
      if ( (v25 & 0x200) != 0 && v26 != v24 )
      {
        goto LABEL_44;
      }
    }
    else if ( (v25 & 0x200) != 0 )
    {
LABEL_44:
      v24 = v44;
    }
    *(_QWORD *)(a2 + 464) = v24;
    goto LABEL_46;
  }
LABEL_47:
  Src = 0LL;
  WORD4(Src) = 16;
  WORD6(Src) = 2;
  v27 = 16;
  if ( (*(_BYTE *)(v14 + 12) & 1) != 0 )
  {
    v27 = 24;
    WORD4(Src) = 24;
    WORD6(Src) = 3;
    v57 = *(_QWORD *)(*(unsigned __int16 *)(v14 + 8) + v14 - 8);
  }
  v28 = NtfsWriteLog(
          a1,
          a2,
          *(_QWORD *)v10,
          16,
          (__int64)&Src,
          v27,
          16,
          v14,
          (unsigned int)v46 + *(unsigned __int16 *)(v14 + 8),
          *(_QWORD *)(v47 + 16) << *(_BYTE *)(a2 + 741),
          0,
          (unsigned __int16)v14 - (unsigned __int16)v47,
          *(_DWORD *)(a2 + 736));
  *(_QWORD *)(v47 + 8) = v28;
  v29 = WORD4(Src);
  v11[1] = WORD4(Src) + v14 - (_DWORD)v11;
  memmove((void *)v14, &Src, v29);
  if ( v53 >= (unsigned __int64)v18 )
  {
    Bcb[3] = (char *)v49 + v53 + *v49 - (_QWORD)v18;
    v30 = Bcb;
  }
  else
  {
    v30 = (PVOID *)v10;
  }
  InsertSimpleAllocation(a1, a2, v51, (__int64)v30, v50);
  v31 = PoolWithTag;
  *(_QWORD *)&PoolWithTag[*((unsigned __int16 *)PoolWithTag + 4) - 8] = *(_QWORD *)(v47 + 16);
  v32 = v10 - 64;
  if ( v10 - 64 == *(_QWORD *)(a4 + 96) )
  {
    v50 = 0LL;
    v51 = 0LL;
    MoveableIndexRoot = (const void **)FindMoveableIndexRoot(a1, a2, (_QWORD *)a4);
    v34 = (__int16)MoveableIndexRoot;
    v51 = MoveableIndexRoot;
    v35 = *(_QWORD *)(a2 + 184);
    if ( *(_QWORD *)(a4 + 48) )
    {
      v36 = *(unsigned int *)(*(_QWORD *)(a4 + 32) + 16LL);
    }
    else
    {
      v36 = *(unsigned int *)(v35 + 8);
    }
    NtfsPinMappedData(
      a1,
      *(_QWORD *)(*(_QWORD *)(v35 + 96) + 48LL),
      (LARGE_INTEGER)(v36 << *(_BYTE *)(*(_QWORD *)(v35 + 96) + 492LL)),
      *(unsigned int *)(*(_QWORD *)(v35 + 96) + 360LL),
      (PVOID *)(a4 + 16));
    v37 = *(_QWORD *)(a4 + 8);
    v50 = v37;
    v38 = *(_QWORD *)(a2 + 184);
    v39 = *(_BYTE *)(*(_QWORD *)(v38 + 96) + 492LL);
    if ( *(_QWORD *)(a4 + 48) )
    {
      v40 = *(unsigned int *)(*(_QWORD *)(a4 + 32) + 16LL);
    }
    else
    {
      v40 = *(unsigned int *)(v38 + 8);
    }
    *(_QWORD *)(v37 + 8) = NtfsWriteLog(
                             a1,
                             *(_QWORD *)(v52 + 48),
                             *(_QWORD *)(a4 + 16),
                             17,
                             (__int64)(v45 + 16),
                             8,
                             17,
                             v47 + 16,
                             8,
                             v40 << v39,
                             v34 - (unsigned __int16)v37,
                             *(_WORD *)(v32 + 24) - v34,
                             *(_DWORD *)(v52 + 360));
    v31 = PoolWithTag;
  }
  else
  {
    v52 = 0LL;
    v41 = *(_QWORD *)(v32 + 8);
    v52 = v41;
    NtfsPinMappedData(
      a1,
      a2,
      (LARGE_INTEGER)(*(_QWORD *)(v41 + 16) << *(_BYTE *)(a2 + 741)),
      *(unsigned int *)(a2 + 736),
      (PVOID *)(v10 - 64));
    *(_QWORD *)(v41 + 8) = NtfsWriteLog(
                             a1,
                             a2,
                             *(_QWORD *)v32,
                             18,
                             (__int64)(v45 + 16),
                             8,
                             18,
                             v47 + 16,
                             8,
                             *(_QWORD *)(v41 + 16) << *(_BYTE *)(a2 + 741),
                             0,
                             *(_WORD *)(v32 + 24) - (unsigned __int16)v41,
                             *(_DWORD *)(a2 + 736));
  }
  *(_QWORD *)(*(unsigned __int16 *)(*(_QWORD *)(v32 + 24) + 8LL) + *(_QWORD *)(v32 + 24) - 8LL) = *((_QWORD *)v45 + 2);
  if ( Bcb[0] )
  {
    CcUnpinData(Bcb[0]);
  }
  return v31;
}
