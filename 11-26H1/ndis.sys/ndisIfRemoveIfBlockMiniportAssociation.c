/*
 * XREFs of ?ndisIfRemoveIfBlockMiniportAssociation@@YAXPEAU_NDIS_IF_BLOCK@@PEAU_NDIS_MINIPORT_BLOCK@@W4_NET_IF_ADMIN_STATUS@@@Z
 * Callers:
 *     ?ndisAddDevice@@_Y2PAGENPNP@@AJPEAUNDIS_MINIPORT_CREATION_CONFIG@@PEAPEAX@Z
 *     ?ndisPnPCompleteRemoveDevice@@YAXPEAU_NDIS_MINIPORT_BLOCK@@@Z
 * Callees:
 *     ?ndisNsiSyncMiniportOperStatusNotification@@YAXPEAU_NDIS_MINIPORT_BLOCK@@@Z
 *     ndisIfDetachMiniportBlock
 *     ndisNsiSyncMiniportMediaConnectStateNotification
 *     WPP_RECORDER_SF_qq
 */

void __fastcall ndisIfRemoveIfBlockMiniportAssociation(
        struct _NDIS_IF_BLOCK *a1,
        struct _NDIS_MINIPORT_BLOCK *a2,
        enum _NET_IF_ADMIN_STATUS a3)
{
  _NDIS_IF_BLOCK *IfBlock; // rax
  _NDIS_IF_BLOCK *v7; // rax

  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_qq(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      0x16u,
      0x12u,
      (LPGUID)&WPP_3d61bbabecaa38aa84130e7e4a2da4d6_Traceguids,
      a1,
      a2);
  }
  a2->IfBlock->ifOperStatusFlags = 0;
  a2->IfBlock->ifAdminStatus = a3;
  IfBlock = a2->IfBlock;
  if ( IfBlock->ifOperStatus != NET_IF_OPER_STATUS_DOWN )
  {
    IfBlock->ifOperStatus = NET_IF_OPER_STATUS_DOWN;
    ndisNsiSyncMiniportOperStatusNotification(a2);
  }
  v7 = a2->IfBlock;
  if ( v7->MediaConnectState )
  {
    v7->MediaConnectState = MediaConnectStateUnknown;
    ndisNsiSyncMiniportMediaConnectStateNotification((__int64)a2);
  }
  ndisIfDetachMiniportBlock(a2);
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_qq(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      0x16u,
      0x13u,
      (LPGUID)&WPP_3d61bbabecaa38aa84130e7e4a2da4d6_Traceguids,
      a1,
      a2);
  }
}
