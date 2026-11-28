/*
 * XREFs of ?get_Id@CUserItem@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x1801D30F0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x18000D060 (__security_check_cookie.c)
 *     ??$?0$0BP@@StringReference@Internal@Windows@@QEAA@AEAY0BP@$$CBG@Z @ 0x180184F08 (--$-0$0BP@@StringReference@Internal@Windows@@QEAA@AEAY0BP@$$CBG@Z.c)
 */

HRESULT __fastcall SystemSettings::DataModel::CUserItem::get_Id(
        SystemSettings::DataModel::CUserItem *this,
        HSTRING *a2)
{
  HSTRING v2; // rbx
  HSTRING *v4; // rax
  HSTRING string; // [rsp+20h] [rbp-38h] BYREF

  v2 = (HSTRING)*((_QWORD *)this + 32);
  v4 = Windows::Internal::StringReference::StringReference(&string, L"SystemSettings_Users_UserItem_");
  return WindowsConcatString(*v4, v2, a2);
}
