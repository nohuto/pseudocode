/*
 * XREFs of QatValidateDescriptorFlags
 * Callers:
 *     AccelpQatOperationHandler
 * Callees:
 *     Feature_Servicing_HwAccel_SdxiCryptoUpdates__private_IsEnabledDeviceUsageNoInline
 */

__int64 __fastcall QatValidateDescriptorFlags(int a1, __int64 a2, __int64 a3)
{
  int v4; // ecx
  int v5; // ecx
  bool v7; // zf

  if ( a1 && (v4 = a1 - 1) != 0 && (v5 = v4 - 1) != 0 )
  {
    if ( v5 != 1 )
    {
      return 3221225474LL;
    }
  }
  else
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
  }
  return 0LL;
}
