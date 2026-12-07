/*
 * XREFs of IPsecCacheSA
 * Callers:
 *     IPsecFwInboundVerifyPacketAgainstCachedSA
 *     IpSecFwPacketsProcessing
 * Callees:
 *     IPSecDeRefSa
 *     IPSecIsSaZombie
 *     IPSecRefSa
 *     WfpAcquireFastWriteLock
 *     WfpReleaseFastWriteLock
 *     WfpReportErrorIPSec
 *     WfpReportSysErrorAsNtStatus
 */

__int64 __fastcall IPsecCacheSA(__int64 a1, volatile signed __int32 *a2)
{
  volatile signed __int32 *v2; // rsi
  __int64 v5; // rax
  __int64 v6; // rbx
  volatile signed __int32 *v7; // rcx
  __int64 v8; // rcx
  _LOCK_STATE_EX v10; // [rsp+48h] [rbp+10h] BYREF
  volatile signed __int32 *v11; // [rsp+50h] [rbp+18h] BYREF

  v2 = 0LL;
  v11 = 0LL;
  if ( !a2 )
  {
    v5 = WfpReportSysErrorAsNtStatus(a1, "IPsecCacheSA", -1071513547);
    v6 = v5;
    if ( v5 )
    {
      WfpReportErrorIPSec(v5, "IPsecCacheSA", 2158LL);
    }
    return v6;
  }
  *(_WORD *)&v10.OldIrql = 0;
  v6 = 0LL;
  v10.Flags = 0;
  WfpAcquireFastWriteLock((PNDIS_RW_LOCK_EX *)a1, &v10);
  v7 = *(volatile signed __int32 **)(a1 + 8);
  if ( v7 )
  {
    if ( !IPSecIsSaZombie((__int64)v7) )
    {
      goto LABEL_8;
    }
    v2 = v7;
    v11 = v7;
    *(_QWORD *)(a1 + 8) = 0LL;
  }
  IPSecRefSa((__int64)v7, a2);
  *(_QWORD *)(a1 + 8) = a2;
LABEL_8:
  WfpReleaseFastWriteLock((PNDIS_RW_LOCK_EX *)a1, &v10);
  if ( v2 )
  {
    IPSecDeRefSa(v8, &v11);
  }
  return v6;
}
