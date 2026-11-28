/*
 * XREFs of IPsecGetCachedSA @ 0x14019DA14
 * Callers:
 *     IpSecFwPacketsProcessing @ 0x14010CB40 (IpSecFwPacketsProcessing.c)
 *     IPsecFwInboundVerifyPacketAgainstCachedSA @ 0x140199C90 (IPsecFwInboundVerifyPacketAgainstCachedSA.c)
 * Callees:
 *     WfpReleaseFastWriteLock @ 0x1400ABC30 (WfpReleaseFastWriteLock.c)
 *     WfpAcquireFastReadLock @ 0x1400AE5F0 (WfpAcquireFastReadLock.c)
 *     IPSecRefSa @ 0x140278CB4 (IPSecRefSa.c)
 *     IPSecIsSaZombie @ 0x140282B04 (IPSecIsSaZombie.c)
 */

__int64 __fastcall IPsecGetCachedSA(__int64 a1, int a2)
{
  __int64 v3; // rbx
  __int64 v4; // rcx
  struct _LOCK_STATE_EX v6; // [rsp+38h] [rbp+10h] BYREF
  char v7; // [rsp+3Bh] [rbp+13h]

  v7 = HIBYTE(a2);
  *(_WORD *)&v6.OldIrql = 0;
  v6.Flags = 0;
  v3 = 0LL;
  WfpAcquireFastReadLock((PNDIS_RW_LOCK_EX *)a1, &v6);
  if ( *(_QWORD *)(a1 + 8) && !(unsigned int)IPSecIsSaZombie() )
  {
    v3 = v4;
    IPSecRefSa(v4, v4);
  }
  WfpReleaseFastWriteLock((PNDIS_RW_LOCK_EX *)a1, &v6);
  return v3;
}
