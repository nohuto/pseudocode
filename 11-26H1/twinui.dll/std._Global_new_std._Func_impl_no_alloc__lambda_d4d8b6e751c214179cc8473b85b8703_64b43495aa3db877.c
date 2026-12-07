/*
 * XREFs of std::_Global_new_std::_Func_impl_no_alloc__lambda_d4d8b6e751c214179cc8473b85b8703b__long_Windows::Foundation::Collections::IPropertySet_____lambda_d4d8b6e751c214179cc8473b85b8703b___
 * Callers:
 *     std::function_long___cdecl(Windows::Foundation::Collections::IPropertySet__)_::function_long___cdecl(Windows::Foundation::Collections::IPropertySet__)___lambda_d4d8b6e751c214179cc8473b85b8703b__0_
 * Callees:
 *     ??0?$ComPtr@VCExtensionListContextMenu@@@WRL@Microsoft@@QEAA@$$QEAV012@@Z
 *     ??2@YAPEAX_K@Z
 *     _std::_Global_new_std::_Func_impl_no_alloc__lambda_d4d8b6e751c214179cc8473b85b8703b__long_Windows::Foundation::Collections::IPropertySet_____lambda_d4d8b6e751c214179cc8473b85b8703b____::_2_::_Guard_type::__Guard_type
 */

_QWORD *__fastcall std::_Global_new_std::_Func_impl_no_alloc__lambda_d4d8b6e751c214179cc8473b85b8703b__long_Windows::Foundation::Collections::IPropertySet_____lambda_d4d8b6e751c214179cc8473b85b8703b___(
        __int64 *a1)
{
  _QWORD *v2; // rdi
  __int64 v3; // rdx
  void *v4; // r8
  void *v6; // [rsp+30h] [rbp+8h] BYREF

  v2 = operator new(80LL);
  *v2 = off_1803F59E0;
  v3 = *a1;
  v2[2] = 0LL;
  v2[3] = 0LL;
  v2[1] = v3;
  v2[2] = a1[1];
  v2[3] = a1[2];
  a1[1] = 0LL;
  a1[2] = 0LL;
  v2[4] = 0LL;
  v2[5] = 0LL;
  v2[4] = a1[3];
  v2[5] = a1[4];
  a1[3] = 0LL;
  a1[4] = 0LL;
  *((_OWORD *)v2 + 3) = *(_OWORD *)(a1 + 5);
  Microsoft::WRL::ComPtr<CExtensionListContextMenu>::ComPtr<CExtensionListContextMenu>(v2 + 8, a1 + 7);
  Microsoft::WRL::ComPtr<CExtensionListContextMenu>::ComPtr<CExtensionListContextMenu>(v2 + 9, a1 + 8);
  v6 = v4;
  std::_Global_new_std::_Func_impl_no_alloc__lambda_d4d8b6e751c214179cc8473b85b8703b__long_Windows::Foundation::Collections::IPropertySet_____lambda_d4d8b6e751c214179cc8473b85b8703b____::_2_::_Guard_type::__Guard_type(&v6);
  return v2;
}
