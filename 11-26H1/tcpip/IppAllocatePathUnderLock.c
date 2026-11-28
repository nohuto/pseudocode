/*
 * XREFs of IppAllocatePathUnderLock @ 0x140019FDC
 * Callers:
 *     IppFindOrCreatePath @ 0x14005A720 (IppFindOrCreatePath.c)
 * Callees:
 *     PplAllocateFromLookasideList @ 0x140014C90 (PplAllocateFromLookasideList.c)
 *     PplAllocateFromLookasideListProcessor @ 0x140014CE0 (PplAllocateFromLookasideListProcessor.c)
 *     RtlRestructureHashTable @ 0x140019C10 (RtlRestructureHashTable.c)
 *     CarAcquireCacheAwareReference @ 0x14001A350 (CarAcquireCacheAwareReference.c)
 *     IpRssComputeToeplitzHash @ 0x14001A384 (IpRssComputeToeplitzHash.c)
 *     IppPathRandomizeIdentifiers @ 0x14001A3DC (IppPathRandomizeIdentifiers.c)
 *     IppGetScopeId @ 0x14001A4E0 (IppGetScopeId.c)
 *     IppPathSetStartOrContinueTimer @ 0x14001A55C (IppPathSetStartOrContinueTimer.c)
 *     IppSetRouteInPath @ 0x14001A5F0 (IppSetRouteInPath.c)
 *     IppPrunePathSetUnderLock @ 0x14001A6D4 (IppPrunePathSetUnderLock.c)
 *     IppReferenceNeighborEx @ 0x14001B280 (IppReferenceNeighborEx.c)
 *     McTemplateK0z_EtwWriteTransfer @ 0x140069F58 (McTemplateK0z_EtwWriteTransfer.c)
 *     _IppReferencePath @ 0x14009CDCC (_IppReferencePath.c)
 *     Feature_Servicing_TCPIPPPLOptimization__private_IsEnabledDeviceUsageNoInline @ 0x14014F224 (Feature_Servicing_TCPIPPPLOptimization__private_IsEnabledDeviceUsageNoInline.c)
 *     memmove @ 0x1401C5DC0 (memmove.c)
 *     memset @ 0x1401C60C0 (memset.c)
 */

