/*
 * XREFs of TranscodeCache::EnsureDir @ 0x180514BA8
 * Callers:
 *     TranscodeCache::Write @ 0x18027E834 (TranscodeCache--Write.c)
 *     ?PopulateHDRSidecars@TranscodeCache@@YAXPEBG0@Z @ 0x180514C94 (-PopulateHDRSidecars@TranscodeCache@@YAXPEBG0@Z.c)
 * Callees:
 *     <none>
 */

signed int __fastcall TranscodeCache::EnsureDir(const WCHAR *a1)
{
  if ( CreateDirectoryW(a1, 0LL) || GetLastError() == 183 )
    return 0;
  else
    return ResultFromKnownLastError();
}
