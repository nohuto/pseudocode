/*
 * XREFs of Ipv6pHandleNeighborSolicitation @ 0x1400B0EC0
 * Callers:
 *     Icmpv6ReceiveDatagrams @ 0x1400B0A50 (Icmpv6ReceiveDatagrams.c)
 * Callees:
 *     CarAcquireCacheAwareReference @ 0x14001A350 (CarAcquireCacheAwareReference.c)
 *     TtInitializeTimer @ 0x14001D5A0 (TtInitializeTimer.c)
 *     TtStartTimerEx @ 0x14001E420 (TtStartTimerEx.c)
 *     IppTimerUpdateNextExpirationTick @ 0x14001E4EC (IppTimerUpdateNextExpirationTick.c)
 *     IppPktMonToIcmpDropReason @ 0x140023B2C (IppPktMonToIcmpDropReason.c)
 *     LogIcmpReceiveDrop @ 0x140024E78 (LogIcmpReceiveDrop.c)
 *     NetioRetreatNetBuffer @ 0x1400276B0 (NetioRetreatNetBuffer.c)
 *     NetioAdvanceNetBuffer @ 0x1400276F0 (NetioAdvanceNetBuffer.c)
 *     IppDereferenceLocalAddress @ 0x140059DC0 (IppDereferenceLocalAddress.c)
 *     IppHandleNeighborSolicitation @ 0x14008B760 (IppHandleNeighborSolicitation.c)
 *     RtlAcquireWriteLockAtDpcLevel @ 0x140092ED0 (RtlAcquireWriteLockAtDpcLevel.c)
 *     IN6_IS_ADDR_UNSPECIFIED @ 0x1400B5AE0 (IN6_IS_ADDR_UNSPECIFIED.c)
 *     Ipv6pSendNeighborAdvertisement @ 0x1400FA990 (Ipv6pSendNeighborAdvertisement.c)
 *     Feature_3529480505__private_IsEnabledDeviceUsageNoInline @ 0x1401A97EC (Feature_3529480505__private_IsEnabledDeviceUsageNoInline.c)
 *     Feature_Servicing_AnycastAdvertisementLimit__private_IsEnabledDeviceUsageNoInline @ 0x1401A9844 (Feature_Servicing_AnycastAdvertisementLimit__private_IsEnabledDeviceUsageNoInline.c)
 *     __security_check_cookie @ 0x1401C5A80 (__security_check_cookie.c)
 */

