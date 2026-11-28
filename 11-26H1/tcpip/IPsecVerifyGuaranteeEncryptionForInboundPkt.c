/*
 * XREFs of IPsecVerifyGuaranteeEncryptionForInboundPkt @ 0x140121F50
 * Callers:
 *     IpSecTlPacketsInProcessing @ 0x1400D6F80 (IpSecTlPacketsInProcessing.c)
 *     IPSecProcessSecurePacketOnInboundTransportFilter @ 0x14027CD34 (IPSecProcessSecurePacketOnInboundTransportFilter.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x140014C30 (WfpReportSysErrorAsNtStatus.c)
 *     WfpReportErrorIPSec @ 0x1400E0EDC (WfpReportErrorIPSec.c)
 *     IPSecIsSaSeenFirstUnencryptedPkt @ 0x14026A6E8 (IPSecIsSaSeenFirstUnencryptedPkt.c)
 *     IPSecIsEncryptionSa @ 0x1402796FC (IPSecIsEncryptionSa.c)
 *     IPSecReleaseLockSa @ 0x140280194 (IPSecReleaseLockSa.c)
 *     IPSecAcquireLockSa @ 0x140280D10 (IPSecAcquireLockSa.c)
 */

__int64 __fastcall IPsecVerifyGuaranteeEncryptionForInboundPkt(__int64 a1, __int64 a2)
{
  __int64 v2; // rbx
  __int64 v6; // r9
  __int64 v7; // rcx
  int v8; // eax
  __int128 v9; // [rsp+20h] [rbp-28h] BYREF
  __int64 v10; // [rsp+30h] [rbp-18h]

  v2 = 0LL;
  v10 = 0LL;
  v9 = 0LL;
  if ( a2 && (*(_DWORD *)(a2 + 200) & 0x1000000) != 0 )
  {
    if ( *(_QWORD *)(a1 + 8) )
    {
      if ( (unsigned int)IPSecIsEncryptionSa(*(_QWORD *)(a1 + 8)) )
        return v2;
      IPSecAcquireLockSa(v6, &v9);
      v8 = *(_DWORD *)(a2 + 200);
      if ( (v8 & 0x10) == 0 || (v8 & 0x80u) != 0 || (unsigned int)IPSecIsSaSeenFirstUnencryptedPkt(*(_QWORD *)(a1 + 8)) )
      {
        _InterlockedIncrement((_DWORD *)&xmmword_140232890 + 3);
        v2 = WfpReportSysErrorAsNtStatus(v7, (int)"IPsecVerifyGuaranteeEncryptionForInboundPkt", -1070202877);
      }
      else
      {
        _InterlockedOr((volatile signed __int32 *)(a2 + 200), 0x80u);
        *(_DWORD *)(*(_QWORD *)(a1 + 8) + 504LL) |= 0x20000000u;
      }
      IPSecReleaseLockSa(v7, &v9);
    }
    else
    {
      _InterlockedIncrement((_DWORD *)&xmmword_140232890 + 3);
      v2 = WfpReportSysErrorAsNtStatus(a1, (int)"IPsecVerifyGuaranteeEncryptionForInboundPkt", -1070202877);
    }
    if ( v2 )
      WfpReportErrorIPSec(v2, (int)"IPsecVerifyGuaranteeEncryptionForInboundPkt", 1234);
  }
  return v2;
}
