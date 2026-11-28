/*
 * XREFs of IpSecIsIcmpNeeded @ 0x1C01FC17C
 * Callers:
 *     IPSecInboundAcceptAuthorizeCalloutClassify @ 0x1C01F9380 (IPSecInboundAcceptAuthorizeCalloutClassify.c)
 * Callees:
 *     WfpReleaseFastWriteLock @ 0x1C00035F0 (WfpReleaseFastWriteLock.c)
 *     WfpAcquireFastReadLock @ 0x1C0005CAC (WfpAcquireFastReadLock.c)
 *     memset @ 0x1C00B4400 (memset.c)
 *     WfpReportErrorIPSec @ 0x1C0154178 (WfpReportErrorIPSec.c)
 *     IPsecCopyInFixedValuesTo5Tuple @ 0x1C0173734 (IPsecCopyInFixedValuesTo5Tuple.c)
 *     IPSecDetermineSaMatchInbound @ 0x1C017432C (IPSecDetermineSaMatchInbound.c)
 *     IPSecIsSaUDPESP @ 0x1C01FE6F4 (IPSecIsSaUDPESP.c)
 */

__int64 __fastcall IpSecIsIcmpNeeded(unsigned __int16 *a1, __int64 a2, __int64 a3, __int64 a4, int *a5)
{
  int *v8; // rsi
  __int64 matched; // rbx
  int v10; // r8d
  __int64 v11; // rcx
  __int64 v13; // [rsp+20h] [rbp-58h] BYREF
  __int128 v14[4]; // [rsp+30h] [rbp-48h] BYREF

  memset(v14, 0, sizeof(v14));
  v8 = a5;
  v13 = 0LL;
  *a5 = 0;
  IPsecCopyInFixedValuesTo5Tuple(a1, (__int64)v14);
  WfpAcquireFastReadLock(&gIPsecHashtableLock, (struct _LOCK_STATE_EX *)&a5);
  matched = IPSecDetermineSaMatchInbound(a2, v14, a4, (__int64)&v13);
  if ( !matched )
  {
    v10 = 1;
    v11 = v13;
    if ( *a1 == 44 && (unsigned int)IPSecIsSaUDPESP(v13) && (*(_DWORD *)(v11 + 464) & 0x5000) == 0x5000 )
      *v8 = v10;
    if ( (*(_DWORD *)(v11 + 464) & 0x40000000) != 0 )
      *v8 = v10;
  }
  WfpReleaseFastWriteLock(&gIPsecHashtableLock, (struct _LOCK_STATE_EX *)&a5);
  if ( matched )
    WfpReportErrorIPSec(matched, "IpSecIsIcmpNeeded");
  return matched;
}
