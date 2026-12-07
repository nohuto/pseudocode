/*
 * XREFs of RtlpValidateContextFlags
 * Callers:
 *     KiContinuePreviousModeUser
 *     RtlCopyContext
 *     RtlpReadExtendedContext
 *     RtlpWow64SanitizeContextFlags
 *     RtlpWriteExtendedContext
 * Callees:
 *     <none>
 */

__int64 __fastcall RtlpValidateContextFlags(int a1, int *a2)
{
  int v3; // r10d
  bool v4; // cl

  if ( (a1 & 0x27FFFF80) != 0x10000
    && (a1 & 0x7FFFF20) != 0x100000
    && ((a1 & 0x200000) == 0 || (a1 & 0x7DFFFF0) != 0)
    && (a1 & 0x7FFFF00) != 0x400000 )
  {
    return 3221225485LL;
  }
  v3 = 1;
  v4 = 0;
  if ( (a1 & 0x400020) != 0x400020 )
  {
    v4 = (a1 & 0x100040) != 1048640 && (a1 & 0x10040) != 65600;
  }
  if ( !v4 )
  {
    if ( !SharedUserData.XState.EnabledFeatures )
    {
      return 3221225659LL;
    }
    v3 = 3;
  }
  if ( (a1 & 0x100080) == 0x100080 )
  {
    if ( !(_BYTE)KiKernelCetEnabled )
    {
      return 3221225659LL;
    }
    v3 |= 4u;
  }
  if ( a2 )
  {
    *a2 = v3;
  }
  return 0LL;
}
