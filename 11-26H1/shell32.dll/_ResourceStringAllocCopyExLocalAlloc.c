/*
 * XREFs of _ResourceStringAllocCopyExLocalAlloc
 * Callers:
 *     SHFormatResMessageArgAlloc
 * Callees:
 *     <none>
 */

__int64 __fastcall ResourceStringAllocCopyExLocalAlloc(__int64 a1, SIZE_T a2, _QWORD *a3)
{
  HLOCAL v4; // rax

  v4 = LocalAlloc(0, a2);
  if ( !v4 )
  {
    return 2147942414LL;
  }
  *a3 = v4;
  return 0LL;
}
