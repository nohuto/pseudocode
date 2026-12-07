/*
 * XREFs of VfPowerVerifyIrpStackUpward
 * Callers:
 *     <none>
 * Callees:
 *     ViErrorReport1
 */

__int64 __fastcall VfPowerVerifyIrpStackUpward(const void **a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 result; // rax

  result = a3;
  if ( *((_DWORD *)*a1 + 12) == -1073741637 && *(_DWORD *)(a3 + 96) != -1073741637 )
  {
    return ViErrorReport1(538, *(const void **)(a4 + 40), *a1);
  }
  return result;
}
