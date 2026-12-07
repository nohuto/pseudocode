/*
 * XREFs of IpSecIsIcmpNeeded
 * Callers:
 *     IPSecInboundAcceptAuthorizeCalloutClassify
 * Callees:
 *     IPsecCopyInFixedValuesTo5Tuple
 *     IPSecDetermineSaMatchInbound
 *     IPSecIsSaUDPESP
 *     memset
 *     WfpAcquireFastReadLock
 *     WfpReleaseFastWriteLock
 *     WfpReportErrorIPSec
 */

__int64 __fastcall IpSecIsIcmpNeeded(__int16 *a1, __int64 a2, int a3, KSPIN_LOCK *a4, int *a5)
{
  int *v8; // rsi
  __int64 matched; // rbx
  int v10; // r8d
  __int64 v11; // rcx
  __int64 v13; // [rsp+20h] [rbp-78h] BYREF
  __int128 v14[6]; // [rsp+30h] [rbp-68h] BYREF
  _LOCK_STATE_EX v15; // [rsp+B0h] [rbp+18h] BYREF
  char v16; // [rsp+B3h] [rbp+1Bh]

  v16 = HIBYTE(a3);
  memset(v14, 0, 0x40uLL);
  v8 = a5;
  v13 = 0LL;
  *(_WORD *)&v15.OldIrql = 0;
  v15.Flags = 0;
  *a5 = 0;
  IPsecCopyInFixedValuesTo5Tuple(a1, (__int64)v14);
  WfpAcquireFastReadLock(&gIPsecHashtableLock, &v15);
  matched = IPSecDetermineSaMatchInbound(a2, v14, a4, &v13);
  if ( !matched )
  {
    v10 = 1;
    v11 = v13;
    if ( *a1 == 44 && (unsigned int)IPSecIsSaUDPESP(v13) && (*(_DWORD *)(v11 + 504) & 0x5000) == 0x5000 )
    {
      *v8 = v10;
    }
    if ( (*(_DWORD *)(v11 + 504) & 0x40000000) != 0 )
    {
      *v8 = v10;
    }
  }
  WfpReleaseFastWriteLock(&gIPsecHashtableLock, &v15);
  if ( matched )
  {
    WfpReportErrorIPSec(matched, "IpSecIsIcmpNeeded", 5823LL);
  }
  return matched;
}
