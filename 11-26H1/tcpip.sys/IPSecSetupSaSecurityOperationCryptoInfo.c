/*
 * XREFs of IPSecSetupSaSecurityOperationCryptoInfo
 * Callers:
 *     IPSecSetupAndTakeOwnerShipSaSecurityOperationInfo
 * Callees:
 *     IPSecGetCurrentSecurityInfo
 *     IPSecGetOperationInfoDetails
 *     IPSecSetupCryptoInfoOnSAConfInfo
 *     WfpReportErrorIPSec
 */

__int64 __fastcall IPSecSetupSaSecurityOperationCryptoInfo(__int64 a1)
{
  __int64 v1; // rbx
  unsigned int v2; // edi
  int *CurrentSecurityInfo; // rax
  __int64 v6; // [rsp+30h] [rbp+8h] BYREF
  __int64 v7; // [rsp+38h] [rbp+10h] BYREF

  v1 = 0LL;
  v2 = 0;
  if ( *(_DWORD *)(a1 + 184) )
  {
    while ( 1 )
    {
      v6 = 0LL;
      CurrentSecurityInfo = (int *)IPSecGetCurrentSecurityInfo(a1, v2);
      IPSecGetOperationInfoDetails(CurrentSecurityInfo, &v7, &v7, &v6);
      if ( v6 )
      {
        v1 = IPSecSetupCryptoInfoOnSAConfInfo(v6);
        if ( v1 )
        {
          break;
        }
      }
      if ( ++v2 >= *(_DWORD *)(a1 + 184) )
      {
        return v1;
      }
    }
    WfpReportErrorIPSec(v1, "IPSecSetupSaSecurityOperationCryptoInfo", 4366LL);
  }
  return v1;
}
