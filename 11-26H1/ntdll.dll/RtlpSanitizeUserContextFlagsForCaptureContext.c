/*
 * XREFs of RtlpSanitizeUserContextFlagsForCaptureContext
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall RtlpSanitizeUserContextFlagsForCaptureContext(unsigned int *a1)
{
  unsigned int v1; // edx
  __int64 result; // rax

  v1 = *a1;
  if ( (*a1 & 0x7FFFF20) == 0x100000 )
  {
    if ( (v1 & 0x100040) != 0x100040 || SharedUserData.XState.EnabledFeatures )
    {
      result = 0LL;
      if ( (v1 & 0x100080) == 0x100080 )
      {
        return 3221225659LL;
      }
    }
    else
    {
      return 3221225659LL;
    }
  }
  else
  {
    result = 0LL;
    *a1 = v1 & 0xF800001F | 0x100000;
  }
  return result;
}
