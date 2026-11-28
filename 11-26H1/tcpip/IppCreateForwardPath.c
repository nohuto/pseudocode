/*
 * XREFs of IppCreateForwardPath @ 0x140145ED8
 * Callers:
 *     IppFindNextHopInFwdCacheOrRouteTable @ 0x140034CF0 (IppFindNextHopInFwdCacheOrRouteTable.c)
 *     IpFlcReceivePreValidatedPackets @ 0x1400D5AA0 (IpFlcReceivePreValidatedPackets.c)
 *     IpIpsProviderFindNextHop @ 0x140126DC0 (IpIpsProviderFindNextHop.c)
 * Callees:
 *     PplAllocateFromLookasideList @ 0x140014C90 (PplAllocateFromLookasideList.c)
 *     PplAllocateFromLookasideListProcessor @ 0x140014CE0 (PplAllocateFromLookasideListProcessor.c)
 *     RtlRestructureHashTable @ 0x140019C10 (RtlRestructureHashTable.c)
 *     CarAcquireCacheAwareReference @ 0x14001A350 (CarAcquireCacheAwareReference.c)
 *     IppPathSetStartOrContinueTimer @ 0x14001A55C (IppPathSetStartOrContinueTimer.c)
 *     IppPrunePathSetUnderLock @ 0x14001A6D4 (IppPrunePathSetUnderLock.c)
 *     IppReferenceNeighborEx @ 0x14001B280 (IppReferenceNeighborEx.c)
 *     McTemplateK0z_EtwWriteTransfer @ 0x140069F58 (McTemplateK0z_EtwWriteTransfer.c)
 *     RtlAcquireScalableWriteLockAtDpcLevel @ 0x140101B00 (RtlAcquireScalableWriteLockAtDpcLevel.c)
 *     Feature_Servicing_TCPIPPPLOptimization__private_IsEnabledDeviceUsageNoInline @ 0x14014F224 (Feature_Servicing_TCPIPPPLOptimization__private_IsEnabledDeviceUsageNoInline.c)
 *     Feature_76261690__private_IsEnabledDeviceUsageNoInline @ 0x14018B0B8 (Feature_76261690__private_IsEnabledDeviceUsageNoInline.c)
 *     memmove @ 0x1401C5DC0 (memmove.c)
 *     memset @ 0x1401C60C0 (memset.c)
 */

