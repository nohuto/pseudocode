/*
 * XREFs of NtfsCreateAttributeWithAllocation @ 0x1C00DD5C8
 * Callers:
 *     NtfsAllocateAttribute @ 0x1C00DD250 (NtfsAllocateAttribute.c)
 * Callees:
 *     NtfsUnloadNtfsMcbRange @ 0x1C0002F5C (NtfsUnloadNtfsMcbRange.c)
 *     NtfsLookupLastNtfsMcbEntry @ 0x1C0005B14 (NtfsLookupLastNtfsMcbEntry.c)
 *     NtfsConditionallyUpdateQuota @ 0x1C0014640 (NtfsConditionallyUpdateQuota.c)
 *     NtfsRaiseStatusInternal @ 0x1C001B020 (NtfsRaiseStatusInternal.c)
 *     NtfsExceptionFilter @ 0x1C001E518 (NtfsExceptionFilter.c)
 *     __security_check_cookie @ 0x1C0025BE0 (__security_check_cookie.c)
 *     memset @ 0x1C0026280 (memset.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0026380 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C003BF88 (NtfsAttachRepairInfoPriv.c)
 *     NtfsRestartRemoveAttribute @ 0x1C00AFC8C (NtfsRestartRemoveAttribute.c)
 *     NtfsRestartInsertAttribute @ 0x1C00B18AC (NtfsRestartInsertAttribute.c)
 *     NtfsAddAttributeAllocation @ 0x1C00B1A48 (NtfsAddAttributeAllocation.c)
 *     NtfsPinMappedData @ 0x1C00B4918 (NtfsPinMappedData.c)
 *     NtfsDeallocateClusters @ 0x1C00B8CAC (NtfsDeallocateClusters.c)
 *     NtfsGetSizeForMappingPairs @ 0x1C00BD050 (NtfsGetSizeForMappingPairs.c)
 *     NtfsBuildMappingPairs @ 0x1C00BD3F0 (NtfsBuildMappingPairs.c)
 *     NtfsWriteLog @ 0x1C00BF560 (NtfsWriteLog.c)
 *     NtfsLookupInFileRecord @ 0x1C00C4CC0 (NtfsLookupInFileRecord.c)
 *     NtfsFindInFileRecord @ 0x1C00C5050 (NtfsFindInFileRecord.c)
 *     NtfsReadFileRecord @ 0x1C00C5220 (NtfsReadFileRecord.c)
 *     NtfsGetSpaceForAttribute @ 0x1C00DDCF0 (NtfsGetSpaceForAttribute.c)
 *     NtfsCleanupAttributeContext @ 0x1C00E48A0 (NtfsCleanupAttributeContext.c)
 *     NtfsAddToAttributeList @ 0x1C0103200 (NtfsAddToAttributeList.c)
 *     NtfsScanForFreeInstance @ 0x1C0161254 (NtfsScanForFreeInstance.c)
 *     NtfsAttachCorruption_BadFRS @ 0x1C016940C (NtfsAttachCorruption_BadFRS.c)
 */

