/*
 * XREFs of CheckDiskSpace
 * Callers:
 *     <none>
 * Callees:
 *     ResultFromKnownLastError
 */

signed int CheckDiskSpace()
{
  __int64 v1; // [rsp+30h] [rbp-18h]

  LODWORD(v1) = 0;
  if ( (unsigned int)SHQueueUserWorkItem((__int64)CheckDiskSpaceThreadProc, 0LL, 0LL, 0LL, 0LL, 0LL, v1) )
  {
    return 0;
  }
  else
  {
    return ResultFromKnownLastError();
  }
}
