/*
 * XREFs of ?ndisMSetMiniportReadyForBinding@@YAXPEAU_NDIS_MINIPORT_BLOCK@@_NW4NDIS_DO_NOT_BIND_REASON@@W4CallRunMode@@@Z
 * Callers:
 *     ?ndisDevicePowerOn@@YAXPEAX@Z
 *     ?ndisIfDeregisterInterfaceEx@@YAXKW4CallRunMode@@@Z
 *     ?ndisIMInitializeDeviceInstanceInternal@@YAHPEAU_NDIS_MINIPORT_BLOCK@@PEAX@Z
 *     ?ndisPmHaltMiniport@@_Y2PAGENPNP@@AXPEAU_NDIS_MINIPORT_BLOCK@@@Z
 *     ?ndisPnPPortActivation@@YAHPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NET_PNP_EVENT_NOTIFICATION@@@Z
 *     ?ndisPnPPortDeactivation@@YAHPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NET_PNP_EVENT_NOTIFICATION@@@Z
 *     ?ndisPnPRemoveDevice@@YAXPEAU_NDIS_MINIPORT_BLOCK@@E@Z
 *     ?ndisStartDeviceSynchronous@@YAJPEAU_NDIS_MINIPORT_BLOCK@@PEAU_IRP@@@Z
 *     NdisLWMStartNetworkInterface
 *     ndisMiniportDeviceReadyNotification
 *     NdisWdfMiniportStarted
 * Callees:
 *     ?ApplyBindChanges@BindEngine@Ndis@@QEAAXW4CallRunMode@@_N@Z
 *     ?EndPolicyUpdates@BindEngine@Ndis@@QEAAXXZ
 *     ?ndisGetBindLinkNameForTracing@@YAXPEAU_NDIS_MINIPORT_BLOCK@@PEAUNDIS_PNPTRACE_LOCALS@@@Z
 *     ?ndisInitialBindCompleted@@YAXPEAU_NDIS_MINIPORT_BLOCK@@@Z
 *     memset
 *     WPP_RECORDER_SF_Ld
 *     WPP_RECORDER_SF_LZq
 */

void __fastcall ndisMSetMiniportReadyForBinding(
        struct _NDIS_MINIPORT_BLOCK *a1,
        char a2,
        unsigned int a3,
        enum CallRunMode a4)
{
  unsigned int m_unbindReasons; // r8d
  int v9; // ecx
  int v10; // eax
  __int64 v11; // rdx
  __int64 v12; // rdx
  __int64 v13; // r8
  __int64 v14; // r8
  __int64 v15; // [rsp+28h] [rbp-C0h]
  char v16[160]; // [rsp+40h] [rbp-A8h] BYREF

  KeEnterCriticalRegion();
  ExAcquirePushLockExclusiveEx((PULONG_PTR)&a1->BindEngine.m_lock, 0);
  m_unbindReasons = a1->Bindings.Miniport.m_unbindReasons;
  v9 = 0;
  v10 = 0;
  if ( a2 )
  {
    v12 = m_unbindReasons & ~a3;
    a1->Bindings.Miniport.m_unbindReasons = v12;
    LOBYTE(v10) = (m_unbindReasons & ~a3) != 0;
    LOBYTE(v9) = m_unbindReasons != 0;
    if ( v9 != v10 || !a1->Bindings.Miniport.Miniport )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
        && WPP_GLOBAL_Control->AutoLogVerboseEnabled )
      {
        WPP_RECORDER_SF_Ld(
          WPP_GLOBAL_Control->AutoLogContext,
          5u,
          0x1Cu,
          0xEu,
          (LPGUID)&WPP_190ea6b10f113182d35a903b93524bb3_Traceguids,
          m_unbindReasons,
          m_unbindReasons & ~a3);
      }
      a1->Bindings.Miniport.Miniport->BindEngine.m_isDirty = 1;
      memset(v16, 0, sizeof(v16));
      if ( (unsigned __int8)byte_140124B5B >= 4u )
      {
        ndisGetBindLinkNameForTracing(a1, (struct NDIS_PNPTRACE_LOCALS *)v16);
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          LODWORD(v15) = a3;
          WPP_RECORDER_SF_LZq(
            WPP_GLOBAL_Control->AutoLogContext,
            v12,
            v13,
            0x102u,
            (LPGUID)&WPP_25b834d1ac3037e5d4b0474774a88db6_Traceguids,
            v15,
            *(_QWORD *)&v16[8],
            *(_QWORD *)v16);
        }
      }
    }
    Ndis::BindEngine::EndPolicyUpdates(&a1->BindEngine, (struct _NDIS_MINIPORT_BLOCK *)v12);
    Ndis::BindEngine::ApplyBindChanges(&a1->BindEngine, a4, 0);
    if ( (a3 & 2) != 0 )
    {
      ndisInitialBindCompleted(a1);
    }
  }
  else
  {
    v11 = a3 | m_unbindReasons;
    a1->Bindings.Miniport.m_unbindReasons = v11;
    LOBYTE(v10) = (a3 | m_unbindReasons) != 0;
    LOBYTE(v9) = m_unbindReasons != 0;
    if ( v9 != v10 || !a1->Bindings.Miniport.Miniport )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
        && WPP_GLOBAL_Control->AutoLogVerboseEnabled )
      {
        WPP_RECORDER_SF_Ld(
          WPP_GLOBAL_Control->AutoLogContext,
          5u,
          0x1Cu,
          0xEu,
          (LPGUID)&WPP_190ea6b10f113182d35a903b93524bb3_Traceguids,
          m_unbindReasons,
          a3 | m_unbindReasons);
      }
      a1->Bindings.Miniport.Miniport->BindEngine.m_isDirty = 1;
      memset(v16, 0, sizeof(v16));
      if ( (unsigned __int8)byte_140124B5B >= 4u )
      {
        ndisGetBindLinkNameForTracing(a1, (struct NDIS_PNPTRACE_LOCALS *)v16);
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          LODWORD(v15) = a3;
          WPP_RECORDER_SF_LZq(
            WPP_GLOBAL_Control->AutoLogContext,
            v11,
            v14,
            0x103u,
            (LPGUID)&WPP_25b834d1ac3037e5d4b0474774a88db6_Traceguids,
            v15,
            *(_QWORD *)&v16[8],
            *(_QWORD *)v16);
        }
      }
    }
    Ndis::BindEngine::EndPolicyUpdates(&a1->BindEngine, (struct _NDIS_MINIPORT_BLOCK *)v11);
    Ndis::BindEngine::ApplyBindChanges(&a1->BindEngine, a4, 0);
  }
}
