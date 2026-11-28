/*
 * XREFs of ?get_Id@CRemoveFingerprintPassword@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x1801D2F00
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x18000D060 (__security_check_cookie.c)
 *     ??$?0$0CP@@StringReference@Internal@Windows@@QEAA@AEAY0CP@$$CBG@Z @ 0x1801B8840 (--$-0$0CP@@StringReference@Internal@Windows@@QEAA@AEAY0CP@$$CBG@Z.c)
 */

HRESULT __fastcall SystemSettings::DataModel::CRemoveFingerprintPassword::get_Id(
        SystemSettings::DataModel::CRemoveFingerprintPassword *this,
        HSTRING *a2)
{
  HSTRING *v3; // rax
  HSTRING string; // [rsp+20h] [rbp-38h] BYREF

  v3 = Windows::Internal::StringReference::StringReference(&string, L"SystemSettings_Users_RemoveFingerprintPassword");
  return WindowsDuplicateString(*v3, a2);
}
