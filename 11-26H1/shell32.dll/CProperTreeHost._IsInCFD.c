/*
 * XREFs of ?_IsInCFD@CProperTreeHost@@AEAA_NXZ
 * Callers:
 *     ?_IsRemovableAndNotInCFD@CProperTreeHost@@AEAA_NPEAUIShellItem@@@Z
 *     ?UpdateSettingForMenu@CProperTreeHost@@QEAAJW4UPDATESETTING@@@Z
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     __security_check_cookie
 */

bool __fastcall CProperTreeHost::_IsInCFD(IUnknown **this)
{
  void *ppvOut; // [rsp+20h] [rbp-18h] BYREF

  ppvOut = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppvOut);
  LODWORD(this) = IUnknown_QueryService(
                    this[56],
                    (const GUID *const)&SID_SCommDlgBrowser,
                    &GUID_10339516_2894_11d2_9039_00c04f8eeb3e,
                    &ppvOut);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppvOut);
  return (int)this >= 0;
}
