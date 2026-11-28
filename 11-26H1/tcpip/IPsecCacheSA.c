/*
 * XREFs of IPsecCacheSA @ 0x14019D828
 * Callers:
 *     IpSecFwPacketsProcessing @ 0x14010CB40 (IpSecFwPacketsProcessing.c)
 *     IPsecFwInboundVerifyPacketAgainstCachedSA @ 0x140199C90 (IPsecFwInboundVerifyPacketAgainstCachedSA.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x140014C30 (WfpReportSysErrorAsNtStatus.c)
 *     WfpReleaseFastWriteLock @ 0x1400ABC30 (WfpReleaseFastWriteLock.c)
 *     WfpAcquireFastWriteLock @ 0x1400ABCA0 (WfpAcquireFastWriteLock.c)
 *     WfpReportErrorIPSec @ 0x1400E0EDC (WfpReportErrorIPSec.c)
 *     IPSecDeRefSa @ 0x140276B90 (IPSecDeRefSa.c)
 *     IPSecRefSa @ 0x140278CB4 (IPSecRefSa.c)
 *     IPSecIsSaZombie @ 0x140282B04 (IPSecIsSaZombie.c)
 */

__int64 __fastcall IPsecCacheSA(__int64 a1, __int64 a2)
{
  __int64 v2; // rsi
  __int64 v5; // rax
  __int64 v6; // rbx
  __int64 v7; // rcx
  __int64 v8; // rcx
  struct _LOCK_STATE_EX v10; // [rsp+48h] [rbp+10h] BYREF
  __int64 v11; // [rsp+50h] [rbp+18h] BYREF

  v2 = 0LL;
  v11 = 0LL;
  if ( !a2 )
  {
    v5 = WfpReportSysErrorAsNtStatus(a1, (int)"IPsecCacheSA", -1071513547);
    v6 = v5;
    if ( v5 )
      WfpReportErrorIPSec(v5, (int)"IPsecCacheSA", 2158);
    return v6;
  }
  *(_WORD *)&v10.OldIrql = 0;
  v6 = 0LL;
  v10.Flags = 0;
  WfpAcquireFastWriteLock((PNDIS_RW_LOCK_EX *)a1, &v10);
  v7 = *(_QWORD *)(a1 + 8);
  if ( v7 )
  {
    if ( !(unsigned int)IPSecIsSaZombie() )
      goto LABEL_8;
    v2 = v7;
    v11 = v7;
    *(_QWORD *)(a1 + 8) = 0LL;
  }
  IPSecRefSa(v7, a2);
  *(_QWORD *)(a1 + 8) = a2;
LABEL_8:
  WfpReleaseFastWriteLock((PNDIS_RW_LOCK_EX *)a1, &v10);
  if ( v2 )
    IPSecDeRefSa(v8, &v11);
  return v6;
}
