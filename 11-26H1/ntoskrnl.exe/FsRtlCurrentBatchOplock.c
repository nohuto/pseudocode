/*
 * XREFs of FsRtlCurrentBatchOplock
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOLEAN __stdcall FsRtlCurrentBatchOplock(POPLOCK Oplock)
{
  _DWORD *v1; // rcx
  BOOLEAN result; // al

  v1 = *Oplock;
  result = 0;
  if ( v1 )
  {
    return (v1[36] & 0xC) != 0;
  }
  return result;
}
