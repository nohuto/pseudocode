/*
 * XREFs of ?ndisDereferenceDriver@@YAXPEAU_NDIS_M_DRIVER_BLOCK@@EW4_NDIS_MDRV_REFTAG@@@Z
 * Callers:
 *     ?ndisCheckForNdisTestBindingsOnAllMiniports@@YAXXZ
 *     ?ndisDeviceControlHandler@@YAJPEAU_DEVICE_OBJECT@@PEAU_NDIS_MINIPORT_BLOCK@@PEAU_IRP@@@Z
 *     ?ndisInternalDeregisterMiniportDriver@@YAXPEAX@Z
 *     ?ndisInternalRegisterMiniportDriver@@YAHPEAU_DRIVER_OBJECT@@PEAU_UNICODE_STRING@@PEAXPEAU_NDIS_MINIPORT_DRIVER_CHARACTERISTICS@@PEAPEAX@Z
 *     ?ndisMInitializeAdapter@@YAHPEAU_NDIS_M_DRIVER_BLOCK@@PEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_WRAPPER_CONFIGURATION_HANDLE@@PEAU_UNICODE_STRING@@PEAX@Z
 *     ?ndisMTimerDpcX@@YAXPEAU_KDPC@@PEAX11@Z
 *     ?ndisMUnload@@YAXPEAU_DRIVER_OBJECT@@@Z
 *     ?ndisNotifyMiniports@@YAXPEAU_NDIS_MINIPORT_BLOCK@@W4_NDIS_DEVICE_PNP_EVENT@@PEAXK@Z
 *     ?ndisNsiEnumerateAllInterfaceInformation@@YAJPEAU_NM_REQUEST_ENUMERATE_OBJECTS_ALL_PARAMETERS@@@Z
 *     ?ndisNsiGetAllInterfaceInformation@@YAJPEAU_NM_REQUEST_GET_ALL_PARAMETERS@@@Z
 *     ?ndisNsiGetInterfaceInformation@@YAJPEAU_NM_REQUEST_GET_PARAMETER@@@Z
 *     ?ndisPnPIrpRemoveDevice@@YAJPEAU_DEVICE_OBJECT@@PEAU_NDIS_MINIPORT_BLOCK@@PEAU_IRP@@PEAE3@Z
 *     ?ndisPnPIrpStopDevice@@YAJPEAU_DEVICE_OBJECT@@PEAU_NDIS_MINIPORT_BLOCK@@PEAU_IRP@@PEAE3@Z
 *     ?ndisPnPRemoveDevice@@YAXPEAU_NDIS_MINIPORT_BLOCK@@E@Z
 *     ?ndisReferenceMiniportByHandle@@YAEPEAU_NDIS_MINIPORT_BLOCK@@EW4_NDIS_MP_REFTAG@@@Z
 *     ?ndisReferenceMiniportByHandleForNsi@@YAEPEAU_NDIS_MINIPORT_BLOCK@@W4_NDIS_NSI_REFTAG@@W4_NDIS_MP_REFTAG@@@Z
 *     ?ndisReferenceTopMiniportByNameForNsi@@YAPEAU_NDIS_MINIPORT_BLOCK@@PEAU1@KKEW4_NDIS_NSI_REFTAG@@W4_NDIS_MP_REFTAG@@@Z
 *     ?ndisWdfPostReleaseHardware@@YAJPEAU_NDIS_MINIPORT_BLOCK@@@Z
 *     ?ndisWdfSendPmParametersForS0Idle@@YAXPEAU_NDIS_MINIPORT_BLOCK@@@Z
 *     ?ndisWdfSendPmParametersForSx@@YAXPEAU_NDIS_MINIPORT_BLOCK@@@Z
 *     NdisAllocateIoWorkItem
 *     ndisEtwRundownMiniportDrivers
 *     NdisFreeIoWorkItem
 *     NdisIMDeInitializeDeviceInstance
 *     NdisLWMUninitializeNetworkInterface
 * Callees:
 *     ?ndisBugCheckEx@@YAX_K000@Z
 *     ?ndisFreeRefCountAuxiliaryMemory@@YAXPEAU_NDIS_REFCOUNT_BLOCK@@@Z
 *     ?ndisFreeRefCountStacksInBlock@@YAXPEAU_NDIS_REFCOUNT_STACK_BLOCK@@@Z
 *     ?ndisGetAnyActiveRefTag@@YAKPEAUNDIS_REFCOUNT_HANDLE__@@@Z
 *     ?ndisRefCountBlockFromRefCountHandle@@YAPEAU_NDIS_REFCOUNT_BLOCK@@PEAUNDIS_REFCOUNT_HANDLE__@@@Z
 *     ?ndisReferenceWithTagStackTrace@@YAXPEAU_NDIS_REFCOUNT_WITH_STACK@@E@Z
 *     ?ndisReportRefcountImbalance@@YAXPEAU_NDIS_REFCOUNT_BLOCK@@E@Z
 *     WPP_RECORDER_SF_q
 */

