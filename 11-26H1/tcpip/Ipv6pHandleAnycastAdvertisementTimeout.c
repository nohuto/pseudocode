/*
 * XREFs of Ipv6pHandleAnycastAdvertisementTimeout @ 0x14001D5D4
 * Callers:
 *     Ipv6pInterfaceSetTimeout @ 0x14001BA70 (Ipv6pInterfaceSetTimeout.c)
 * Callees:
 *     TtFireTimerEx @ 0x14001D3D0 (TtFireTimerEx.c)
 *     IppDereferenceSubInterface @ 0x140038D50 (IppDereferenceSubInterface.c)
 *     IppDereferenceLocalAddress @ 0x140059DC0 (IppDereferenceLocalAddress.c)
 *     RtlAcquireWriteLockAtDpcLevel @ 0x140092ED0 (RtlAcquireWriteLockAtDpcLevel.c)
 *     Ipv6pSendNeighborAdvertisement @ 0x1400FA990 (Ipv6pSendNeighborAdvertisement.c)
 *     TtIsTableEmpty @ 0x140102C40 (TtIsTableEmpty.c)
 *     Feature_Servicing_AnycastAdvertisementLimit__private_IsEnabledDeviceUsageNoInline @ 0x1401A9844 (Feature_Servicing_AnycastAdvertisementLimit__private_IsEnabledDeviceUsageNoInline.c)
 */

void __fastcall Ipv6pHandleAnycastAdvertisementTimeout(__int64 *a1, unsigned int a2)
{
  int v4; // edi
  _QWORD *v5; // rbx
  __int64 v6; // rax
  __int64 v7; // rsi
  void *v8; // r15
  int IsEnabledDeviceUsageNoInline; // eax
  PVOID P[2]; // [rsp+20h] [rbp-38h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+30h] [rbp-28h] BYREF

  *(_OWORD *)P = 0LL;
  memset(&LockHandle, 0, sizeof(LockHandle));
  RtlAcquireWriteLockAtDpcLevel(a1 + 47, &LockHandle);
  if ( (unsigned __int8)TtIsTableEmpty(a1[89], 0LL) )
  {
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
  }
  else
  {
    v4 = TtFireTimerEx(a1[89], a2, P);
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
    while ( 1 )
    {
      v5 = P[0];
      if ( P[0] == P )
        break;
      if ( *((PVOID **)P[0] + 1) != P || (v6 = *(_QWORD *)P[0], *(PVOID *)(*(_QWORD *)P[0] + 8LL) != P[0]) )
        __fastfail(3u);
      P[0] = *(PVOID *)P[0];
      *(_QWORD *)(v6 + 8) = P;
      v7 = v5[6];
      v8 = (void *)v5[5];
      if ( (*(_BYTE *)(v7 + 56) & 0x20) == 0 )
        Ipv6pSendNeighborAdvertisement(v5[5], 0LL, v5 + 7, v5[6]);
      if ( (Feature_Servicing_AnycastAdvertisementLimit__private_featureState & 0x10) != 0 )
        IsEnabledDeviceUsageNoInline = Feature_Servicing_AnycastAdvertisementLimit__private_featureState & 1;
      else
        IsEnabledDeviceUsageNoInline = Feature_Servicing_AnycastAdvertisementLimit__private_IsEnabledDeviceUsageNoInline();
      if ( IsEnabledDeviceUsageNoInline )
        _InterlockedDecrement((volatile signed __int32 *)(v5[6] + 104LL));
      IppDereferenceLocalAddress(v7);
      IppDereferenceSubInterface(v8);
      ExFreePoolWithTag(v5, 0);
    }
    if ( v4 )
    {
      *(_DWORD *)(*(_QWORD *)(*a1 + 40) + 22844LL) += v4;
      IppTimerProtocolTimersProcessed += v4;
    }
  }
}
