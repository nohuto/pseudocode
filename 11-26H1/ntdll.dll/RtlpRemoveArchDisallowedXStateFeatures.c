/*
 * XREFs of RtlpRemoveArchDisallowedXStateFeatures
 * Callers:
 *     RtlGetEnabledExtendedFeatures
 *     RtlGetExtendedContextLength3
 *     RtlInitializeExtendedContext2
 *     RtlpSaveX87State
 *     RtlSetExtendedFeaturesMask
 *     RtlUnwindEx
 *     RtlWow64GetCpuAreaEnabledFeatures
 *     RtlWow64GetCpuAreaInfo
 *     RtlWow64GetCurrentCpuArea
 * Callees:
 *     <none>
 */

__int64 __fastcall RtlpRemoveArchDisallowedXStateFeatures(int a1, _QWORD *a2)
{
  __int64 result; // rax

  if ( (a1 & 0x10000) != 0 )
  {
    result = 0x40000000000001FFLL;
    *a2 &= 0x40000000000001FFuLL;
  }
  else if ( (a1 & 0x100000) != 0 )
  {
    result = 0x40000000000E0DFFLL;
    *a2 &= 0x40000000000E0DFFuLL;
  }
  else if ( (a1 & 0x400000) != 0 )
  {
    *a2 &= 0x3CuLL;
  }
  else
  {
    *a2 = 0LL;
  }
  return result;
}
