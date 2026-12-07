/*
 * XREFs of ?ndisIfUpdateFilterIfStack@@YAXPEAU_NDIS_MINIPORT_BLOCK@@@Z
 * Callers:
 *     ?ndisAttachFilterInner@@YAHPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_FILTER_DRIVER_BLOCK@@KPEAUNDIS_BIND_FILTER_LINK@@@Z
 *     ?ndisFilterAttachCleanUp@@YAXPEAU_NDIS_FILTER_BLOCK@@PEAU_NDIS_MINIPORT_BLOCK@@E@Z
 *     ?ndisIfUpdateInterfaceIsolationNetworkIdLocked@@YAJPEAU_NDIS_IF_BLOCK@@AEBU_GUID@@E@Z
 * Callees:
 *     ?ndisIfFindInterface@@YAPEAU_NDIS_IF_BLOCK@@K@Z
 *     ?ndisNsiChangeInterfaceInfo@@YAJPEAU_NDIS_IF_BLOCK@@PEAU_NDIS_NSI_INTERFACE_INFORMATION_RW@@KKPEAK@Z
 *     __security_check_cookie
 *     memset
 *     WPP_RECORDER_SF_q
 */

void __fastcall ndisIfUpdateFilterIfStack(struct _NDIS_MINIPORT_BLOCK *a1)
{
  unsigned int IfIndex; // edi
  struct _NDIS_IF_BLOCK *Interface; // rax
  unsigned int HigherLayerIfCount; // edx
  PVOID *v5; // rax
  unsigned int v6; // r8d
  PVOID *v7; // rbx
  struct _NDIS_IF_BLOCK *v8; // rbx
  unsigned int v9[4]; // [rsp+30h] [rbp-498h] BYREF
  _OWORD v10[69]; // [rsp+40h] [rbp-488h] BYREF

  IfIndex = a1->IfIndex;
  memset(v10, 0, 0x444uLL);
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_q(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      0x16u,
      0xEu,
      (LPGUID)&WPP_18d3cc1af93e36e581740cabd8754bec_Traceguids,
      a1);
  }
  KeAcquireSpinLockAtDpcLevel(&qword_1401249E8);
  Interface = ndisIfFindInterface(IfIndex);
  v10[0] = Interface->NetworkGuid;
  HigherLayerIfCount = Interface->HigherLayerIfCount;
  if ( HigherLayerIfCount )
  {
LABEL_4:
    v5 = (PVOID *)P;
    v6 = 0;
    while ( v5 != &P && v6 < HigherLayerIfCount )
    {
      v7 = v5;
      v5 = (PVOID *)*v5;
      if ( *((_DWORD *)v7 + 5) == IfIndex )
      {
        v8 = (struct _NDIS_IF_BLOCK *)v7[3];
        ++v6;
        if ( v8 )
        {
          if ( (v8->Flags & 2) != 0 )
          {
            v9[0] = 0;
            ndisNsiChangeInterfaceInfo(v8, (struct _NDIS_NSI_INTERFACE_INFORMATION_RW *)v10, 16, 0, v9);
            HigherLayerIfCount = v8->HigherLayerIfCount;
            IfIndex = v8->ifIndex;
            if ( HigherLayerIfCount )
            {
              goto LABEL_4;
            }
            break;
          }
        }
      }
    }
  }
  KeReleaseSpinLockFromDpcLevel(&qword_1401249E8);
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_q(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      0x16u,
      0xFu,
      (LPGUID)&WPP_18d3cc1af93e36e581740cabd8754bec_Traceguids,
      a1);
  }
}
