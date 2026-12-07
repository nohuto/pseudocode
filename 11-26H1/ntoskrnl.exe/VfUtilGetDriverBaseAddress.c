/*
 * XREFs of VfUtilGetDriverBaseAddress
 * Callers:
 *     <none>
 * Callees:
 *     VfTargetDriversGetNode
 */

__int64 __fastcall VfUtilGetDriverBaseAddress(unsigned __int64 a1)
{
  __int64 result; // rax

  result = VfTargetDriversGetNode(a1);
  if ( result )
  {
    return *(_QWORD *)result;
  }
  return result;
}
