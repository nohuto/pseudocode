/*
 * XREFs of ViDifCaptureDriverEntry
 * Callers:
 *     VfDifCaptureDriverEntry
 * Callees:
 *     ViDifFindIoCallbackContext
 */

char ViDifCaptureDriverEntry()
{
  char **IoCallbackContext; // rax
  __int64 v1; // r8
  __int64 v2; // r9

  IoCallbackContext = ViDifFindIoCallbackContext(1342177308);
  if ( IoCallbackContext )
  {
    if ( ((_DWORD)IoCallbackContext[1] & 1) != 0 )
    {
      v2 = *(_QWORD *)(v1 + 88);
      if ( v2 )
      {
        **(_QWORD **)(*(_QWORD *)(v1 + 48) + 64LL) = v2;
        *(_QWORD *)(v1 + 88) = pXdvDriverEntry;
      }
    }
  }
  return 1;
}