char __fastcall NtfsCreateAttributeWithAllocation(
        __int64 a1,
        __int64 a2,
        unsigned int a3,
        UNICODE_STRING *a4,
        __int16 a5,
        char a6,
        char a7,
        PVOID *a8)
{
  const UNICODE_STRING *v8; // r13
  __int64 v10; // r14
  __int64 v11; // rbx
  unsigned int v12; // r12d
  __int64 v13; // rcx
  unsigned int v14; // eax
  PVOID v15; // rcx
  unsigned int v16; // ebx
  __int64 v17; // r8
  __int64 v18; // r13
  char *v19; // rbx
  USHORT v20; // cx
  _BYTE *PoolWithTag; // rbx
  __int64 v22; // rdi
  __int64 v23; // rdi
  __int64 v24; // r13
  int v27; // r9d
  char v28; // cl
  __int64 v29; // rbx
  LONGLONG v30; // rax
  unsigned int v31; // edx
  _BYTE *v32; // rax
  int Length; // eax
  char v34; // [rsp+70h] [rbp-148h]
  int v35; // [rsp+74h] [rbp-144h]
  unsigned int v36; // [rsp+74h] [rbp-144h]
  PVOID P; // [rsp+88h] [rbp-130h] BYREF
  unsigned int v40; // [rsp+90h] [rbp-128h]
  __int16 v41; // [rsp+94h] [rbp-124h]
  LONGLONG v42; // [rsp+98h] [rbp-120h] BYREF
  __int64 v43; // [rsp+A0h] [rbp-118h] BYREF
  __int64 v44; // [rsp+A8h] [rbp-110h]
  int v45[2]; // [rsp+B0h] [rbp-108h]
  __int64 v46; // [rsp+B8h] [rbp-100h]
  LONGLONG v47; // [rsp+C0h] [rbp-F8h] BYREF
  int v48[2]; // [rsp+C8h] [rbp-F0h]
  LONGLONG v49[2]; // [rsp+D0h] [rbp-E8h] BYREF
  _QWORD v50[10]; // [rsp+E0h] [rbp-D8h] BYREF
  _BYTE v51[64]; // [rsp+130h] [rbp-88h] BYREF
  __int16 v52; // [rsp+1E0h] [rbp+28h]

  v8 = a4;
  *(_QWORD *)v48 = a2;
  v46 = a1;
  v35 = 0;
  v10 = *(_QWORD *)(a2 + 168);
  *(_QWORD *)v45 = a2 + 384;
  v40 = 64;
  v34 = 0;
  v11 = *(_QWORD *)(v10 + 88);
  v44 = v11;
  v52 = *(_WORD *)(v11 + 784) & a5;
  v12 = (NtfsGetSizeForMappingPairs(a2 + 384, *(_DWORD *)(v11 + 328), 0LL, 0LL, &v43) + 7) & 0xFFFFFFF8;
  v41 = v52 & 0x80FF;
  if ( (v52 & 0x80FF) != 0 )
  {
    v28 = 4;
    v34 = 4;
    if ( !(_BYTE)v52 )
    {
      v31 = *(_DWORD *)(v11 + 4756);
      if ( v31 < 0x10 )
      {
        do
          --v28;
        while ( v31 < 1 << v28 );
        v34 = v28;
      }
    }
    v29 = 1LL << v28;
    if ( v43 == 0x7FFFFFFFFFFFFFFFLL )
    {
      if ( !NtfsLookupLastNtfsMcbEntry(*(__int64 *)v45, &v42, v49) )
      {
LABEL_41:
        v13 = 72LL;
        v40 = 72;
        goto LABEL_3;
      }
      v30 = v42 & ~(v29 - 1);
    }
    else
    {
      v30 = v43 & ~(v29 - 1);
    }
    P = (PVOID)(v30 - 1);
    v12 = (NtfsGetSizeForMappingPairs(*(__int64 *)v45, *(_DWORD *)(v44 + 328), 0LL, (__int64 *)&P, &v43) + 7) & 0xFFFFFFF8;
    goto LABEL_41;
  }
  v13 = v40;
LABEL_3:
  if ( v8 )
    v14 = (v8->Length + 7) & 0xFFFFFFF8;
  else
    v14 = 0;
  LODWORD(P) = v13 + v14 + v12;
  do
  {
    if ( v35 )
    {
      NtfsCleanupAttributeContext(v13, a8);
      memset(a8, 0, 0x58uLL);
    }
    ++v35;
    if ( !a7 && NtfsLookupInFileRecord(a1, v10, (_DWORD *)(v10 + 8), a3, v8, 0LL, 0, 0LL, 0, (__int64)a8) )
    {
      NtfsAttachCorruption_BadFRS(a1, 2, 203173, v27, v10 + 8, v10);
      NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x39000319A5LL);
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, -1073741566, 203173);
      NtfsRaiseStatusInternal(a1, -1073741566, v10 + 8, v10, 203173LL);
    }
    v15 = a8[2];
    if ( v15 )
    {
      CcUnpinData(v15);
      a8[2] = 0LL;
    }
    NtfsReadFileRecord(a1, *(_QWORD *)(v10 + 88), v10, (int *)(v10 + 8), a8[10], a8 + 2, a8 + 1, a8);
    NtfsFindInFileRecord(a1, v10, (unsigned int *)*a8, (unsigned __int64 *)a8, a3, a4, 0, 0LL, 0);
    NtfsPinMappedData(
      a1,
      *(_QWORD *)(v44 + 48),
      (LARGE_INTEGER)((unsigned __int64)*(unsigned int *)(v10 + 8) << *(_BYTE *)(v44 + 476)),
      *(_DWORD *)(v44 + 344),
      a8 + 2);
    v16 = (unsigned int)P;
    v17 = (unsigned int)P;
    v8 = a4;
    if ( a8[5] )
    {
      v32 = a8[6];
      if ( a8[1] <= v32 && *a8 >= v32 )
      {
        if ( v32[8] )
        {
          v17 = (unsigned int)((_DWORD)P + 16);
        }
        else
        {
          if ( a4 )
            Length = a4->Length;
          else
            Length = 2;
          v17 = (unsigned int)P + ((Length + 33) & 0xFFFFFFF8);
        }
      }
    }
    a7 = 0;
  }
  while ( !(unsigned __int8)NtfsGetSpaceForAttribute(a1, v10, v17, a8) );
  v18 = (__int64)a8[1];
  v47 = v18;
  v36 = *(_DWORD *)a8 - v18;
  memset(v50, 0, 0x48uLL);
  v50[0] = __PAIR64__(v16, a3);
  LOBYTE(v50[1]) = 1;
  v19 = (char *)&v50[v40 / 8];
  if ( a4 )
  {
    v20 = a4->Length;
    if ( a4->Length )
    {
      BYTE1(v50[1]) = v20 >> 1;
      WORD1(v50[1]) = v40;
      LOWORD(v19) = ((v20 + 7) & 0xFFF8) + (_WORD)v19;
    }
  }
  WORD2(v50[1]) = v52;
  HIWORD(v50[1]) = *(_WORD *)(v18 + 40);
  if ( HIWORD(v50[1]) > 0xF000u )
    HIWORD(v50[1]) = NtfsScanForFreeInstance(a1, v10, v18);
  LOWORD(v50[4]) = (_WORD)v19 - (unsigned __int16)v50;
  BYTE2(v50[4]) = v34;
  PoolWithTag = v51;
  P = v51;
  if ( v12 > 0x40 )
  {
    PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)528, v12, 0x4146744Eu);
    P = PoolWithTag;
  }
  memset(PoolWithTag, 0, v12);
  v42 = -1LL;
  v50[3] = -1LL;
  v22 = *(_QWORD *)v45;
  if ( NtfsLookupLastNtfsMcbEntry(*(__int64 *)v45, &v42, v49) )
  {
    NtfsBuildMappingPairs(v22, 0LL, &v43, PoolWithTag);
    v23 = v43;
    v50[3] = v43;
    v50[5] = (v43 + 1) << *(_DWORD *)(v44 + 472);
    if ( v41 )
      v50[8] = *(_QWORD *)(*(_QWORD *)v48 + 456LL);
  }
  else
  {
    v23 = v42;
  }
  NtfsRestartInsertAttribute(v18, v36, (__int64)v50, (const void **)a4, PoolWithTag, v12);
  if ( a6 )
    *(LARGE_INTEGER *)(v18 + 8) = NtfsWriteLog(
                                    a1,
                                    *(_QWORD *)(v44 + 48),
                                    a8[2],
                                    5,
                                    (__int64 *)(v36 + v18),
                                    SHIDWORD(v50[0]),
                                    6,
                                    0LL,
                                    0,
                                    (unsigned __int64)*(unsigned int *)(v10 + 8) << *(_BYTE *)(v44 + 476),
                                    v36,
                                    0,
                                    *(_DWORD *)(v44 + 344));
  if ( PoolWithTag != v51 )
    ExFreePoolWithTag(PoolWithTag, 0);
  if ( a8[5] )
    NtfsAddToAttributeList(a1, v10);
  v24 = *(_QWORD *)v48;
  *(_QWORD *)(*(_QWORD *)v48 + 24LL) = v50[5];
  if ( v23 == v42 )
    return 1;
  if ( a6 || a3 != 128 || *(_BYTE *)(a1 + 24) )
  {
    NtfsAddAttributeAllocation(a1, v24, a8, 0LL, 0LL, 0);
    return 1;
  }
  NtfsDeallocateClusters(a1, *(_QWORD *)(v10 + 88), v24, v23 + 1, 0x7FFFFFFFFFFFFFFFLL, 0LL);
  NtfsUnloadNtfsMcbRange(v24 + 384, v23 + 1, 0x7FFFFFFFFFFFFFFFLL, 1, 0);
  if ( (*(_DWORD *)(v24 + 496) & 0x80u) != 0 )
  {
    v47 = (v23 - v42) << *(_BYTE *)(*(_QWORD *)(v10 + 88) + 472LL);
    NtfsConditionallyUpdateQuota(a1, v10, (__int64)&v47, 0LL, 1);
  }
  return 0;
}
