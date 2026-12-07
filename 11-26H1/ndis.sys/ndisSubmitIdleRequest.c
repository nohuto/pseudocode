/*
 * XREFs of ?ndisSubmitIdleRequest@@YAHPEAU_NDIS_MINIPORT_BLOCK@@E@Z
 * Callers:
 *     ?ndisNicQuietCheckRef@@YAJPEAU_NDIS_MINIPORT_BLOCK@@@Z
 *     ?ndisSSIdleTimerWorkItem@@YAXPEAU_NDIS_WORK_ITEM@@PEAX@Z
 * Callees:
 *     ?ndisClearIdleTimer@@YAXPEAU_NDIS_MINIPORT_BLOCK@@@Z
 *     ?ndisDereferenceMiniport@@YAXPEAU_NDIS_MINIPORT_BLOCK@@W4_NDIS_MP_REFTAG@@@Z
 *     ?ndisLogMiniportEvent@@YAXPEAU_NDIS_MINIPORT_BLOCK@@W4_NDIS_MINIPORT_EVENT@@@Z
 *     ?ndisNicAutoPowerSaverControlIdleTimer@@YAXPEAU_NDIS_MINIPORT_BLOCK@@@Z
 *     ?ndisReferenceMiniport@@YAEPEAU_NDIS_MINIPORT_BLOCK@@W4_NDIS_MP_REFTAG@@@Z
 *     ?ndisShouldEngageNicAutoPowerSaver@@YAEPEAU_NDIS_MINIPORT_BLOCK@@@Z
 *     _guard_dispatch_icall
 *     McTemplateK0q_EtwWriteTransfer
 *     McTemplateK0qq_EtwWriteTransfer
 *     WPP_RECORDER_SF_Lq
 *     WPP_RECORDER_SF_qD
 */

__int64 __fastcall ndisSubmitIdleRequest(struct _NDIS_MINIPORT_BLOCK *a1, unsigned __int8 a2)
{
  struct _NDIS_SELECTIVE_SUSPEND *SelectiveSuspend; // rbp
  int v4; // esi
  __int64 result; // rax
  KIRQL v6; // r14
  int v7; // r12d
  unsigned int v8; // esi
  _UNKNOWN **v9; // rcx
  _UNKNOWN **v10; // rcx
  int v11; // ebx
  KIRQL v12; // al
  KIRQL v13; // di
  unsigned int v14; // ecx
  LPGUID MessageGuid; // [rsp+20h] [rbp-38h]

  SelectiveSuspend = a1->SelectiveSuspend;
  v4 = a2;
  if ( a2 || (a1->PMHardwareCapabilities.Flags & 4) == 0 || ndisShouldEngageNicAutoPowerSaver(a1) )
  {
    v6 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)SelectiveSuspend);
    if ( (*((_DWORD *)SelectiveSuspend + 126) & 0x404) != 0 || !(unsigned __int8)ndisReferenceMiniport(a1, 0x15u) )
    {
      v11 = *((_DWORD *)SelectiveSuspend + 126) >> 2;
      KeReleaseSpinLock((PKSPIN_LOCK)SelectiveSuspend, v6);
      result = 3221291025LL;
      if ( (v11 & 1) != 0 )
      {
        return 259LL;
      }
    }
    else
    {
      v7 = v4;
      *((_DWORD *)SelectiveSuspend + 126) = *((_DWORD *)SelectiveSuspend + 126) ^ ((unsigned __int16)*((_DWORD *)SelectiveSuspend + 126) ^ (unsigned __int16)((_WORD)v4 << 8)) & 0x100 | 4;
      KeClearEvent((PRKEVENT)((char *)SelectiveSuspend + 200));
      KeClearEvent((PRKEVENT)((char *)SelectiveSuspend + 224));
      KeReleaseSpinLock((PKSPIN_LOCK)SelectiveSuspend, v6);
      ndisLogMiniportEvent(a1, 0x12u);
      v8 = a1->DriverHandle->IdleNotificationHandler(a1->MiniportAdapterContext, v4);
      KeSetEvent((PRKEVENT)((char *)SelectiveSuspend + 224), 0, 0);
      if ( v8 == 259 )
      {
        v9 = &WPP_RECORDER_INITIALIZED;
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          WPP_RECORDER_SF_qD(
            WPP_GLOBAL_Control->AutoLogContext,
            4u,
            0xFu,
            0xEu,
            (LPGUID)&WPP_63e371e5a248373aa5c809d99c379eef_Traceguids,
            a1,
            v7);
        }
        if ( (byte_140123041 & 8) != 0 )
        {
          McTemplateK0q_EtwWriteTransfer(
            (__int64)v9,
            &SSIdleDetected,
            &a1->InterfaceGuid,
            (a1->NetLuid.Value >> 24) & 0xFFFFFF);
        }
        ndisClearIdleTimer(a1);
        return 259LL;
      }
      else
      {
        v10 = &WPP_RECORDER_INITIALIZED;
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          WPP_RECORDER_SF_Lq(
            WPP_GLOBAL_Control->AutoLogContext,
            2u,
            0xFu,
            0xDu,
            (LPGUID)&WPP_63e371e5a248373aa5c809d99c379eef_Traceguids,
            v8,
            a1);
        }
        if ( (byte_140123041 & 8) != 0 )
        {
          LODWORD(MessageGuid) = v8;
          McTemplateK0qq_EtwWriteTransfer(
            (__int64)v10,
            &SSIdleDeclined,
            &a1->InterfaceGuid,
            (a1->NetLuid.Value >> 24) & 0xFFFFFF,
            (__int64)MessageGuid);
        }
        v12 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)SelectiveSuspend);
        v13 = v12;
        v14 = *((_DWORD *)SelectiveSuspend + 126) & 0xFFFFFEFF;
        *((_DWORD *)SelectiveSuspend + 126) = v14;
        if ( (v14 & 4) != 0 )
        {
          *((_DWORD *)SelectiveSuspend + 126) = v14 & 0xFFFFFFFB;
          KeSetEvent((PRKEVENT)((char *)SelectiveSuspend + 200), 0, 0);
          *((_DWORD *)SelectiveSuspend + 126) &= ~0x80u;
          KeReleaseSpinLock((PKSPIN_LOCK)SelectiveSuspend, v13);
          ndisDereferenceMiniport(a1, 0x15u);
        }
        else
        {
          KeReleaseSpinLock((PKSPIN_LOCK)SelectiveSuspend, v12);
        }
        return v8;
      }
    }
  }
  else
  {
    ndisNicAutoPowerSaverControlIdleTimer(a1);
    return 3221291025LL;
  }
  return result;
}
