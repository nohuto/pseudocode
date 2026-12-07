/*
 * XREFs of SdbpCheckRuntimePlatformImpl
 * Callers:
 *     SdbpCheckRuntimePlatform
 *     SdbpOpenLocalDatabaseEx
 * Callees:
 *     SdbpCheckRuntimePlatformV2Impl
 */

__int64 __fastcall SdbpCheckRuntimePlatformImpl(int *a1, char a2, int a3, unsigned int a4)
{
  if ( (a2 & 2) != 0 )
  {
    return SdbpCheckRuntimePlatformV2Impl(a1, a3, a4);
  }
  *a1 = (a3 & a4) != 0;
  return 1LL;
}
