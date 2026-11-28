/*
 * XREFs of std::for_each_std::_Vector_iterator_std::_Vector_val_std::_Simple_types_tagINPUT_______lambda_d07e7c0b25768f8104ad83c5e88ca8ad___ @ 0x1802456F8
 * Callers:
 *     ?_ExecuteCustomAction@InputGlobalToolHandler@@CAJAEBV?$vector@HV?$allocator@H@std@@@std@@@Z @ 0x18024781C (-_ExecuteCustomAction@InputGlobalToolHandler@@CAJAEBV-$vector@HV-$allocator@H@std@@@std@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall std::for_each_std::_Vector_iterator_std::_Vector_val_std::_Simple_types_tagINPUT_______lambda_d07e7c0b25768f8104ad83c5e88ca8ad___(
        __int64 a1,
        __int64 a2,
        __int64 a3)
{
  while ( a2 != a3 )
  {
    *(_DWORD *)(a2 + 12) = 2;
    a2 += 40LL;
  }
  return a1;
}
