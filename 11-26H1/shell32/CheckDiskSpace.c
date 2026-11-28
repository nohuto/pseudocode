/*
 * XREFs of CheckDiskSpace @ 0x1802EC660
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

signed int CheckDiskSpace()
{
  if ( (unsigned int)SHQueueUserWorkItem(CheckDiskSpaceThreadProc, 0LL, 0LL, 0LL, 0LL, 0LL, 0) )
    return 0;
  else
    return ResultFromKnownLastError();
}
