/*
 * XREFs of ?_Swap@?$_Ptr_base@VInputGlobalToolHandler@@@std@@IEAAXAEAV12@@Z @ 0x1800F280C
 * Callers:
 *     ?swap@?$shared_ptr@UViewInfoAuto@@@std@@QEAAXAEAV12@@Z @ 0x1800F2800 (-swap@-$shared_ptr@UViewInfoAuto@@@std@@QEAAXAEAV12@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall std::_Ptr_base<InputGlobalToolHandler>::_Swap(__int64 *a1, __int64 *a2)
{
  __int64 v2; // r8
  __int64 result; // rax
  __int64 v4; // r8

  v2 = *a1;
  *a1 = *a2;
  result = a2[1];
  *a2 = v2;
  v4 = a1[1];
  a1[1] = result;
  a2[1] = v4;
  return result;
}
