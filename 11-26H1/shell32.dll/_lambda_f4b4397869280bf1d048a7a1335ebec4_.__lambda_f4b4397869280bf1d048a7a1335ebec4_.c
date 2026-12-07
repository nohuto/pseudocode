/*
 * XREFs of _lambda_f4b4397869280bf1d048a7a1335ebec4_::__lambda_f4b4397869280bf1d048a7a1335ebec4_
 * Callers:
 *     _Composition::_AddNewDevice_::_1_::dtor$10
 * Callees:
 *     ?_Decwref@_Ref_count_base@std@@QEAAXXZ
 */

void __fastcall lambda_f4b4397869280bf1d048a7a1335ebec4_::__lambda_f4b4397869280bf1d048a7a1335ebec4_(__int64 a1)
{
  std::_Ref_count_base *v1; // rcx

  v1 = *(std::_Ref_count_base **)(a1 + 8);
  if ( v1 )
  {
    std::_Ref_count_base::_Decwref(v1);
  }
}
