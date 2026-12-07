/*
 * XREFs of _lambda_f39e4b1753f4a0423c816e720d0e424f_::__lambda_f39e4b1753f4a0423c816e720d0e424f_
 * Callers:
 *     ?CreateModalExperienceAsync@InputAppLifecycleController@KeyboardHosting@@AEAAJXZ
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_f39e4b1753f4a0423c816e720d0e424f___::_CTaskWrapper__lambda_f39e4b1753f4a0423c816e720d0e424f___
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 */

__int64 __fastcall lambda_f39e4b1753f4a0423c816e720d0e424f_::__lambda_f39e4b1753f4a0423c816e720d0e424f_(__int64 a1)
{
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)(a1 + 32));
  return std::wstring::_Tidy_deallocate(a1);
}
