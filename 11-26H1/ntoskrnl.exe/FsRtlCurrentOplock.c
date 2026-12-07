/*
 * XREFs of FsRtlCurrentOplock
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOLEAN __stdcall FsRtlCurrentOplock(POPLOCK Oplock)
{
  _DWORD *v1; // rcx
  BOOLEAN result; // al

  v1 = *Oplock;
  result = 0;
  if ( v1 )
  {
    return (v1[36] & 0x701E) != 0;
  }
  return result;
}
