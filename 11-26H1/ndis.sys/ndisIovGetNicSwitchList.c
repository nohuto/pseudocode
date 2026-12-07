/*
 * XREFs of ?ndisIovGetNicSwitchList@@YAHPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_NIC_SWITCH_CAPABILITIES@@PEAU_NDIS_SRIOV_CAPABILITIES@@PEAPEAU_NDIS_NIC_SWITCH_INFO_ARRAY@@@Z
 * Callers:
 *     ?ndisAttachFilterInner@@YAHPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_FILTER_DRIVER_BLOCK@@KPEAUNDIS_BIND_FILTER_LINK@@@Z
 *     ?ndisBindNdis6Protocol@@YAHPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_PROTOCOL_BLOCK@@@Z
 * Callees:
 *     ?ndisIovCopyNicSwitchInfo@@YAXPEAU_NDIS_NIC_SWITCH_INFO@@PEAU_NDIS_NIC_SWITCH_BLOCK@@PEAU_NDIS_NIC_SWITCH_CAPABILITIES@@@Z
 *     ?ndisIovNicSwitchWithoutIovSupported@@YAEPEAU_NDIS_NIC_SWITCH_CAPABILITIES@@@Z
 *     WPP_RECORDER_SF_q
 *     WPP_RECORDER_SF_qL
 */

__int64 __fastcall ndisIovGetNicSwitchList(
        struct _NDIS_MINIPORT_BLOCK *a1,
        struct _NDIS_NIC_SWITCH_CAPABILITIES *a2,
        struct _NDIS_SRIOV_CAPABILITIES *a3,
        struct _NDIS_NIC_SWITCH_INFO_ARRAY **a4)
{
  unsigned int v4; // r13d
  unsigned int v6; // edi
  KIRQL v10; // r14
  struct _NDIS_NIC_SWITCH_INFO_ARRAY *Pool2; // rax
  struct _NDIS_NIC_SWITCH_INFO *v12; // rbp
  _LIST_ENTRY *i; // r15

  v4 = 0;
  v6 = 0;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_q(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      0x1Au,
      0x5Eu,
      (LPGUID)&WPP_50f1e73ef26b3e4eefa48131e3a19b75_Traceguids,
      a1);
  }
  v10 = KeAcquireSpinLockRaiseToDpc(&a1->Lock);
  a1->MiniportThread = KeGetCurrentThread();
  *a4 = 0LL;
  if ( ndisIovNicSwitchWithoutIovSupported(a2) || a3 && a2 && (a3->SriovCapabilities & 3) == 3 )
  {
    Pool2 = (struct _NDIS_NIC_SWITCH_INFO_ARRAY *)ExAllocatePool2(
                                                    POOL_FLAG_NON_PAGED,
                                                    572 * a1->NumSwitches + 16,
                                                    'oiDN');
    *a4 = Pool2;
    if ( Pool2 )
    {
      Pool2->Header.Type = 0x80;
      (*a4)->Header.Revision = 1;
      (*a4)->Header.Size = 16;
      (*a4)->FirstElementOffset = 16;
      (*a4)->NumElements = a1->NumSwitches;
      (*a4)->ElementSize = 572;
      v12 = (struct _NDIS_NIC_SWITCH_INFO *)(&(*a4)->Header.Type + (*a4)->FirstElementOffset);
      for ( i = a1->NicSwitchList.Flink; i != &a1->NicSwitchList; ++v4 )
      {
        if ( v4 >= a1->NumSwitches )
        {
          break;
        }
        ndisIovCopyNicSwitchInfo(v12, (struct _NDIS_NIC_SWITCH_BLOCK *)i, a2);
        i = i->Flink;
        ++v12;
      }
    }
    else
    {
      v6 = -1073741670;
    }
  }
  a1->MiniportThread = 0LL;
  KeReleaseSpinLock(&a1->Lock, v10);
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_qL(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      0x1Au,
      0x5Fu,
      (LPGUID)&WPP_50f1e73ef26b3e4eefa48131e3a19b75_Traceguids,
      a1,
      v6);
  }
  return v6;
}
