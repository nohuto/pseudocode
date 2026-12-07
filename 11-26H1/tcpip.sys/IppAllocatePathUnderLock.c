/*
 * XREFs of IppAllocatePathUnderLock
 * Callers:
 *     IppFindOrCreatePath
 * Callees:
 *     _IppReferencePath
 *     CarAcquireCacheAwareReference
 *     Feature_Servicing_TCPIPPPLOptimization__private_IsEnabledDeviceUsageNoInline
 *     IppGetScopeId
 *     IppPathRandomizeIdentifiers
 *     IppPathSetStartOrContinueTimer
 *     IppPrunePathSetUnderLock
 *     IppReferenceNeighborEx
 *     IppSetRouteInPath
 *     IpRssComputeToeplitzHash
 *     McTemplateK0z_EtwWriteTransfer
 *     memmove
 *     memset
 *     PplAllocateFromLookasideList
 *     PplAllocateFromLookasideListProcessor
 *     RtlRestructureHashTable
 */

__int64 __fastcall IppAllocatePathUnderLock(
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
  PVOID v14; // rax
  __int64 v15; // r8
  __int64 v16; // rdi
  int v17; // eax
  __int64 v18; // rdx
  unsigned __int64 v19; // rbp
  int v20; // ecx
  int v21; // eax
  __int64 v22; // r9
  _QWORD *v23; // rcx

  LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
  if ( (Feature_Servicing_TCPIPPPLOptimization__private_featureState & 0x10) != 0 )
  {
    IsEnabledDeviceUsageNoInline = Feature_Servicing_TCPIPPPLOptimization__private_featureState & 1;
  }
  else
  {
    IsEnabledDeviceUsageNoInline = Feature_Servicing_TCPIPPPLOptimization__private_IsEnabledDeviceUsageNoInline();
  }
  v13 = *(_QWORD *)(*(_QWORD *)(a1 + 40) + 20160LL);
  if ( IsEnabledDeviceUsageNoInline )
  {
    v14 = PplAllocateFromLookasideListProcessor(v13, (unsigned __int16)LockArray_high);
  }
  else
  {
    v14 = PplAllocateFromLookasideList(v13);
  }
  v16 = (__int64)v14;
  if ( v14 )
  {
    memset(v14, 0, 0xD8uLL);
    *(_QWORD *)(v16 + 88) = 1LL;
    IppReferencePath(v16);
    *(_DWORD *)(v16 + 100) = 1634758729;
    if ( (Feature_Servicing_TCPIPPPLOptimization__private_featureState & 0x10) != 0 )
    {
      v17 = Feature_Servicing_TCPIPPPLOptimization__private_featureState & 1;
    }
    else
    {
      v17 = Feature_Servicing_TCPIPPPLOptimization__private_IsEnabledDeviceUsageNoInline();
    }
    if ( v17 )
    {
      *(_WORD *)(v16 + 208) = LockArray_high;
    }
    CarAcquireCacheAwareReference(*(_QWORD *)(a4 + 32), 1);
    *(_QWORD *)v16 = a4;
    *(_QWORD *)(v16 + 16) = v16 + 216;
    *(_DWORD *)(v16 + 12) = IpRssComputeToeplitzHash(
                              *(unsigned __int16 *)(*(_QWORD *)(a1 + 40) + 28LL),
                              **(_QWORD **)(a4 + 16),
                              (__int64)a3);
    memmove(*(void **)(v16 + 16), a3, *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(a1 + 40) + 16LL) + 6LL));
    *(_DWORD *)(v16 + 8) = IppGetScopeId(*(_DWORD **)(a4 + 8), *(_QWORD *)(v16 + 16));
    *(_DWORD *)(v16 + 40) = a2;
    v18 = (*(_QWORD *)&SharedUserData.InterruptTime.LowPart / 0x2710uLL * (unsigned __int128)0x624DD2F1A9FBE77uLL) >> 64;
    v19 = (v18 + ((*(_QWORD *)&SharedUserData.InterruptTime.LowPart / 0x2710uLL - v18) >> 1)) >> 8;
    *(_DWORD *)(v16 + 108) = v19 - 2;
    if ( *(_DWORD *)a5 == 1634496585 )
    {
      CarAcquireCacheAwareReference(*(_QWORD *)(a5 + 32), 1);
    }
    else if ( *(_DWORD *)a5 == 1701736521 )
    {
      IppReferenceNeighborEx(a5, 1);
    }
    *(_QWORD *)(v16 + 192) = a5;
    if ( *(_DWORD *)a5 == 1701736521 )
    {
      v20 = *(_DWORD *)(*(_QWORD *)(a5 + 16) + 92LL);
    }
    else
    {
      v20 = *(_BYTE *)(*(_QWORD *)(a1 + 40) + 19732LL) != 0 ? 0xFFFF : 1500;
    }
    *(_DWORD *)(v16 + 112) = v20;
    *(_DWORD *)(v16 + 24) = a7;
    *(_DWORD *)(v16 + 32) = v19 - 1;
    *(_DWORD *)(v16 + 116) = 0;
    *(_DWORD *)(v16 + 28) = 1;
    KeInitializeSpinLock((PKSPIN_LOCK)(v16 + 160));
    KeInitializeSpinLock((PKSPIN_LOCK)(v16 + 136));
    *(_BYTE *)(v16 + 96) = 1;
    IppPathRandomizeIdentifiers(v16, a1);
    if ( a6 && _InterlockedIncrement64((volatile signed __int64 *)(a6 + 32)) <= 1 )
    {
      __fastfail(0xEu);
    }
    IppSetRouteInPath(v16, a6);
    v21 = RtlCompute37Hash(
            (unsigned int)g_37HashSeed,
            *(_QWORD *)(v16 + 16),
            *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(a1 + 40) + 16LL) + 6LL));
    RtlInsertEntryHashTable(
      (PRTL_DYNAMIC_HASH_TABLE)(a1 + 1176),
      (PRTL_DYNAMIC_HASH_TABLE_ENTRY)(v16 + 48),
      v21 | 0x80000000,
      0LL);
    v23 = *(_QWORD **)(a1 + 1224);
    if ( *v23 != a1 + 1216 )
    {
      __fastfail(3u);
    }
    *(_QWORD *)(v16 + 80) = v23;
    *(_QWORD *)(v16 + 72) = a1 + 1216;
    *v23 = v16 + 72;
    *(_QWORD *)(a1 + 1224) = v16 + 72;
    if ( *(_DWORD *)(a1 + 1196) >= (unsigned int)(2 * *(_DWORD *)(a1 + 1156)) )
    {
      IppPrunePathSetUnderLock(a1, a1 + 832, 2u);
    }
    RtlRestructureHashTable((PRTL_DYNAMIC_HASH_TABLE)(a1 + 1176), 110, 90, v22, 0x80u);
    IppPathSetStartOrContinueTimer((_DWORD *)(a1 + 832), v19, 1);
    return v16;
  }
  else
  {
    if ( unk_140236823 < 0 )
    {
      McTemplateK0z_EtwWriteTransfer(MICROSOFT_TCPIP_PROVIDER_Context, &TCPIP_MEMORY_FAILURES, v15, L"path (IPNG)");
    }
    return 0LL;
  }
}
