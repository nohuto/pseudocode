/*
 * XREFs of IPSecGetIPHeaderFromNetBuffer @ 0x1C01F5B8C
 * Callers:
 *     IPSecGetIPHeaderFromNetBufferList @ 0x1C01F5BB8 (IPSecGetIPHeaderFromNetBufferList.c)
 *     IPsecGetDontFragmentSettingOnFwdPath @ 0x1C01F76A8 (IPsecGetDontFragmentSettingOnFwdPath.c)
 *     IpSecOutboundPktTunnelProcessingCommon @ 0x1C01F8528 (IpSecOutboundPktTunnelProcessingCommon.c)
 *     IPSecCalculateIPHeaderChecksumBeforeTunneling @ 0x1C0202FF4 (IPSecCalculateIPHeaderChecksumBeforeTunneling.c)
 * Callees:
 *     <none>
 */

PVOID __fastcall IPSecGetIPHeaderFromNetBuffer(struct _NET_BUFFER *a1, void *a2, int a3)
{
  bool v3; // zf
  ULONG v5; // edx

  v3 = a3 == 0;
  v5 = 20;
  if ( !v3 )
    v5 = 40;
  return NdisGetDataBuffer(a1, v5, a2, 4u, 0);
}
