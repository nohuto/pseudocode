/*
 * XREFs of ?ndisDereferenceFilterDriver@@YAXPEAU_NDIS_FILTER_DRIVER_BLOCK@@EW4_NDIS_LWFDRV_REFTAG@@@Z
 * Callers:
 *     ?ndisAttachFilter@@YAXPEAU_NDIS_MINIPORT_BLOCK@@PEAUNDIS_BIND_FILTER_LINK@@@Z
 *     ?ndisAttachFilterInner@@YAHPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_FILTER_DRIVER_BLOCK@@KPEAUNDIS_BIND_FILTER_LINK@@@Z
 *     ?ndisDereferenceFilter@@YAXPEAU_NDIS_FILTER_BLOCK@@W4_NDIS_LWF_REFTAG@@@Z
 *     ?ndisPDDereferenceClientDriver@@YAXPEAX@Z
 *     NdisAllocateIoWorkItem
 *     ndisEtwRundownFilterDrivers
 *     NdisFDeregisterFilterDriver
 *     NdisFreeIoWorkItem
 * Callees:
 *     ??1_NDIS_FILTER_DRIVER_BLOCK@@QEAA@XZ
 *     ?ndisDereferenceRef@@YAEPEAU_REFERENCE_EX@@E@Z
 *     WPP_RECORDER_SF_q
 */

void __fastcall ndisDereferenceFilterDriver(_NDIS_FILTER_DRIVER_BLOCK *this, char a2, unsigned __int8 a3)
{
  _NDIS_FILTER_DRIVER_BLOCK *v5; // rbx
  KIRQL v6; // bp
  _NDIS_FILTER_DRIVER_BLOCK **i; // rcx
  _NDIS_FILTER_DRIVER_BLOCK *v8; // rax
  wchar_t *Buffer; // rcx

  v5 = this;
  v6 = 0;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_q(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      0x14u,
      0x39u,
      (LPGUID)&WPP_29d650c5fa923da2a1403c5f25a6731c_Traceguids,
      this);
  }
  if ( (unsigned __int8)ndisDereferenceRef(&v5->Ref.SpinLock, a3) )
  {
    if ( !a2 )
    {
      v6 = KeAcquireSpinLockRaiseToDpc(&ndisFilterDriverListLock);
    }
    for ( i = &ndisFilterDriverList; ; i = &v8->NextFilterDriver )
    {
      v8 = *i;
      if ( !*i )
      {
        break;
      }
      if ( v8 == v5 )
      {
        *i = v5->NextFilterDriver;
        ObfDereferenceObject(ndisDriverObject);
        break;
      }
    }
    if ( !a2 )
    {
      KeReleaseSpinLock(&ndisFilterDriverListLock, v6);
    }
    Buffer = v5->ImageName.Buffer;
    if ( Buffer )
    {
      ExFreePoolWithTag(Buffer, 0);
      v5->ImageName.Buffer = 0LL;
    }
    _NDIS_FILTER_DRIVER_BLOCK::~_NDIS_FILTER_DRIVER_BLOCK(v5);
    ExFreePoolWithTag(v5, 0);
    v5 = 0LL;
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_q(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      0x14u,
      0x3Au,
      (LPGUID)&WPP_29d650c5fa923da2a1403c5f25a6731c_Traceguids,
      v5);
  }
}
