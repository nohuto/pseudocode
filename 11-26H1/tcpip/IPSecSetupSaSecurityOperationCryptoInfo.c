/*
 * XREFs of IPSecSetupSaSecurityOperationCryptoInfo @ 0x140268668
 * Callers:
 *     IPSecSetupAndTakeOwnerShipSaSecurityOperationInfo @ 0x14028114C (IPSecSetupAndTakeOwnerShipSaSecurityOperationInfo.c)
 * Callees:
 *     WfpReportErrorIPSec @ 0x1400E0EDC (WfpReportErrorIPSec.c)
 *     IPSecGetCurrentSecurityInfo @ 0x140111660 (IPSecGetCurrentSecurityInfo.c)
 *     IPSecGetOperationInfoDetails @ 0x14026A510 (IPSecGetOperationInfoDetails.c)
 *     IPSecSetupCryptoInfoOnSAConfInfo @ 0x140270C10 (IPSecSetupCryptoInfoOnSAConfInfo.c)
 */

__int64 __fastcall IPSecSetupSaSecurityOperationCryptoInfo(__int64 a1)
{
  __int64 v1; // rbx
  unsigned int v2; // edi
  __int64 CurrentSecurityInfo; // rax
  __int64 v6; // [rsp+30h] [rbp+8h] BYREF
  char v7; // [rsp+38h] [rbp+10h] BYREF

  v1 = 0LL;
  v2 = 0;
  if ( *(_DWORD *)(a1 + 184) )
  {
    while ( 1 )
    {
      v6 = 0LL;
      CurrentSecurityInfo = IPSecGetCurrentSecurityInfo(a1, v2);
      IPSecGetOperationInfoDetails(CurrentSecurityInfo, &v7, &v7, &v6);
      if ( v6 )
      {
        v1 = IPSecSetupCryptoInfoOnSAConfInfo();
        if ( v1 )
          break;
      }
      if ( ++v2 >= *(_DWORD *)(a1 + 184) )
        return v1;
    }
    WfpReportErrorIPSec(v1, (int)"IPSecSetupSaSecurityOperationCryptoInfo", 4366);
  }
  return v1;
}
