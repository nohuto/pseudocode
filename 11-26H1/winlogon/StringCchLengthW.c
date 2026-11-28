/*
 * XREFs of StringCchLengthW @ 0x140032C60
 * Callers:
 *     ?IsContentDeliveryPolicyEnforced@Policy@CreativeFramework@@YA_NXZ @ 0x1400175E0 (-IsContentDeliveryPolicyEnforced@Policy@CreativeFramework@@YA_NXZ.c)
 *     WlSecureDesktoppCompleteConfirmationRequest @ 0x1400A021C (WlSecureDesktoppCompleteConfirmationRequest.c)
 * Callees:
 *     StringLengthWorkerW @ 0x140032CA0 (StringLengthWorkerW.c)
 */

HRESULT __stdcall StringCchLengthW(STRSAFE_PCNZWCH psz, size_t cchMax, size_t *pcchLength)
{
  HRESULT result; // eax

  if ( psz )
  {
    result = StringLengthWorkerW(psz, cchMax, pcchLength);
    if ( result >= 0 )
      return result;
  }
  else
  {
    result = -2147024809;
  }
  if ( pcchLength )
    *pcchLength = 0LL;
  return result;
}
