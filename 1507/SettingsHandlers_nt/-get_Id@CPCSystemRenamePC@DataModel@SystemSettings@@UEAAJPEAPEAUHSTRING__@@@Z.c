/*
 * XREFs of ?get_Id@CPCSystemRenamePC@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x1801895B0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x18000D060 (__security_check_cookie.c)
 *     ??$?0$0CH@@StringReference@Internal@Windows@@QEAA@AEAY0CH@$$CBG@Z @ 0x180184F54 (--$-0$0CH@@StringReference@Internal@Windows@@QEAA@AEAY0CH@$$CBG@Z.c)
 */

HRESULT __fastcall SystemSettings::DataModel::CPCSystemRenamePC::get_Id(
        SystemSettings::DataModel::CPCSystemRenamePC *this,
        HSTRING *a2)
{
  HSTRING *v3; // rax
  HSTRING string; // [rsp+20h] [rbp-38h] BYREF

  v3 = Windows::Internal::StringReference::StringReference(&string, L"SystemSettings_PCSystem_RenamePCButton");
  return WindowsDuplicateString(*v3, a2);
}
