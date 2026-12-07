/*
 * XREFs of AccelpSubmitWork
 * Callers:
 *     AccelCompressBuffer
 *     AccelDecompressBuffer
 *     AccelFillMemory
 *     AccelpComputeHistogram
 * Callees:
 *     AccelGetStatusFromCompletionRecord
 *     AccelSubmitWorkAsync
 *     AccelWaitForWorkCompletion
 *     Feature_Servicing_HwAccel_SdxiCryptoUpdates__private_IsEnabledDeviceUsageNoInline
 */

__int64 __fastcall AccelpSubmitWork(__int64 a1, __int64 a2)
{
  __int64 result; // rax
  __int64 v5; // rdx

  if ( !(unsigned int)Feature_Servicing_HwAccel_SdxiCryptoUpdates__private_IsEnabledDeviceUsageNoInline() )
  {
    if ( (a2 & 0xFFFFFFFFFFFFFFC0uLL) == 0 )
    {
      goto LABEL_8;
    }
    return 3221225485LL;
  }
  if ( (a2 & 0xFFFFFFFFFFFFFF80uLL) != 0 || !a1 )
  {
    return 3221225485LL;
  }
  if ( (a2 & 0x40) != 0 && (*(_BYTE *)(a1 + 32) & 4) == 0 )
  {
    return 3221225659LL;
  }
LABEL_8:
  if ( (a2 & 4) != 0 )
  {
    return AccelSubmitWorkAsync((_EX_RUNDOWN_REF **)a1);
  }
  if ( !a1 )
  {
    return 3221225485LL;
  }
  result = AccelSubmitWorkAsync((_EX_RUNDOWN_REF **)a1);
  if ( (int)result >= 0 )
  {
    result = AccelWaitForWorkCompletion((__int64 *)a1, v5, 0);
    if ( (int)result >= 0 )
    {
      return AccelGetStatusFromCompletionRecord((__int64 *)a1);
    }
  }
  return result;
}
