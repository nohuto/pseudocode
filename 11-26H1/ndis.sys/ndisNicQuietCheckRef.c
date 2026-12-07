/*
 * XREFs of ?ndisNicQuietCheckRef@@YAJPEAU_NDIS_MINIPORT_BLOCK@@@Z
 * Callers:
 *     ?ndisAoAcTempRefWorkItem@@YAXPEAU_NDIS_WORK_ITEM@@PEAX@Z
 *     ?ndisNicActiveHandleCleanup@@YAXPEAU_NDIS_DEVICE_OBJECT_OPEN_CONTEXT@@@Z
 * Callees:
 *     ?ndisAoAcIsD0Required@@YAEPEAU_NDIS_MINIPORT_AOAC@@@Z
 *     ?ndisCloseTimeInterval@@YAXPEA_K0@Z
 *     ?ndisRequestNicQuiet@@YAJPEAU_NDIS_MINIPORT_BLOCK@@E@Z
 *     ?ndisSelectiveSuspendStop@@YAXPEAU_NDIS_MINIPORT_BLOCK@@W4_NDIS_SS_STOP_REASON@@@Z
 *     ?ndisSelectiveSuspendStopWdf@@YAXPEAU_NDIS_MINIPORT_BLOCK@@W4_NDIS_SS_STOP_REASON@@@Z
 *     ?ndisSubmitIdleRequest@@YAHPEAU_NDIS_MINIPORT_BLOCK@@E@Z
 *     ?NdisUnexpectedAoAcError@@YAXPEAU_NDIS_MINIPORT_BLOCK@@GJ@Z
 *     ?ndisUpdateCsSpuriousWakeStats@@YAXPEAU_NDIS_MINIPORT_AOAC@@W4_NDIS_PM_WAKE_REASON_TYPE@@@Z
 *     Feature_SSSurpriseRemoval_Fix__private_IsEnabledDeviceUsageNoInline
 *     WPP_RECORDER_SF_Lq
 */

__int64 __fastcall ndisNicQuietCheckRef(struct _NDIS_FILTER_BLOCK *a1)
{
  struct _NDIS_MINIPORT_AOAC *m_ptr; // rsi
  KIRQL v3; // di
  unsigned int v4; // r14d
  struct _NDIS_SELECTIVE_SUSPEND **p_PendingOidRequest; // rdi
  KIRQL v6; // al
  KIRQL v7; // di
  _DEVICE_POWER_STATE SupportedFilterTests; // eax
  KIRQL v10; // al
  int v11; // edi
  int v12; // eax

  m_ptr = (struct _NDIS_MINIPORT_AOAC *)a1[3].PendingOidWatchdog.m_ptr;
  v3 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)m_ptr);
  if ( !ndisAoAcIsD0Required(m_ptr) && !*((_DWORD *)m_ptr + 94) )
  {
    *((_DWORD *)m_ptr + 94) = 1;
    KeClearEvent((PRKEVENT)((char *)m_ptr + 392));
    KeClearEvent((PRKEVENT)((char *)m_ptr + 416));
    ndisCloseTimeInterval((unsigned __int64 *)m_ptr + 104, (unsigned __int64 *)m_ptr + 102);
    if ( (*((_DWORD *)m_ptr + 97) & 1) != 0 && LODWORD(a1[3].StackExpansionFallback.WorkItem.List.Flink) == 65534 )
    {
      ++*((_DWORD *)m_ptr + 213);
      ndisUpdateCsSpuriousWakeStats(m_ptr, 0xFFFEu);
    }
    v4 = 0;
    *((_DWORD *)m_ptr + 97) = 0;
    *((_DWORD *)m_ptr + 271) = 0;
    KeReleaseSpinLock((PKSPIN_LOCK)m_ptr, v3);
    p_PendingOidRequest = (struct _NDIS_SELECTIVE_SUSPEND **)&a1[3].PendingOidRequest;
    if ( (unsigned int)Feature_SSSurpriseRemoval_Fix__private_IsEnabledDeviceUsageNoInline() )
    {
      if ( !*p_PendingOidRequest )
      {
        goto LABEL_8;
      }
      if ( (LODWORD(a1->HigherFilter) & 0x80u) != 0 )
      {
        ndisSelectiveSuspendStopWdf(a1, 7);
LABEL_15:
        if ( *p_PendingOidRequest )
        {
          if ( (BYTE4(a1->HigherFilter) & 0x60) == 0x60 )
          {
            SupportedFilterTests = a1->ReceiveFilterHwCapabilities.SupportedFilterTests;
            if ( SupportedFilterTests == PowerDeviceD1 || (unsigned int)(SupportedFilterTests - 3) <= 1 )
            {
              v10 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)m_ptr);
              *((_BYTE *)m_ptr + 384) = 0;
              KeReleaseSpinLock((PKSPIN_LOCK)m_ptr, v10);
              v11 = ndisSubmitIdleRequest((struct _NDIS_MINIPORT_BLOCK *)a1, 1u);
              if ( v11 == 259 )
              {
                goto LABEL_10;
              }
              NdisUnexpectedAoAcError((struct _NDIS_MINIPORT_BLOCK *)a1, 3LL, 0LL);
              if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
              {
                WPP_RECORDER_SF_Lq(
                  WPP_GLOBAL_Control->AutoLogContext,
                  2u,
                  0xEu,
                  0x1Cu,
                  (LPGUID)&WPP_64b491f4d22c35747c5821aad1f382d9_Traceguids,
                  v11,
                  a1);
              }
              v4 = -1073741823;
              goto LABEL_9;
            }
          }
        }
LABEL_8:
        v4 = ndisRequestNicQuiet((struct _NDIS_MINIPORT_BLOCK *)a1, 0);
        if ( !v4 )
        {
LABEL_10:
          KeSetEvent((PRKEVENT)((char *)m_ptr + 416), 0, 0);
          return v4;
        }
LABEL_9:
        v6 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)m_ptr);
        *((_DWORD *)m_ptr + 94) = 4;
        v7 = v6;
        KeSetEvent((PRKEVENT)((char *)m_ptr + 392), 0, 0);
        KeReleaseSpinLock((PKSPIN_LOCK)m_ptr, v7);
        goto LABEL_10;
      }
    }
    else if ( !*p_PendingOidRequest )
    {
      goto LABEL_8;
    }
    ndisSelectiveSuspendStop((struct _NDIS_MINIPORT_BLOCK *)a1, 7);
    goto LABEL_15;
  }
  v12 = *((_DWORD *)m_ptr + 94);
  if ( v12 == 1 || v12 == 2 )
  {
    ndisCloseTimeInterval((unsigned __int64 *)m_ptr + 105, (unsigned __int64 *)m_ptr + 103);
  }
  KeReleaseSpinLock((PKSPIN_LOCK)m_ptr, v3);
  return 0LL;
}