int __fastcall IppCreateForwardPath(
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
  _DWORD *v16; // rax
  __int64 v17; // r8
  _DWORD *v18; // rdi
  char *v19; // rbp
  char *v20; // r15
  __int64 v21; // rcx
  int v22; // eax
  __int64 v23; // rbp
  unsigned int v24; // eax
  unsigned int v25; // ebx
  __int64 v26; // r9
  _QWORD *v27; // rcx
  int v28; // eax
  int v29; // eax
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+30h] [rbp-68h] BYREF

  v9 = *(_QWORD *)(a1 + 40);
  memset(&LockHandle, 0, sizeof(LockHandle));
  LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
  v13 = *(unsigned __int16 *)(*(_QWORD *)(v9 + 16) + 6LL);
  if ( (Feature_Servicing_TCPIPPPLOptimization__private_featureState & 0x10) != 0 )
    IsEnabledDeviceUsageNoInline = Feature_Servicing_TCPIPPPLOptimization__private_featureState & 1;
  else
    IsEnabledDeviceUsageNoInline = Feature_Servicing_TCPIPPPLOptimization__private_IsEnabledDeviceUsageNoInline(a1);
  v15 = *(_QWORD *)(*(_QWORD *)(a1 + 40) + 20168LL);
  if ( IsEnabledDeviceUsageNoInline )
    v16 = PplAllocateFromLookasideListProcessor(v15, (unsigned __int16)LockArray_high);
  else
    v16 = PplAllocateFromLookasideList(v15);
  v18 = v16;
  if ( v16 )
  {
    v19 = 0LL;
    memset(v16, 0, 0x80uLL);
    v20 = (char *)(v18 + 32);
    memmove(v18 + 32, a3, v13);
    if ( a2 )
    {
      v19 = &v20[v13];
      memmove(&v20[v13], a2, v13);
    }
    v18[6] = 1885761609;
    if ( (Feature_Servicing_TCPIPPPLOptimization__private_featureState & 0x10) != 0 )
      v22 = Feature_Servicing_TCPIPPPLOptimization__private_featureState & 1;
    else
      v22 = Feature_Servicing_TCPIPPPLOptimization__private_IsEnabledDeviceUsageNoInline(v21);
    if ( v22 )
      *((_WORD *)v18 + 60) = LockArray_high;
    v18[19] = a5;
    *((_BYTE *)v18 + 80) = a6;
    v18[18] = a7;
    v18[12] = a4;
    *((_QWORD *)v18 + 7) = v20;
    *((_QWORD *)v18 + 8) = v19;
    *((_QWORD *)v18 + 11) = 1LL;
    v18[24] = *(_DWORD *)(a1 + 20);
    *((_QWORD *)v18 + 13) = a8;
    if ( *(_DWORD *)a8 == 1634496585 )
    {
      CarAcquireCacheAwareReference(*(_QWORD *)(a8 + 32), 1);
    }
    else if ( *(_DWORD *)a8 == 1701736521 )
    {
      IppReferenceNeighborEx(a8, 1);
    }
    v23 = *((_QWORD *)v18 + 8);
    v24 = RtlCompute37Hash(
            (unsigned int)g_37HashSeed,
            *((_QWORD *)v18 + 7),
            *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(a1 + 40) + 16LL) + 6LL));
    v25 = v24;
    if ( v23 )
      v25 = RtlCompute37Hash(v24, v23, *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(a1 + 40) + 16LL) + 6LL));
    RtlAcquireScalableWriteLockAtDpcLevel(a1 + 1280, &LockHandle);
    RtlInsertEntryHashTable(
      (PRTL_DYNAMIC_HASH_TABLE)(a1 + 1624),
      (PRTL_DYNAMIC_HASH_TABLE_ENTRY)v18,
      v25 | 0x80000000LL,
      0LL);
    v27 = *(_QWORD **)(a1 + 1672);
    if ( *v27 != a1 + 1664 )
      __fastfail(3u);
    *((_QWORD *)v18 + 5) = v27;
    *((_QWORD *)v18 + 4) = a1 + 1664;
    *v27 = v18 + 8;
    *(_QWORD *)(a1 + 1672) = v18 + 8;
    if ( (Feature_76261690__private_featureState & 0x10) != 0 )
      v28 = Feature_76261690__private_featureState & 1;
    else
      v28 = Feature_76261690__private_IsEnabledDeviceUsageNoInline();
    if ( v28 )
      *((_BYTE *)v18 + 112) |= 1u;
    if ( *(_DWORD *)(a1 + 1644) >= (unsigned int)(2 * *(_DWORD *)(a1 + 1604)) )
      IppPrunePathSetUnderLock(a1, a1 + 1280, 2u);
    RtlRestructureHashTable((PRTL_DYNAMIC_HASH_TABLE)(a1 + 1624), 110, 90, v26, 0x80u);
    if ( (Feature_76261690__private_featureState & 0x10) != 0 )
      v29 = Feature_76261690__private_featureState & 1;
    else
      v29 = Feature_76261690__private_IsEnabledDeviceUsageNoInline();
    if ( !v29 )
      *((_BYTE *)v18 + 112) |= 1u;
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
    LODWORD(v16) = IppPathSetStartOrContinueTimer(
                     (_DWORD *)(a1 + 1280),
                     MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4,
                     1);
  }
  else if ( byte_140236823 < 0 )
  {
    LODWORD(v16) = McTemplateK0z_EtwWriteTransfer(
                     MICROSOFT_TCPIP_PROVIDER_Context,
                     &TCPIP_MEMORY_FAILURES,
                     v17,
                     L"forward path (IPNG)");
  }
  return (int)v16;
}