char *__fastcall IppAllocatePathUnderLock(
        __int64 a1,
        int a2,
        const void *a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        int a7)
{
  int LockArray_high; // ebp
  int IsEnabledDeviceUsageNoInline; // eax
  __int64 v13; // rcx
  char *v14; // rax
  __int64 v15; // r8
  char *v16; // rdi
  int v17; // eax
  __int64 v18; // rdx
  unsigned __int64 v19; // rbp
  int v20; // ecx
  int v21; // eax
  __int64 v22; // r9
  _QWORD *v23; // rcx

  LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
  if ( (Feature_Servicing_TCPIPPPLOptimization__private_featureState & 0x10) != 0 )
    IsEnabledDeviceUsageNoInline = Feature_Servicing_TCPIPPPLOptimization__private_featureState & 1;
  else
    IsEnabledDeviceUsageNoInline = Feature_Servicing_TCPIPPPLOptimization__private_IsEnabledDeviceUsageNoInline();
  v13 = *(_QWORD *)(*(_QWORD *)(a1 + 40) + 20160LL);
  if ( IsEnabledDeviceUsageNoInline )
    v14 = (char *)PplAllocateFromLookasideListProcessor(v13, (unsigned __int16)LockArray_high);
  else
    v14 = (char *)PplAllocateFromLookasideList(v13);
  v16 = v14;
  if ( v14 )
  {
    memset(v14, 0, 0xD8uLL);
    *((_QWORD *)v16 + 11) = 1LL;
    IppReferencePath(v16);
    *((_DWORD *)v16 + 25) = 1634758729;
    if ( (Feature_Servicing_TCPIPPPLOptimization__private_featureState & 0x10) != 0 )
      v17 = Feature_Servicing_TCPIPPPLOptimization__private_featureState & 1;
    else
      v17 = Feature_Servicing_TCPIPPPLOptimization__private_IsEnabledDeviceUsageNoInline();
    if ( v17 )
      *((_WORD *)v16 + 104) = LockArray_high;
    CarAcquireCacheAwareReference(*(_QWORD *)(a4 + 32), 1LL);
    *(_QWORD *)v16 = a4;
    *((_QWORD *)v16 + 2) = v16 + 216;
    *((_DWORD *)v16 + 3) = IpRssComputeToeplitzHash(
                             *(unsigned __int16 *)(*(_QWORD *)(a1 + 40) + 28LL),
                             **(_QWORD **)(a4 + 16),
                             a3);
    memmove(*((void **)v16 + 2), a3, *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(a1 + 40) + 16LL) + 6LL));
    *((_DWORD *)v16 + 2) = IppGetScopeId(*(_QWORD *)(a4 + 8), *((_QWORD *)v16 + 2));
    *((_DWORD *)v16 + 10) = a2;
    v18 = (MEMORY[0xFFFFF78000000008] / 0x2710uLL * (unsigned __int128)0x624DD2F1A9FBE77uLL) >> 64;
    v19 = (v18 + ((MEMORY[0xFFFFF78000000008] / 0x2710uLL - v18) >> 1)) >> 8;
    *((_DWORD *)v16 + 27) = v19 - 2;
    if ( *(_DWORD *)a5 == 1634496585 )
    {
      CarAcquireCacheAwareReference(*(_QWORD *)(a5 + 32), 1LL);
    }
    else if ( *(_DWORD *)a5 == 1701736521 )
    {
      IppReferenceNeighborEx(a5, 1LL);
    }
    *((_QWORD *)v16 + 24) = a5;
    if ( *(_DWORD *)a5 == 1701736521 )
      v20 = *(_DWORD *)(*(_QWORD *)(a5 + 16) + 92LL);
    else
      v20 = *(_BYTE *)(*(_QWORD *)(a1 + 40) + 19732LL) != 0 ? 0xFFFF : 1500;
    *((_DWORD *)v16 + 28) = v20;
    *((_DWORD *)v16 + 6) = a7;
    *((_DWORD *)v16 + 8) = v19 - 1;
    *((_DWORD *)v16 + 29) = 0;
    *((_DWORD *)v16 + 7) = 1;
    KeInitializeSpinLock((PKSPIN_LOCK)v16 + 20);
    KeInitializeSpinLock((PKSPIN_LOCK)v16 + 17);
    v16[96] = 1;
    IppPathRandomizeIdentifiers(v16, a1);
    if ( a6 && _InterlockedIncrement64((volatile signed __int64 *)(a6 + 32)) <= 1 )
      __fastfail(0xEu);
    IppSetRouteInPath(v16);
    v21 = RtlCompute37Hash(
            (unsigned int)g_37HashSeed,
            *((_QWORD *)v16 + 2),
            *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(a1 + 40) + 16LL) + 6LL));
    RtlInsertEntryHashTable(
      (PRTL_DYNAMIC_HASH_TABLE)(a1 + 1176),
      (PRTL_DYNAMIC_HASH_TABLE_ENTRY)v16 + 2,
      v21 | 0x80000000,
      0LL);
    v23 = *(_QWORD **)(a1 + 1224);
    if ( *v23 != a1 + 1216 )
      __fastfail(3u);
    *((_QWORD *)v16 + 10) = v23;
    *((_QWORD *)v16 + 9) = a1 + 1216;
    *v23 = v16 + 72;
    *(_QWORD *)(a1 + 1224) = v16 + 72;
    if ( *(_DWORD *)(a1 + 1196) >= (unsigned int)(2 * *(_DWORD *)(a1 + 1156)) )
      IppPrunePathSetUnderLock(a1, a1 + 832, 2LL);
    RtlRestructureHashTable((PRTL_DYNAMIC_HASH_TABLE)(a1 + 1176), 110, 90, v22, 0x80u);
    IppPathSetStartOrContinueTimer(a1 + 832, (unsigned int)v19, 1LL);
    return v16;
  }
  else
  {
    if ( byte_140236823 < 0 )
      McTemplateK0z_EtwWriteTransfer(&MICROSOFT_TCPIP_PROVIDER_Context, &TCPIP_MEMORY_FAILURES, v15, L"path (IPNG)");
    return 0LL;
  }
}
