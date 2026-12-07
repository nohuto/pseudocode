/*
 * XREFs of NdisIfQueryBindingIfIndex
 * Callers:
 *     <none>
 * Callees:
 *     ?ndisIfQueryBindingMiniportIfIndex@@YAHPEAU_NDIS_MINIPORT_BLOCK@@PEAKPEAT_NET_LUID_LH@@12@Z
 *     WPP_RECORDER_SF_q
 */

NDIS_STATUS __stdcall NdisIfQueryBindingIfIndex(
        NDIS_HANDLE NdisBindingHandle,
        PNET_IFINDEX pBoundIfIndex,
        PNET_LUID pBoundIfNetLuid,
        PNET_IFINDEX pLowestIfIndex,
        PNET_LUID pLowestIfNetLuid)
{
  struct _NDIS_MINIPORT_BLOCK *v5; // r14
  NDIS_STATUS result; // eax
  NDIS_STATUS v11; // ebx

  v5 = (struct _NDIS_MINIPORT_BLOCK *)*((_QWORD *)NdisBindingHandle + 2);
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_q(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      0x16u,
      0xCu,
      (LPGUID)&WPP_3d61bbabecaa38aa84130e7e4a2da4d6_Traceguids,
      NdisBindingHandle);
  }
  result = ndisIfQueryBindingMiniportIfIndex(v5, pBoundIfIndex, pBoundIfNetLuid, pLowestIfIndex, pLowestIfNetLuid);
  v11 = result;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_q(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      0x16u,
      0xDu,
      (LPGUID)&WPP_3d61bbabecaa38aa84130e7e4a2da4d6_Traceguids,
      NdisBindingHandle);
    return v11;
  }
  return result;
}
