/*
 * XREFs of NdisIMDeInitializeDeviceInstance
 * Callers:
 *     <none>
 * Callees:
 *     ?ndisDeQueueMiniportOnDriver@@YAXPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_M_DRIVER_BLOCK@@@Z
 *     ?ndisDereferenceDriver@@YAXPEAU_NDIS_M_DRIVER_BLOCK@@EW4_NDIS_MDRV_REFTAG@@@Z
 *     ?ndisDereferenceMiniport@@YAXPEAU_NDIS_MINIPORT_BLOCK@@W4_NDIS_MP_REFTAG@@@Z
 *     ?ndisIsMiniportStarted@@YAEPEAU_NDIS_MINIPORT_BLOCK@@@Z
 *     ?ndisMDereferenceIfBlock@@YAXPEAU_NDIS_MINIPORT_BLOCK@@W4_NDIS_MPIF_REFTAG@@@Z
 *     ?ndisMReferenceIfBlock@@YAPEAU_NDIS_IF_BLOCK@@PEAU_NDIS_MINIPORT_BLOCK@@W4_NDIS_MPIF_REFTAG@@@Z
 *     ?ndisNsiSyncMiniportOperStatusNotification@@YAXPEAU_NDIS_MINIPORT_BLOCK@@@Z
 *     ?ndisPnPRemoveDevice@@YAXPEAU_NDIS_MINIPORT_BLOCK@@E@Z
 *     ?ndisReferenceMiniport@@YAEPEAU_NDIS_MINIPORT_BLOCK@@W4_NDIS_MP_REFTAG@@@Z
 *     ?ndisReferenceRefEx@@YAEPEAU_REFERENCE_EX@@EPEAW4_NDIS_REFERENCE_STATUS@@@Z
 *     WPP_RECORDER_SF_q
 *     WPP_RECORDER_SF_qL
 */

NDIS_STATUS __stdcall NdisIMDeInitializeDeviceInstance(NDIS_HANDLE NdisMiniportHandle)
{
  NDIS_STATUS v2; // edi
  struct _NDIS_M_DRIVER_BLOCK **v3; // rsi
  struct _NDIS_M_DRIVER_BLOCK *v4; // rbp
  bool v5; // cf
  int v7; // [rsp+70h] [rbp+8h] BYREF

  v2 = -1073741823;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_q(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      1u,
      0x10u,
      (LPGUID)&WPP_ae32a10e8d7438097e67c0e1d207f593_Traceguids,
      NdisMiniportHandle);
  }
  v3 = (struct _NDIS_M_DRIVER_BLOCK **)((char *)NdisMiniportHandle + 3760);
  v4 = (struct _NDIS_M_DRIVER_BLOCK *)*((_QWORD *)NdisMiniportHandle + 470);
  if ( (unsigned __int8)ndisReferenceMiniport((struct _NDIS_MINIPORT_BLOCK *)NdisMiniportHandle, 0x16u) )
  {
    v2 = 0;
    v7 = 0;
    ndisReferenceRefEx(&v4->Ref.SpinLock, 0, (enum _NDIS_REFERENCE_STATUS *)&v7);
    v5 = *((_BYTE *)NdisMiniportHandle + 32) < 6u;
    *((_DWORD *)NdisMiniportHandle + 380) = 3;
    if ( v5 )
    {
      *((_BYTE *)NdisMiniportHandle + 5281) = 1;
    }
    ndisPnPRemoveDevice((struct _NDIS_MINIPORT_BLOCK *)NdisMiniportHandle, 0);
    *((_BYTE *)NdisMiniportHandle + 5281) = 0;
    *((_DWORD *)NdisMiniportHandle + 967) = 0;
    *((_DWORD *)NdisMiniportHandle + 970) = 0;
    *((_QWORD *)NdisMiniportHandle + 508) = 7LL;
    if ( ndisMReferenceIfBlock((struct _NDIS_MINIPORT_BLOCK *)NdisMiniportHandle, 0) )
    {
      *(_DWORD *)(*((_QWORD *)NdisMiniportHandle + 505) + 1112LL) = 7;
      *(_DWORD *)(*((_QWORD *)NdisMiniportHandle + 505) + 1116LL) = 0;
      ndisNsiSyncMiniportOperStatusNotification((struct _NDIS_MINIPORT_BLOCK *)NdisMiniportHandle);
      ndisMDereferenceIfBlock((struct _NDIS_MINIPORT_BLOCK *)NdisMiniportHandle, 0);
      v3 = (struct _NDIS_M_DRIVER_BLOCK **)((char *)NdisMiniportHandle + 3760);
    }
    if ( ndisIsMiniportStarted((struct _NDIS_MINIPORT_BLOCK *)NdisMiniportHandle) )
    {
      ndisDeQueueMiniportOnDriver((struct _NDIS_MINIPORT_BLOCK *)NdisMiniportHandle, *v3);
      ndisDereferenceDriver(*v3, 0, 2u);
    }
    ndisDereferenceMiniport((struct _NDIS_MINIPORT_BLOCK *)NdisMiniportHandle, 0x16u);
    ndisDereferenceDriver(v4, 0, 0);
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_qL(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      1u,
      0x11u,
      (LPGUID)&WPP_ae32a10e8d7438097e67c0e1d207f593_Traceguids,
      NdisMiniportHandle,
      v2);
  }
  return v2;
}
