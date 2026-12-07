/*
 * XREFs of LdrpGenRandom
 * Callers:
 *     AvrfMiniLoadDll
 *     InitSecurityCookie
 *     LdrpProcessMappedModule
 * Callees:
 *     <none>
 */

__int64 LdrpGenRandom()
{
  unsigned int v0; // eax

  v0 = 0;
  if ( SharedUserData.ProcessorFeatures[28] )
  {
    while ( v0 < 0xA )
    {
      __asm { rdrand  rcx }
      if ( _CF )
      {
        return _RCX;
      }
      ++v0;
    }
  }
  return 0LL;
}
