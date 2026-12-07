/*
 * XREFs of VfUtilGetDriverImageSize
 * Callers:
 *     <none>
 * Callees:
 *     VfTargetDriversGetNode
 */

__int64 __fastcall VfUtilGetDriverImageSize(unsigned __int64 a1)
{
  __int64 result; // rax

  result = VfTargetDriversGetNode(a1);
  if ( result )
  {
    return *(_QWORD *)(result + 8);
  }
  return result;
}