void __fastcall Ipv6pHandleNeighborSolicitation(__int64 a1, __int64 a2)
{
  __int64 v2; // rax
  struct _NET_BUFFER *v4; // rbx
  __int64 v5; // rax
  __int64 v6; // r13
  __int64 v7; // rsi
  bool v8; // zf
  unsigned int v9; // r12d
  int v10; // ecx
  unsigned int v11; // r9d
  const IN6_ADDR *v12; // r15
  __int64 v13; // r14
  __int64 v14; // r8
  int NdLinkLayerOptionAddress; // r12d
  __int64 v16; // rax
  __int64 v17; // rbx
  int IsEnabledDeviceUsageNoInline; // eax
  __int64 Pool2; // rsi
  __int64 v20; // rdx
  unsigned __int64 v21; // r14
  int v22; // eax
  int v23; // ett
  unsigned int started; // eax
  int v25; // eax
  __int64 v26; // rdx
  int v27; // [rsp+40h] [rbp-69h] BYREF
  const UCHAR *v28; // [rsp+48h] [rbp-61h] BYREF
  _DWORD *v29; // [rsp+50h] [rbp-59h]
  __int64 v30; // [rsp+58h] [rbp-51h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+60h] [rbp-49h] BYREF
  __int128 Storage; // [rsp+78h] [rbp-31h] BYREF
  __int64 v33; // [rsp+88h] [rbp-21h]
  _BYTE v34[32]; // [rsp+90h] [rbp-19h] BYREF

  v2 = *(_QWORD *)(a2 + 8);
  v30 = a1;
  v4 = *(struct _NET_BUFFER **)(v2 + 8);
  v5 = *(_QWORD *)(a2 + 216);
  v27 = 0;
  v6 = *(_QWORD *)(v5 + 8);
  v7 = **(_QWORD **)(v5 + 16);
  v8 = (*(_BYTE *)(a2 + 184) & 8) == 0;
  v33 = 0LL;
  Storage = 0LL;
  v9 = *(unsigned __int8 *)(*(_QWORD *)(v6 + 48) + 2LL);
  v28 = 0LL;
  if ( !v8 || (*(_BYTE *)(a2 + 187) & 1) != 0 )
  {
    v10 = -536853948;
    v11 = 42;
    goto LABEL_56;
  }
  if ( *(_BYTE *)(*(_QWORD *)(a2 + 280) + 7LL) == 0xFF )
  {
    if ( *(_BYTE *)(a1 + 1) )
    {
      v10 = -536854070;
      v11 = 18;
      goto LABEL_56;
    }
    if ( v4->DataLength < 0x18 )
    {
      v10 = -536854069;
      v11 = 15;
      goto LABEL_56;
    }
    v12 = *(const IN6_ADDR **)(a2 + 24);
    v13 = *(_QWORD *)(a2 + 224);
    v29 = (char *)NdisGetDataBuffer(v4, 0x18u, &Storage, 1u, 0) + 8;
    if ( *(_BYTE *)v29 == 0xFF )
    {
      v10 = -536854068;
LABEL_11:
      v11 = 32;
      goto LABEL_56;
    }
    NetioAdvanceNetBuffer(v4, 0x18u);
    LOBYTE(v14) = (*(_DWORD *)(*(_QWORD *)(v6 + 48) + 28LL) & 0x210) == 0x10 && (_BYTE)v9;
    NdLinkLayerOptionAddress = NetioPhGetNdLinkLayerOptionAddress(v4, 1LL, v14, v9, &v28, v34);
    NetioRetreatNetBuffer(v4, 0x18u, 0);
    if ( (int)(NdLinkLayerOptionAddress + 0x80000000) >= 0 && NdLinkLayerOptionAddress != -1073741275 )
    {
      v10 = -536854067;
      v11 = 27;
      goto LABEL_56;
    }
    if ( IN6_IS_ADDR_UNSPECIFIED(v12) )
    {
      if ( *(_QWORD *)v7 != *(_QWORD *)in6addr_solicitednodemulticastprefix.u.Byte
        || *(_DWORD *)(v7 + 8) != *(_DWORD *)&in6addr_solicitednodemulticastprefix.u.Word[4]
        || *(_BYTE *)(v7 + 12) != in6addr_solicitednodemulticastprefix.u.Byte[12] )
      {
        v10 = -536854066;
        goto LABEL_11;
      }
      if ( v28 )
      {
        v10 = -536854065;
        v11 = 21;
        goto LABEL_56;
      }
    }
    v16 = IppHandleNeighborSolicitation(v13, v28, (const IN_ADDR *)v12, v29, &v27);
    v17 = v16;
    if ( !v16 )
    {
      v11 = IppPktMonToIcmpDropReason(v27);
      if ( v11 == 44 )
        return;
      v10 = -536854064;
      goto LABEL_56;
    }
    if ( *(_DWORD *)(v16 + 24) == 1 )
      goto LABEL_37;
    if ( (Feature_Servicing_AnycastAdvertisementLimit__private_featureState & 0x10) != 0 )
      IsEnabledDeviceUsageNoInline = Feature_Servicing_AnycastAdvertisementLimit__private_featureState & 1;
    else
      IsEnabledDeviceUsageNoInline = Feature_Servicing_AnycastAdvertisementLimit__private_IsEnabledDeviceUsageNoInline();
    if ( IsEnabledDeviceUsageNoInline )
    {
      if ( _InterlockedIncrement((volatile signed __int32 *)(v17 + 104)) > 100
        || (Pool2 = ExAllocatePool2(64LL, 72LL, 1633760841LL)) == 0 )
      {
        _InterlockedDecrement((volatile signed __int32 *)(v17 + 104));
LABEL_37:
        Ipv6pSendNeighborAdvertisement(v13, 0LL, v12, v17);
LABEL_38:
        IppDereferenceLocalAddress(v17);
        *(_DWORD *)(*(_QWORD *)(a2 + 8) + 140LL) = 0;
        return;
      }
    }
    else
    {
      Pool2 = ExAllocatePool2(64LL, 72LL, 1633760841LL);
      if ( !Pool2 )
        goto LABEL_37;
    }
    *(_QWORD *)(Pool2 + 40) = v13;
    memset(&LockHandle, 0, sizeof(LockHandle));
    if ( _InterlockedIncrement64((volatile signed __int64 *)(v13 + 64)) <= 1 )
      __fastfail(0xEu);
    *(_QWORD *)(Pool2 + 48) = v17;
    CarAcquireCacheAwareReference(*(_QWORD *)(v17 + 32), 1);
    *(IN6_ADDR *)(Pool2 + 56) = *v12;
    TtInitializeTimer(Pool2);
    v20 = (MEMORY[0xFFFFF78000000008] / 0x2710uLL * (unsigned __int128)0x624DD2F1A9FBE77uLL) >> 64;
    v21 = (v20 + ((MEMORY[0xFFFFF78000000008] / 0x2710uLL - v20) >> 1)) >> 8;
    if ( (Feature_3529480505__private_featureState & 0x10) != 0 )
      v22 = Feature_3529480505__private_featureState & 1;
    else
      v22 = Feature_3529480505__private_IsEnabledDeviceUsageNoInline();
    if ( v22 )
      RtlAcquireWriteLockAtDpcLevel(v6 + 376, &LockHandle);
    do
      v23 = IppRandomValue;
    while ( v23 != _InterlockedCompareExchange(&IppRandomValue, 1664525 * IppRandomValue + 1013904223, IppRandomValue) );
    started = TtStartTimerEx(*(_QWORD *)(v6 + 712), Pool2, v21, 1);
    if ( started )
      IppTimerUpdateNextExpirationTick(v21, started);
    if ( (Feature_3529480505__private_featureState & 0x10) != 0 )
      v25 = Feature_3529480505__private_featureState & 1;
    else
      v25 = Feature_3529480505__private_IsEnabledDeviceUsageNoInline();
    if ( v25 )
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
    goto LABEL_38;
  }
  v10 = -536854071;
  v11 = 17;
LABEL_56:
  v26 = v30;
  *(_DWORD *)(*(_QWORD *)(a2 + 8) + 140LL) = -1073741285;
  LogIcmpReceiveDrop(
    (__int64)&Ipv6Global,
    135,
    *(_BYTE *)(v26 + 1),
    v11,
    *(_DWORD *)(*(_QWORD *)(a2 + 8) + 140LL),
    (__int64 *)a2,
    8,
    v10);
}
