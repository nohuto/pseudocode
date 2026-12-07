/*
 * XREFs of IPSecInitiateTunnelKeying
 * Callers:
 *     IPsecHandleSALookupFailure
 * Callees:
 *     __security_check_cookie
 *     IPSecAcquireWriteLockHashTable
 *     IPSecGetFilterInReverseDirection
 *     IPSecGetIndexingIdInfoFromAleEndpt
 *     IPsecGetMatchingTSPolicyIndexForOutboundPkt5Tuple
 *     IPsecGetRemoteTokensFromFwdState
 *     IPSecGetTunnelFilterFromOutboundSessionSecurityContext
 *     IPSecGetTunnelFilterIdFromOutboundContext
 *     IPSecInitiatorNegotiateSa
 *     IPSecIsInboundContextNonRasTunnel
 *     IPSecIsInboundContextTrafficSelectorEnabled
 *     IPSecIsOutboundContextFwdPath
 *     IPSecIsOutboundContextPointToSiteTunnel
 *     IPSecRefSa
 *     IPSecReleaseOwnerShipKeyModuleBlob
 *     IPSecReleaseWriteLockHashTable
 *     memset
 *     WfpReportErrorIPSec
 */

__int64 __fastcall IPSecInitiateTunnelKeying(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const GUID *a4,
        volatile signed __int32 **a5)
{
  __int64 IndexingIdInfoFromAleEndpt; // rdi
  __int64 v10; // rcx
  int v11; // edi
  _OWORD *v12; // rax
  _DWORD *v13; // rcx
  _DWORD *v14; // rcx
  __int64 v15; // rdx
  _DWORD *v16; // rcx
  __int64 v17; // rcx
  _LOCK_STATE_EX v19; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v20; // [rsp+38h] [rbp-C8h] BYREF
  __int64 v21; // [rsp+40h] [rbp-C0h] BYREF
  _OWORD v22[21]; // [rsp+50h] [rbp-B0h] BYREF

  *(_WORD *)&v19.OldIrql = 0;
  v19.Flags = 0;
  v20 = 0LL;
  memset(v22, 0, 0x148uLL);
  IndexingIdInfoFromAleEndpt = IPSecGetIndexingIdInfoFromAleEndpt((PKSPIN_LOCK)a3, 0, (__int64)v22);
  if ( !IndexingIdInfoFromAleEndpt )
  {
    v10 = *(_QWORD *)(a1 + 600);
    v11 = 1;
    if ( v10 )
    {
      IPsecGetRemoteTokensFromFwdState(v10, &v22[12], &v22[6]);
      v12 = &v22[12];
      if ( !LODWORD(v22[6]) )
      {
        v12 = (_OWORD *)*((_QWORD *)&v22[6] + 1);
      }
      *((_QWORD *)&v22[6] + 1) = v12;
    }
    IPSecGetTunnelFilterFromOutboundSessionSecurityContext(a1, &v20, &v21);
    IPSecGetFilterInReverseDirection(v20, (__int64)v22);
    IPSecGetTunnelFilterIdFromOutboundContext(a1, &v22[4]);
    v22[10] = *(_OWORD *)(a1 + 424);
    if ( IPSecIsInboundContextNonRasTunnel(v13) )
    {
      if ( (unsigned int)IPSecIsOutboundContextPointToSiteTunnel(v14) )
      {
        LODWORD(v22[5]) |= 0x800u;
      }
      else
      {
        LODWORD(v22[5]) |= 0x80u;
      }
      v11 = *(_DWORD *)(a1 + 608);
    }
    LODWORD(v22[16]) = v11;
    if ( !(unsigned int)IPSecIsInboundContextTrafficSelectorEnabled((_DWORD *)a1)
      || !a2
      || (IndexingIdInfoFromAleEndpt = IPsecGetMatchingTSPolicyIndexForOutboundPkt5Tuple(
                                         v16,
                                         a2,
                                         (unsigned __int16 *)&v22[10] + 4)) == 0 )
    {
      if ( !a3 || (*(_DWORD *)(a3 + 48) & 0x100000) != 0 )
      {
        DWORD2(v22[4]) = 1;
      }
      if ( (unsigned int)IPSecIsOutboundContextFwdPath((_DWORD *)a1, v15) )
      {
        LODWORD(v22[5]) |= 1u;
      }
      IPSecAcquireWriteLockHashTable(&v19);
      IndexingIdInfoFromAleEndpt = IPSecInitiatorNegotiateSa(v22, 0, (_OWORD *)(a1 + 8), a4, a5);
      if ( !IndexingIdInfoFromAleEndpt )
      {
        IPSecRefSa(v17, *a5);
      }
      IPSecReleaseWriteLockHashTable(&v19);
    }
  }
  IPSecReleaseOwnerShipKeyModuleBlob((PVOID **)&v22[5] + 1);
  if ( IndexingIdInfoFromAleEndpt )
  {
    WfpReportErrorIPSec(IndexingIdInfoFromAleEndpt, "IPSecInitiateTunnelKeying", 5057LL);
  }
  return IndexingIdInfoFromAleEndpt;
}
