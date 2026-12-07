/*
 * XREFs of ?ndisEnableWppTracingCallback@@YAXPEBU_GUID@@_JEKE@Z
 * Callers:
 *     WppClassicProviderCallback
 *     WppTraceCallback
 * Callees:
 *     ?ndisDereferenceMiniport@@YAXPEAU_NDIS_MINIPORT_BLOCK@@W4_NDIS_MP_REFTAG@@@Z
 *     ?ndisReferenceMiniport@@YAEPEAU_NDIS_MINIPORT_BLOCK@@W4_NDIS_MP_REFTAG@@@Z
 *     ndisMEmitTraceRundown
 *     ndisWppExtendedCallback
 *     WPP_RECORDER_SF_
 *     WPP_RECORDER_SF_qq
 */

void __fastcall ndisEnableWppTracingCallback(const struct _GUID *a1, __int64 a2, char a3, int a4, char a5)
{
  char v6; // di
  int v7; // esi
  char v8; // r8
  KIRQL v9; // al
  struct _NDIS_MINIPORT_BLOCK *v10; // rbx
  KIRQL v11; // di

  v6 = a4;
  v7 = 0;
  ndisWppExtendedCallback(a3, a4, a5);
  if ( a3 && (v6 & 2) != 0 && v8 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_(
        WPP_GLOBAL_Control->AutoLogContext,
        1u,
        2u,
        0x17u,
        (LPGUID)&WPP_2b999a71c1833f297665e6fbb09ed696_Traceguids);
    }
    v9 = KeAcquireSpinLockRaiseToDpc(&ndisMiniportListLock);
    v10 = ndisMiniportList;
    v11 = v9;
    while ( v10 )
    {
      if ( (unsigned int)++v7 > 1 && WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_SF_(
          WPP_GLOBAL_Control->AutoLogContext,
          1u,
          2u,
          0x18u,
          (LPGUID)&WPP_2b999a71c1833f297665e6fbb09ed696_Traceguids);
      }
      if ( v10->PnPDeviceState == NdisPnPDeviceStarted && (unsigned __int8)ndisReferenceMiniport(v10, 0x54u) )
      {
        KeReleaseSpinLock(&ndisMiniportListLock, v11);
        ndisMEmitTraceRundown(v10);
        v11 = KeAcquireSpinLockRaiseToDpc(&ndisMiniportListLock);
        ndisDereferenceMiniport(v10, 0x54u);
      }
      else if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_SF_qq(
          WPP_GLOBAL_Control->AutoLogContext,
          1u,
          2u,
          0x19u,
          (LPGUID)&WPP_2b999a71c1833f297665e6fbb09ed696_Traceguids,
          v10,
          v10->DriverHandle);
      }
      v10 = v10->NextGlobalMiniport;
    }
    KeReleaseSpinLock(&ndisMiniportListLock, v11);
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_(
        WPP_GLOBAL_Control->AutoLogContext,
        1u,
        2u,
        0x1Au,
        (LPGUID)&WPP_2b999a71c1833f297665e6fbb09ed696_Traceguids);
    }
  }
}
