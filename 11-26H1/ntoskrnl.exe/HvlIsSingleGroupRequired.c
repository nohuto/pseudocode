/*
 * XREFs of HvlIsSingleGroupRequired
 * Callers:
 *     HvlpSelectVpSet
 *     KiPerformGroupConfiguration
 * Callees:
 *     __security_check_cookie
 *     HviGetImplementationLimits
 *     RtlNumberOfSetBitsEx
 */

char HvlIsSingleGroupRequired()
{
  __int64 v1; // rdi
  char v2; // bl
  __int64 i; // rsi
  __int128 v4; // [rsp+20h] [rbp-28h] BYREF

  v4 = 0LL;
  if ( !HvlHypervisorConnected )
  {
    return 0;
  }
  v1 = (unsigned int)KeRootProcSpecified;
  v2 = 1;
  if ( !KeRootProcSpecified && KeRootProcNumaNodeLpsSpecified )
  {
    for ( i = 0LL; i != 64; ++i )
    {
      v1 += RtlNumberOfSetBitsEx(&KeRootProcNumaNodeLps[2 * i]);
    }
  }
  if ( (HvlpRootFlags & 1) == 0 || (unsigned __int64)(v1 - 1) > 0x3F || KeDynamicPartitioningSupported )
  {
    if ( (HvlpFlags & 0x80) != 0 )
    {
      return 0;
    }
    HviGetImplementationLimits(&v4);
    if ( (_DWORD)v4 == -1 && (HvlEnlightenments & 0x4004) == 0 )
    {
      return 0;
    }
  }
  return v2;
}
