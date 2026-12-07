/*
 * XREFs of Ipv6pHandleAnycastAdvertisementTimeout
 * Callers:
 *     Ipv6pInterfaceSetTimeout
 * Callees:
 *     Feature_Servicing_AnycastAdvertisementLimit__private_IsEnabledDeviceUsageNoInline
 *     IppDereferenceLocalAddress
 *     IppDereferenceSubInterface
 *     Ipv6pSendNeighborAdvertisement
 *     RtlAcquireWriteLockAtDpcLevel
 *     TtFireTimerEx
 *     TtIsTableEmpty
 */

void __fastcall Ipv6pHandleAnycastAdvertisementTimeout(__int64 *a1, unsigned int a2)
{
  int v4; // edi
  char *v5; // rbx
  __int64 v6; // rax
  __int64 v7; // rsi
  void *v8; // r15
  int IsEnabledDeviceUsageNoInline; // eax
  PVOID P[2]; // [rsp+20h] [rbp-38h] BYREF
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+30h] [rbp-28h] BYREF

  *(_OWORD *)P = 0LL;
  memset(&LockHandle, 0, sizeof(LockHandle));
  RtlAcquireWriteLockAtDpcLevel((__int64)(a1 + 47), &LockHandle);
  if ( TtIsTableEmpty(a1[89], 0) )
  {
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
  }
  else
  {
    v4 = TtFireTimerEx(a1[89], a2, P);
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
    while ( 1 )
    {
      v5 = (char *)P[0];
      if ( P[0] == P )
      {
        break;
      }
      if ( *((PVOID **)P[0] + 1) != P || (v6 = *(_QWORD *)P[0], *(PVOID *)(*(_QWORD *)P[0] + 8LL) != P[0]) )
      {
        __fastfail(3u);
      }
      P[0] = *(PVOID *)P[0];
      *(_QWORD *)(v6 + 8) = P;
      v7 = *((_QWORD *)v5 + 6);
      v8 = (void *)*((_QWORD *)v5 + 5);
      if ( (*(_BYTE *)(v7 + 56) & 0x20) == 0 )
      {
        Ipv6pSendNeighborAdvertisement(*((_LIST_ENTRY **)v5 + 5), 0LL, (IN6_ADDR *)(v5 + 56), *((_QWORD *)v5 + 6));
      }
      if ( (Feature_Servicing_AnycastAdvertisementLimit__private_featureState & 0x10) != 0 )
      {
        IsEnabledDeviceUsageNoInline = Feature_Servicing_AnycastAdvertisementLimit__private_featureState & 1;
      }
      else
      {
        IsEnabledDeviceUsageNoInline = Feature_Servicing_AnycastAdvertisementLimit__private_IsEnabledDeviceUsageNoInline();
      }
      if ( IsEnabledDeviceUsageNoInline )
      {
        _InterlockedDecrement((volatile signed __int32 *)(*((_QWORD *)v5 + 6) + 104LL));
      }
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
