/*
 * XREFs of IPSecGetIPHeaderFromNetBufferList @ 0x1402687C4
 * Callers:
 *     IppPacketizeDatagrams @ 0x140069FE0 (IppPacketizeDatagrams.c)
 *     IPsecReceiveSecureNbl @ 0x14019AA60 (IPsecReceiveSecureNbl.c)
 *     IPsecGetDontFragmentSettingOnFwdPath @ 0x140269704 (IPsecGetDontFragmentSettingOnFwdPath.c)
 * Callees:
 *     IPSecGetIPHeaderFromNetBuffer @ 0x1402687E0 (IPSecGetIPHeaderFromNetBuffer.c)
 */

__int64 __fastcall IPSecGetIPHeaderFromNetBufferList(__int64 a1)
{
  return IPSecGetIPHeaderFromNetBuffer(*(_QWORD *)(a1 + 8));
}
