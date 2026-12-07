/*
 * XREFs of RtlSizeOfRetpolineIndirectFixup
 * Callers:
 *     RtlCreateRetpolineRelocationInformation
 *     RtlpConstructIndirectRelocationFixup
 * Callees:
 *     <none>
 */

__int64 __fastcall RtlSizeOfRetpolineIndirectFixup(_WORD *a1)
{
  if ( (*a1 & 0x4000) != 0 )
  {
    return (unsigned int)((*a1 & 0x2000) != 0) + 6;
  }
  else
  {
    return 5LL;
  }
}
