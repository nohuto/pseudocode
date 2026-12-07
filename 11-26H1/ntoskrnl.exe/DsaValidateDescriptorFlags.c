/*
 * XREFs of DsaValidateDescriptorFlags
 * Callers:
 *     AccelpSiovDsaOperationHandler
 * Callees:
 *     Feature_Servicing_HwAccel_SdxiCryptoUpdates__private_IsEnabledDeviceUsageNoInline
 */

__int64 __fastcall DsaValidateDescriptorFlags(unsigned int a1, __int64 a2, __int64 a3)
{
  bool v7; // zf

  if ( a1 < 2 || a1 == 3 || a1 == 4 || a1 == 5 )
  {
    if ( (unsigned int)Feature_Servicing_HwAccel_SdxiCryptoUpdates__private_IsEnabledDeviceUsageNoInline() )
    {
      v7 = (a3 & 0xFFFFFFFFFFFFFF80uLL) == 0;
    }
    else
    {
      v7 = (a3 & 0xFFFFFFFFFFFFFFC0uLL) == 0;
    }
    if ( !v7 )
    {
      return 3221225485LL;
    }
    if ( (a3 & 1) != 0 )
    {
      if ( a1 <= 1 )
      {
        return 3221225659LL;
      }
      *(_BYTE *)(a2 + 4) &= ~2u;
    }
    if ( (a3 & 2) != 0 )
    {
      if ( (a1 & 0xFFFFFFFA) == 0 && a1 != 4 )
      {
        return 3221225659LL;
      }
      *(_BYTE *)(a2 + 5) &= ~1u;
    }
    if ( (a3 & 8) != 0 )
    {
      *(_BYTE *)(a2 + 4) &= ~8u;
    }
  }
  else if ( a1 != 33 )
  {
    return 3221225659LL;
  }
  return 0LL;
}
