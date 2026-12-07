/*
 * XREFs of KiIsSecureFlushRequired
 * Callers:
 *     KeFlushSingleCurrentTb
 *     KeFlushSingleTb
 * Callees:
 *     VslGetNestedPageProtectionFlags
 */

__int64 __fastcall KiIsSecureFlushRequired(unsigned __int64 a1, int a2, int a3)
{
  if ( a2 == 1 )
  {
    if ( a1 < 0x7FFFFFFF0000LL )
    {
      return KeGetCurrentThread()->ApcState.Process->SecureState.EntireField != 0;
    }
    return 0LL;
  }
  if ( a2 || a3 >= 0 || (a3 & 9) != 1 )
  {
    return 0LL;
  }
  return (VslGetNestedPageProtectionFlags(0LL) & 0x4000) != 0 ? 2 : 0;
}
