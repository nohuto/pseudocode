/*
 * XREFs of ViDifFindIoCallbackContext
 * Callers:
 *     VfDifRecoverIoCallbacks
 *     ViDifCaptureDriverEntry
 *     ViDifCaptureIoCallbacks
 * Callees:
 *     <none>
 */

char **__fastcall ViDifFindIoCallbackContext(int a1)
{
  char **result; // rax

  result = &VfDifIoCallbackThunks;
  while ( *((_DWORD *)result + 6) != a1 )
  {
    result += 4;
    if ( !*result )
    {
      return 0LL;
    }
  }
  return result;
}