void __fastcall ndisDereferenceDriver(struct _NDIS_M_DRIVER_BLOCK *a1, char a2, unsigned __int8 a3)
{
  _REFERENCE_EX *p_Ref; // rdi
  __int64 v4; // rbx
  KIRQL v7; // r12
  KIRQL v8; // al
  ULONG_PTR RefCountTracker; // r8
  KIRQL v10; // si
  __int64 v11; // r10
  unsigned __int8 j; // cl
  _BYTE *v13; // r11
  char v14; // al
  ULONG_PTR v16; // r14
  unsigned int v17; // edx
  int v18; // ecx
  struct _NDIS_REFCOUNT_STACK_BLOCK *i; // rbx
  ULONG_PTR v20; // rbx
  ULONG AnyActiveRefTag; // eax
  struct _NDIS_REFCOUNT_BLOCK *v22; // rax
  struct _NDIS_REFCOUNT_BLOCK *v23; // rbx
  struct _NDIS_M_DRIVER_BLOCK **k; // rdx
  struct _NDIS_M_DRIVER_BLOCK *v25; // rcx
  PVOID v26; // rcx
  wchar_t *Buffer; // rcx
  _NDIS_WRAPPER_HANDLE *NdisDriverInfo; // rcx
  _NDIS_PENDING_IM_INSTANCE *PendingDeviceList; // rcx
  _NDIS_PENDING_IM_INSTANCE *Next; // rbx

  p_Ref = &a1->Ref;
  v4 = a3;
  v7 = 0;
  v8 = KeAcquireSpinLockRaiseToDpc(&a1->Ref.SpinLock);
  RefCountTracker = (ULONG_PTR)p_Ref->RefCountTracker;
  v10 = v8;
  if ( RefCountTracker != 2 && RefCountTracker != 3 )
  {
    if ( RefCountTracker < 2 )
    {
      ndisBugCheckEx(0x1EuLL, 3uLL, RefCountTracker, 0LL);
    }
    if ( (_BYTE)v4 == 0xFF )
    {
      if ( (*(_BYTE *)RefCountTracker & 2) == 0 )
      {
        ndisBugCheckEx(0x1EuLL, 0LL, RefCountTracker, 0xFFuLL);
      }
      *(_BYTE *)RefCountTracker &= ~2u;
    }
    else
    {
      if ( (unsigned __int8)v4 >= *(_BYTE *)(RefCountTracker + 2) )
      {
        ndisBugCheckEx(0x1EuLL, 2uLL, RefCountTracker, (unsigned int)v4);
      }
      if ( *(_BYTE *)(RefCountTracker + 1) )
      {
        if ( *(_BYTE *)(RefCountTracker + 1) == 1 )
        {
          v16 = RefCountTracker + (v4 << 6);
          v17 = *(_DWORD *)(v16 + 64);
          v18 = (unsigned __int16)v17 >> 1;
          if ( v17 >> 17 < 0x3FFE && v18 == (v17 >> 17) + 1 )
          {
            for ( i = *(struct _NDIS_REFCOUNT_STACK_BLOCK **)(v16 + 8);
                  i;
                  i = *(struct _NDIS_REFCOUNT_STACK_BLOCK **)(v16 + 8) )
            {
              *(_QWORD *)(v16 + 8) = i->Next;
              ndisFreeRefCountStacksInBlock(i);
              ExFreePoolWithTag(i, 0);
            }
            ndisFreeRefCountStacksInBlock((struct _NDIS_REFCOUNT_STACK_BLOCK *)(v16 + 8));
            *(_DWORD *)(v16 + 64) &= 0x10001u;
          }
          else
          {
            if ( v18 == 0 && (v17 & 1) == 0 )
            {
              ndisReportRefcountImbalance((ULONG_PTR)p_Ref->RefCountTracker, v4);
            }
            ndisReferenceWithTagStackTrace((struct _NDIS_REFCOUNT_WITH_STACK *)(v16 + 8), 0);
          }
        }
      }
      else
      {
        v11 = *(_QWORD *)(RefCountTracker + 8);
        if ( v11 )
        {
          for ( j = 0; j < *(_BYTE *)(RefCountTracker + 3); ++j )
          {
            v13 = (_BYTE *)(v11 + 2LL * j);
            if ( *v13 == (_BYTE)v4 )
            {
              v14 = v13[1];
              if ( v14 )
              {
                v13[1] = v14 - 1;
                goto LABEL_17;
              }
            }
          }
        }
        if ( !_bittestandreset((signed __int32 *)(RefCountTracker + 16), v4) )
        {
          ndisReportRefcountImbalance(RefCountTracker, v4);
        }
      }
    }
  }
LABEL_17:
  if ( p_Ref->ReferenceCount-- == 1 )
  {
    if ( !p_Ref->ZeroBased )
    {
      v20 = (ULONG_PTR)p_Ref->RefCountTracker;
      if ( v20 )
      {
        AnyActiveRefTag = ndisGetAnyActiveRefTag(p_Ref->RefCountTracker);
        if ( AnyActiveRefTag != -2 )
        {
          ndisBugCheckEx(0x1EuLL, 4uLL, v20, AnyActiveRefTag);
        }
        v22 = ndisRefCountBlockFromRefCountHandle(v20);
        v23 = v22;
        if ( v22 )
        {
          ndisFreeRefCountAuxiliaryMemory(v22);
          ExFreePoolWithTag(v23, 0);
        }
      }
      p_Ref->RefCountTracker = (NDIS_REFCOUNT_HANDLE__ *)1;
    }
    KeReleaseSpinLock(&p_Ref->SpinLock, v10);
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_q(
        WPP_GLOBAL_Control->AutoLogContext,
        4u,
        0x14u,
        0x17u,
        (LPGUID)&WPP_91e24223ea6635c7ede0c9cfb5715ff6_Traceguids,
        a1);
    }
    if ( !a2 )
    {
      v7 = KeAcquireSpinLockRaiseToDpc(&ndisMiniDriverListLock);
    }
    for ( k = &ndisMiniDriverList; ; k = &v25->NextDriver )
    {
      v25 = *k;
      if ( !*k )
      {
        break;
      }
      if ( v25 == a1 )
      {
        v26 = ndisDriverObject;
        *k = a1->NextDriver;
        ObfDereferenceObject(v26);
        break;
      }
    }
    if ( !a2 )
    {
      KeReleaseSpinLock(&ndisMiniDriverListLock, v7);
    }
    Buffer = a1->ImageName.Buffer;
    if ( Buffer )
    {
      ExFreePoolWithTag(Buffer, 0);
      a1->ImageName.Buffer = 0LL;
    }
    NdisDriverInfo = a1->NdisDriverInfo;
    if ( NdisDriverInfo )
    {
      ExFreePoolWithTag(NdisDriverInfo, 0);
      a1->NdisDriverInfo = 0LL;
    }
    if ( (a1->Flags & 1) != 0 )
    {
      PendingDeviceList = a1->PendingDeviceList;
      if ( PendingDeviceList )
      {
        do
        {
          Next = PendingDeviceList->Next;
          ExFreePoolWithTag(PendingDeviceList, 0);
          PendingDeviceList = Next;
        }
        while ( Next );
      }
    }
    KeSetEvent(&a1->MiniportsRemovedEvent, 0, 0);
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_q(
        WPP_GLOBAL_Control->AutoLogContext,
        4u,
        0x14u,
        0x18u,
        (LPGUID)&WPP_91e24223ea6635c7ede0c9cfb5715ff6_Traceguids,
        a1);
    }
  }
  else
  {
    KeReleaseSpinLock(&p_Ref->SpinLock, v10);
  }
}
