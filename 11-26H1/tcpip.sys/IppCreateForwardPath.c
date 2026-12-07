/*
 * XREFs of IppCreateForwardPath
 * Callers:
 *     IpFlcReceivePreValidatedPackets
 *     IpIpsProviderFindNextHop
 *     IppFindNextHopInFwdCacheOrRouteTable
 * Callees:
 *     CarAcquireCacheAwareReference
 *     Feature_76261690__private_IsEnabledDeviceUsageNoInline
 *     Feature_Servicing_TCPIPPPLOptimization__private_IsEnabledDeviceUsageNoInline
 *     IppPathSetStartOrContinueTimer
 *     IppPrunePathSetUnderLock
 *     IppReferenceNeighborEx
 *     McTemplateK0z_EtwWriteTransfer
 *     memmove
 *     memset
 *     PplAllocateFromLookasideList
 *     PplAllocateFromLookasideListProcessor
 *     RtlAcquireScalableWriteLockAtDpcLevel
 *     RtlRestructureHashTable
 */

void __fastcall IppCreateForwardPath(
        __int64 a1,
        const void *a2,
        const void *a3,
        int a4,
        int a5,
        char a6,
        int a7,
        __int64 a8)
{
  __int64 v9; // rax
  int LockArray_high; // r12d
  size_t v13; // r14
  int IsEnabledDeviceUsageNoInline; // eax
  __int64 v15; // rcx
  char *v16; // rax
  __int64 v17; // r8
  char *v18; // rdi
  char *v19; // rbp
  char *v20; // r15
  int v21; // eax
  __int64 v22; // rbp
  unsigned int v23; // eax
  unsigned int v24; // ebx
  __int64 v25; // r9
  _QWORD *v26; // rcx
  int v27; // eax
  int v28; // eax
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+30h] [rbp-68h] BYREF

  v9 = *(_QWORD *)(a1 + 40);
  memset(&LockHandle, 0, sizeof(LockHandle));
  LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
  v13 = *(unsigned __int16 *)(*(_QWORD *)(v9 + 16) + 6LL);
  if ( (Feature_Servicing_TCPIPPPLOptimization__private_featureState & 0x10) != 0 )
  {
    IsEnabledDeviceUsageNoInline = Feature_Servicing_TCPIPPPLOptimization__private_featureState & 1;
  }
  else
  {
    IsEnabledDeviceUsageNoInline = Feature_Servicing_TCPIPPPLOptimization__private_IsEnabledDeviceUsageNoInline();
  }
  v15 = *(_QWORD *)(*(_QWORD *)(a1 + 40) + 20168LL);
  if ( IsEnabledDeviceUsageNoInline )
  {
    v16 = (char *)PplAllocateFromLookasideListProcessor(v15, (unsigned __int16)LockArray_high);
  }
  else
  {
    v16 = (char *)PplAllocateFromLookasideList(v15);
  }
  v18 = v16;
  if ( v16 )
  {
    v19 = 0LL;
    memset(v16, 0, 0x80uLL);
    v20 = v18 + 128;
    memmove(v18 + 128, a3, v13);
    if ( a2 )
    {
      v19 = &v20[v13];
      memmove(&v20[v13], a2, v13);
    }
    *((_DWORD *)v18 + 6) = 1885761609;
    if ( (Feature_Servicing_TCPIPPPLOptimization__private_featureState & 0x10) != 0 )
    {
      v21 = Feature_Servicing_TCPIPPPLOptimization__private_featureState & 1;
    }
    else
    {
      v21 = Feature_Servicing_TCPIPPPLOptimization__private_IsEnabledDeviceUsageNoInline();
    }
    if ( v21 )
    {
      *((_WORD *)v18 + 60) = LockArray_high;
    }
    *((_DWORD *)v18 + 19) = a5;
    v18[80] = a6;
    *((_DWORD *)v18 + 18) = a7;
    *((_DWORD *)v18 + 12) = a4;
    *((_QWORD *)v18 + 7) = v20;
    *((_QWORD *)v18 + 8) = v19;
    *((_QWORD *)v18 + 11) = 1LL;
    *((_DWORD *)v18 + 24) = *(_DWORD *)(a1 + 20);
    *((_QWORD *)v18 + 13) = a8;
    if ( *(_DWORD *)a8 == 1634496585 )
    {
      CarAcquireCacheAwareReference(*(_QWORD *)(a8 + 32), 1);
    }
    else if ( *(_DWORD *)a8 == 1701736521 )
    {
      IppReferenceNeighborEx(a8, 1);
    }
    v22 = *((_QWORD *)v18 + 8);
    v23 = RtlCompute37Hash(
            (unsigned int)g_37HashSeed,
            *((_QWORD *)v18 + 7),
            *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(a1 + 40) + 16LL) + 6LL));
    v24 = v23;
    if ( v22 )
    {
      v24 = RtlCompute37Hash(v23, v22, *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(a1 + 40) + 16LL) + 6LL));
    }
    RtlAcquireScalableWriteLockAtDpcLevel(a1 + 1280, &LockHandle);
    RtlInsertEntryHashTable(
      (PRTL_DYNAMIC_HASH_TABLE)(a1 + 1624),
      (PRTL_DYNAMIC_HASH_TABLE_ENTRY)v18,
      v24 | 0x80000000LL,
      0LL);
    v26 = *(_QWORD **)(a1 + 1672);
    if ( *v26 != a1 + 1664 )
    {
      __fastfail(3u);
    }
    *((_QWORD *)v18 + 5) = v26;
    *((_QWORD *)v18 + 4) = a1 + 1664;
    *v26 = v18 + 32;
    *(_QWORD *)(a1 + 1672) = v18 + 32;
    if ( (Feature_76261690__private_featureState & 0x10) != 0 )
    {
      v27 = Feature_76261690__private_featureState & 1;
    }
    else
    {
      v27 = Feature_76261690__private_IsEnabledDeviceUsageNoInline();
    }
    if ( v27 )
    {
      v18[112] |= 1u;
    }
    if ( *(_DWORD *)(a1 + 1644) >= (unsigned int)(2 * *(_DWORD *)(a1 + 1604)) )
    {
      IppPrunePathSetUnderLock(a1, a1 + 1280, 2u);
    }
    RtlRestructureHashTable((PRTL_DYNAMIC_HASH_TABLE)(a1 + 1624), 110, 90, v25, 0x80u);
    if ( (Feature_76261690__private_featureState & 0x10) != 0 )
    {
      v28 = Feature_76261690__private_featureState & 1;
    }
    else
    {
      v28 = Feature_76261690__private_IsEnabledDeviceUsageNoInline();
    }
    if ( !v28 )
    {
      v18[112] |= 1u;
    }
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
    IppPathSetStartOrContinueTimer(
      (_DWORD *)(a1 + 1280),
      *(_QWORD *)&SharedUserData.InterruptTime.LowPart / 0x2710uLL / 0x1F4,
      1);
  }
  else if ( unk_140236823 < 0 )
  {
    McTemplateK0z_EtwWriteTransfer(
      MICROSOFT_TCPIP_PROVIDER_Context,
      &TCPIP_MEMORY_FAILURES,
      v17,
      L"forward path (IPNG)");
  }
}
