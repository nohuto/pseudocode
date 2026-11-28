/*
 * XREFs of _lambda_f4b4397869280bf1d048a7a1335ebec4_::__lambda_f4b4397869280bf1d048a7a1335ebec4_ @ 0x1805124C4
 * Callers:
 *     _Composition::_AddNewDevice_::_1_::dtor$10 @ 0x1805D97A0 (_Composition--_AddNewDevice_--_1_--dtor$10.c)
 * Callees:
 *     ?_Decwref@_Ref_count_base@std@@QEAAXXZ @ 0x18019EBC4 (-_Decwref@_Ref_count_base@std@@QEAAXXZ.c)
 */

void __fastcall lambda_f4b4397869280bf1d048a7a1335ebec4_::__lambda_f4b4397869280bf1d048a7a1335ebec4_(__int64 a1)
{
  std::_Ref_count_base *v1; // rcx

  v1 = *(std::_Ref_count_base **)(a1 + 8);
  if ( v1 )
    std::_Ref_count_base::_Decwref(v1);
}
