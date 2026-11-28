/*
 * XREFs of std::_Global_new_std::_Func_impl_no_alloc__lambda_54db88b8dbc37e06f289a418d21aab49__long_Windows::Foundation::Collections::IPropertySet_____lambda_54db88b8dbc37e06f289a418d21aab49___ @ 0x1802652CC
 * Callers:
 *     ?ShowForContractByAppID@ModalWindowExperienceManager@@UEAAJPEAUHSTRING__@@0PEAUIInspectable@@PEAUIModalExperienceDefaultOptions@ModalExperience@Shell@Internal@Windows@@IPEAU?$ITypedEventHandler@PEAUIModalWindowExperienceManager@ModalExperience@Shell@Internal@Windows@@PEAUIModalExperienceEventArgs@2345@@Foundation@8@PEAUEventRegistrationToken@@@Z @ 0x1800D1320 (-ShowForContractByAppID@ModalWindowExperienceManager@@UEAAJPEAUHSTRING__@@0PEAUIInspectable@@PEA.c)
 * Callees:
 *     ??0?$ComPtr@VCExtensionListContextMenu@@@WRL@Microsoft@@QEAA@$$QEAV012@@Z @ 0x18009C130 (--0-$ComPtr@VCExtensionListContextMenu@@@WRL@Microsoft@@QEAA@$$QEAV012@@Z.c)
 *     ??2@YAPEAX_K@Z @ 0x180106AB4 (--2@YAPEAX_K@Z.c)
 *     _std::_Global_new_std::_Func_impl_no_alloc__lambda_54db88b8dbc37e06f289a418d21aab49__long_Windows::Foundation::Collections::IPropertySet_____lambda_54db88b8dbc37e06f289a418d21aab49____::_2_::_Guard_type::__Guard_type @ 0x180266D2C (_std--_Global_new_std--_Func_impl_no_alloc__lambda_54db88b8dbc37e06f289a418d21aab49__long_Window.c)
 */

_QWORD *__fastcall std::_Global_new_std::_Func_impl_no_alloc__lambda_54db88b8dbc37e06f289a418d21aab49__long_Windows::Foundation::Collections::IPropertySet_____lambda_54db88b8dbc37e06f289a418d21aab49___(
        _QWORD *a1)
{
  _QWORD *v2; // rdi
  __int64 v3; // r8
  __int64 v5; // [rsp+30h] [rbp+8h] BYREF

  v2 = operator new(0x40uLL);
  *v2 = off_1803F5A10;
  v2[1] = *a1;
  v2[2] = 0LL;
  v2[3] = 0LL;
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
  Microsoft::WRL::ComPtr<CExtensionListContextMenu>::ComPtr<CExtensionListContextMenu>(v2 + 6, a1 + 5);
  Microsoft::WRL::ComPtr<CExtensionListContextMenu>::ComPtr<CExtensionListContextMenu>(v2 + 7, a1 + 6);
  v5 = v3;
  std::_Global_new_std::_Func_impl_no_alloc__lambda_54db88b8dbc37e06f289a418d21aab49__long_Windows::Foundation::Collections::IPropertySet_____lambda_54db88b8dbc37e06f289a418d21aab49____::_2_::_Guard_type::__Guard_type(&v5);
  return v2;
}
