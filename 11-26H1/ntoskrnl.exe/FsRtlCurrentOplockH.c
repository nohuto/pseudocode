/*
 * XREFs of FsRtlCurrentOplockH
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOLEAN __stdcall FsRtlCurrentOplockH(POPLOCK Oplock)
{
  _DWORD *v1; // rcx
  BOOLEAN result; // al

  v1 = *Oplock;
  result = 0;
  if ( v1 )
  {
    return (v1[36] & 0x2000) != 0;
  }
  return result;
}
