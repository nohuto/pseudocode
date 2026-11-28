/*
 * XREFs of IpSecAleDestroyExtensibleContext @ 0x14019D0C0
 * Callers:
 *     WfpAleFreeRemoteEndpoint @ 0x1400A8020 (WfpAleFreeRemoteEndpoint.c)
 *     WfpAleFreeAleIpsecContext @ 0x1400F19B0 (WfpAleFreeAleIpsecContext.c)
 *     WfpAlepEndpointCleanup @ 0x140130D30 (WfpAlepEndpointCleanup.c)
 *     WfpAleTransferAleIpsecContext @ 0x14013A00C (WfpAleTransferAleIpsecContext.c)
 *     IPsecDestroyAleDiscardState @ 0x1401999DC (IPsecDestroyAleDiscardState.c)
 * Callees:
 *     IPSecDerefNsConnEntryAleOwnership @ 0x14026CCA4 (IPSecDerefNsConnEntryAleOwnership.c)
 *     IPSecReleaseReadLockConnDb @ 0x140282028 (IPSecReleaseReadLockConnDb.c)
 *     IPSecAcquireWriteLockConnDb @ 0x140282948 (IPSecAcquireWriteLockConnDb.c)
 */

__int64 __fastcall IpSecAleDestroyExtensibleContext(__int64 *a1)
{
  __int16 v3; // [rsp+30h] [rbp+8h] BYREF
  char v4; // [rsp+32h] [rbp+Ah]
  __int64 v5; // [rsp+38h] [rbp+10h] BYREF

  v3 = 0;
  v4 = 0;
  v5 = *a1;
  IPSecAcquireWriteLockConnDb(&v3);
  IPSecDerefNsConnEntryAleOwnership(&v5);
  *a1 = 0LL;
  return IPSecReleaseReadLockConnDb(&v3);
}
