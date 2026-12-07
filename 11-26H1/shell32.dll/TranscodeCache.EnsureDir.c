/*
 * XREFs of TranscodeCache::EnsureDir
 * Callers:
 *     ?PopulateHDRSidecars@TranscodeCache@@YAXPEBG0@Z
 *     TranscodeCache::Write
 * Callees:
 *     ResultFromKnownLastError
 */

signed int __fastcall TranscodeCache::EnsureDir(const WCHAR *a1)
{
  if ( CreateDirectoryW(a1, 0LL) || GetLastError() == 183 )
  {
    return 0;
  }
  else
  {
    return ResultFromKnownLastError();
  }
}
