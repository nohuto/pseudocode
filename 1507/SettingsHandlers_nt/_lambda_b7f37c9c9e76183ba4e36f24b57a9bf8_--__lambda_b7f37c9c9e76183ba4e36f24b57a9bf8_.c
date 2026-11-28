/*
 * XREFs of _lambda_b7f37c9c9e76183ba4e36f24b57a9bf8_::__lambda_b7f37c9c9e76183ba4e36f24b57a9bf8_ @ 0x1801B0C78
 * Callers:
 *     _SystemSettings::DataModel::CImagePicker::Invoke_::_1_::dtor$6 @ 0x1801B394D (_SystemSettings--DataModel--CImagePicker--Invoke_--_1_--dtor$6.c)
 * Callees:
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000D550 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 */

__int64 __fastcall lambda_b7f37c9c9e76183ba4e36f24b57a9bf8_::__lambda_b7f37c9c9e76183ba4e36f24b57a9bf8_(__int64 *a1)
{
  __int64 v1; // rdi
  __int64 result; // rax

  v1 = *a1;
  if ( *a1 )
  {
    *a1 = 0LL;
    return (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v1 + 16LL))(v1);
  }
  return result;
}
