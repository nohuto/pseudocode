/*
 * XREFs of NdisMSetAttributesEx
 * Callers:
 *     NdisMSetAttributes
 *     NdisMSetMiniportAttributes
 * Callees:
 *     ??$ReadNoFence@KX@mem@@YAKPEDK@Z
 *     ?NDIS_ACQUIRE_MINIPORT_SPIN_LOCK@@YAXPEAU_NDIS_MINIPORT_BLOCK@@PEAE@Z
 *     ?ndisReferencePackage@@YAXPEAU_PKG_REF@@@Z
 *     ?ndisSetMiniportHandlers@@_Y2PAGENPNP@@AXPEAU_NDIS_MINIPORT_BLOCK@@@Z
 *     NdisInitializeTimer
 *     WPP_RECORDER_SF_q
 */

void __stdcall NdisMSetAttributesEx(
        NDIS_HANDLE MiniportAdapterHandle,
        NDIS_HANDLE MiniportAdapterContext,
        UINT CheckForHangTimeInSeconds,
        ULONG AttributeFlags,
        NDIS_INTERFACE_TYPE AdapterType)
{
  volatile signed __int32 *v9; // rsi
  unsigned int *v10; // rcx
  __int64 i; // rcx
  KIRQL v12; // dl
  UINT v13; // edi
  int v14; // eax
  KIRQL v15; // dl
  KIRQL NewIrql; // [rsp+60h] [rbp+18h] BYREF

  NewIrql = 0;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_q(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      1u,
      0x64u,
      (LPGUID)&WPP_25b834d1ac3037e5d4b0474774a88db6_Traceguids,
      MiniportAdapterHandle);
  }
  v9 = (volatile signed __int32 *)((char *)MiniportAdapterHandle + 120);
  if ( (mem::ReadNoFence<unsigned long,void>((unsigned int *)MiniportAdapterHandle + 30) & 0x80u) != 0LL
    || (mem::ReadNoFence<unsigned long,void>(v10) & 0x100) != 0 )
  {
    if ( MiniportAdapterContext && *((NDIS_HANDLE *)MiniportAdapterHandle + 3) != MiniportAdapterContext )
    {
      NT_ASSERT("MiniportAdapterContext == 0 || Miniport->MiniportAdapterContext == MiniportAdapterContext");
    }
  }
  else
  {
    *((_QWORD *)MiniportAdapterHandle + 3) = MiniportAdapterContext;
  }
  *((_DWORD *)MiniportAdapterHandle + 454) = AttributeFlags;
  NDIS_ACQUIRE_MINIPORT_SPIN_LOCK((struct _NDIS_MINIPORT_BLOCK *)MiniportAdapterHandle, &NewIrql);
  ndisSetMiniportHandlers((struct _NDIS_MINIPORT_BLOCK *)MiniportAdapterHandle);
  for ( i = *((_QWORD *)MiniportAdapterHandle + 7); i; i = *(_QWORD *)(i + 392) )
  {
    *(_QWORD *)(i + 56) = *((_QWORD *)MiniportAdapterHandle + 3);
  }
  v12 = NewIrql;
  *((_QWORD *)MiniportAdapterHandle + 65) = 0LL;
  KeReleaseSpinLock((PKSPIN_LOCK)MiniportAdapterHandle + 12, v12);
  *((_DWORD *)MiniportAdapterHandle + 119) = AdapterType;
  if ( CheckForHangTimeInSeconds < 2 )
  {
    v13 = 2;
  }
  else if ( CheckForHangTimeInSeconds <= 0x40 )
  {
    v13 = CheckForHangTimeInSeconds & 0xFFFFFFFE;
  }
  else
  {
    v13 = 64;
  }
  *((_DWORD *)MiniportAdapterHandle + 94) = v13;
  *((_DWORD *)MiniportAdapterHandle + 468) |= 0x2000000u;
  v14 = *((_DWORD *)MiniportAdapterHandle + 468);
  if ( (AttributeFlags & 8) != 0 )
  {
    _InterlockedOr(v9, 8u);
    *((_DWORD *)MiniportAdapterHandle + 468) |= 1u;
    v14 = *((_DWORD *)MiniportAdapterHandle + 468);
  }
  if ( (AttributeFlags & 1) != 0 )
  {
    _InterlockedOr(v9, 0x800u);
    *((_DWORD *)MiniportAdapterHandle + 468) |= 0x20u;
    v14 = *((_DWORD *)MiniportAdapterHandle + 468);
  }
  if ( (AttributeFlags & 2) != 0 )
  {
    _InterlockedOr(v9, 0x1000u);
    *((_DWORD *)MiniportAdapterHandle + 468) |= 0x40u;
    v14 = *((_DWORD *)MiniportAdapterHandle + 468);
  }
  if ( (AttributeFlags & 0x10) != 0 )
  {
    _InterlockedOr(v9, 0x8000u);
    *((_DWORD *)MiniportAdapterHandle + 468) |= 0x100u;
    v14 = *((_DWORD *)MiniportAdapterHandle + 468);
  }
  if ( (AttributeFlags & 0x40) != 0 )
  {
    *((_DWORD *)MiniportAdapterHandle + 31) |= 0x8000u;
    *((_DWORD *)MiniportAdapterHandle + 468) = v14 | 0x200000;
  }
  if ( (AttributeFlags & 0x100) != 0 )
  {
    _InterlockedAnd(v9, 0xFFFDFFFF);
  }
  KeInitializeEvent((PRKEVENT)((char *)MiniportAdapterHandle + 1912), NotificationEvent, 1u);
  if ( (AttributeFlags & 0x20) != 0
    || (mem::ReadNoFence<unsigned long,void>((unsigned int *)MiniportAdapterHandle + 30) & 0x20000) != 0 )
  {
    _InterlockedOr(v9, 0x40000u);
    *((_DWORD *)MiniportAdapterHandle + 468) |= 0x800u;
    NdisInitializeTimer((PNDIS_TIMER)((char *)MiniportAdapterHandle + 216), ndisMWakeUpDpcX, MiniportAdapterHandle);
    *((_QWORD *)MiniportAdapterHandle + 55) = ndisMSendCompleteX;
  }
  else
  {
    NdisInitializeTimer((PNDIS_TIMER)((char *)MiniportAdapterHandle + 216), ndisMWakeUpDpc, MiniportAdapterHandle);
  }
  if ( (mem::ReadNoFence<unsigned long,void>((unsigned int *)MiniportAdapterHandle + 30) & 0x20000) != 0 )
  {
    ndisReferencePackage((struct _PKG_REF *)&dword_140122018);
  }
  if ( *((_BYTE *)MiniportAdapterHandle + 32) > 5u
    || *((_BYTE *)MiniportAdapterHandle + 32) == 5 && *((_BYTE *)MiniportAdapterHandle + 33)
    || (AttributeFlags & 0x200) != 0 )
  {
    *((_BYTE *)MiniportAdapterHandle + 928) |= 2u;
    *((_DWORD *)MiniportAdapterHandle + 468) |= 0x20000u;
  }
  if ( ndisPadShortPackets && (AttributeFlags & 0x800) == 0 && (AttributeFlags & 0x10) == 0 )
  {
    *((_BYTE *)MiniportAdapterHandle + 928) |= 8u;
    *((_DWORD *)MiniportAdapterHandle + 468) |= 0x20000000u;
  }
  if ( (AttributeFlags & 0x80u) != 0 )
  {
    *((_DWORD *)MiniportAdapterHandle + 468) |= 0x100000u;
  }
  _InterlockedOr((volatile signed __int32 *)MiniportAdapterHandle + 30, 0x10000u);
  NDIS_ACQUIRE_MINIPORT_SPIN_LOCK((struct _NDIS_MINIPORT_BLOCK *)MiniportAdapterHandle, &NewIrql);
  ndisSetMiniportHandlers((struct _NDIS_MINIPORT_BLOCK *)MiniportAdapterHandle);
  v15 = NewIrql;
  *((_QWORD *)MiniportAdapterHandle + 65) = 0LL;
  KeReleaseSpinLock((PKSPIN_LOCK)MiniportAdapterHandle + 12, v15);
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_q(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      1u,
      0x65u,
      (LPGUID)&WPP_25b834d1ac3037e5d4b0474774a88db6_Traceguids,
      MiniportAdapterHandle);
  }
}
