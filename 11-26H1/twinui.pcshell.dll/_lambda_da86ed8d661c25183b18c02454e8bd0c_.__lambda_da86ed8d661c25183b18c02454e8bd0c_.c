/*
 * XREFs of _lambda_da86ed8d661c25183b18c02454e8bd0c_::__lambda_da86ed8d661c25183b18c02454e8bd0c_
 * Callers:
 *     ?NotifyInputAppPropertyChanged@TouchKeyboardExperienceManager2@@UEAAJPEAUHSTRING__@@0@Z
 *     ?OnInputAppPropertyChanged@TouchKeyboardExperienceManager@@AEAAJPEAUHSTRING__@@0@Z
 *     _TouchKeyboardExperienceManager::OnInputAppPropertyChanged_::_1_::dtor$3
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_da86ed8d661c25183b18c02454e8bd0c___::_CTaskWrapper__lambda_da86ed8d661c25183b18c02454e8bd0c___
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 */

__int64 __fastcall lambda_da86ed8d661c25183b18c02454e8bd0c_::__lambda_da86ed8d661c25183b18c02454e8bd0c_(__int64 *a1)
{
  std::wstring::_Tidy_deallocate((__int64)(a1 + 6));
  std::wstring::_Tidy_deallocate((__int64)(a1 + 2));
  return Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(a1);
}
