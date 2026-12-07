/*
 * XREFs of _wcsnicmp
 * Callers:
 *     _IsProgramFilesPath
 *     GetOverlayFilePathUsingChecksum
 *     LdrpGetFileDriverStoreRoot
 *     LdrpGetModuleName
 *     punycode_decode
 *     punycode_encode
 *     RtlpHpFindImageNameInList
 *     RtlpHpOptIntoSegmentHeap
 *     RtlQueryEnvironmentVariable
 * Callees:
 *     <none>
 */

int __cdecl wcsnicmp(const wchar_t *String1, const wchar_t *String2, size_t MaxCount)
{
  int result; // eax
  wchar_t v6; // dx
  wchar_t v7; // cx

  result = 0;
  if ( MaxCount )
  {
    do
    {
      v6 = *String1 + 32;
      if ( (unsigned __int16)(*String1 - 65) > 0x19u )
      {
        v6 = *String1;
      }
      v7 = *String2 + 32;
      if ( (unsigned __int16)(*String2 - 65) > 0x19u )
      {
        v7 = *String2;
      }
      if ( !--MaxCount )
      {
        break;
      }
      if ( !v6 )
      {
        break;
      }
      ++String1;
      ++String2;
    }
    while ( v6 == v7 );
    return v6 - v7;
  }
  return result;
}
