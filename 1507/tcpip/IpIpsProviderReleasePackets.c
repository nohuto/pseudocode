/*
 * XREFs of IpIpsProviderReleasePackets @ 0x1C0166880
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall IpIpsProviderReleasePackets(__int64 a1, __int64 a2)
{
  return NetioDereferenceNetBufferListChain(*(_QWORD *)(a2 + 8), 0LL);
}
