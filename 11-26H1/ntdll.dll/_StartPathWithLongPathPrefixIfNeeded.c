/*
 * XREFs of _StartPathWithLongPathPrefixIfNeeded
 * Callers:
 *     _BuildCumulativeOverlayFilePath
 *     GetOverlayFilePathUsingChecksum
 * Callees:
 *     memcpy_s
 *     memmove_s
 */

__int64 __fastcall StartPathWithLongPathPrefixIfNeeded(rsize_t SourceSize, rsize_t DestinationSize, char *Destination)
{
  unsigned int v4; // edi

  if ( (unsigned int)DestinationSize <= 0x208 )
  {
    return 0LL;
  }
  v4 = DestinationSize;
  if ( memmove_s(Destination + 8, (unsigned int)DestinationSize - 8LL, Destination, (unsigned int)SourceSize) )
  {
    return 3221225701LL;
  }
  else
  {
    return memcpy_s(Destination, v4, L"\\\\?\\", 8uLL) != 0 ? 0xC00000E5 : 0;
  }
}
