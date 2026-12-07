/*
 * XREFs of ?get_TileId@PurchaseEventArgsRedstoneBroker@Store@Services@Windows@@UEAAJPEAPEAUHSTRING__@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$?0$03@StringReference@Internal@Windows@@QEAA@AEAY03$$CBG@Z
 *     __security_check_cookie
 */

HRESULT __fastcall Windows::Services::Store::PurchaseEventArgsRedstoneBroker::get_TileId(
        Windows::Services::Store::PurchaseEventArgsRedstoneBroker *this,
        HSTRING *a2)
{
  HSTRING *v3; // rax
  HSTRING string; // [rsp+20h] [rbp-38h] BYREF

  v3 = Windows::Internal::StringReference::StringReference(&string, L"App");
  return WindowsDuplicateString(*v3, a2);
}
