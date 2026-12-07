/*
 * XREFs of ??1?$optional@UHandleActivationHints@CClassicWindowManager@@@std@@QEAA@XZ
 * Callers:
 *     ?HandleActivation@CClassicWindowManager@@UEAAJPEAUHWND__@@W4ClassicWindowActivationOptions@@@Z
 *     _CClassicWindowManager::_HandleActivation_::_1_::dtor$0
 *     _CClassicWindowManager::HandleActivation_::_1_::dtor$1
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 */

__int64 __fastcall std::optional<CClassicWindowManager::HandleActivationHints>::~optional<CClassicWindowManager::HandleActivationHints>(
        __int64 a1)
{
  __int64 result; // rax

  if ( *(_BYTE *)(a1 + 16) )
  {
    return Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)a1);
  }
  return result;
}
