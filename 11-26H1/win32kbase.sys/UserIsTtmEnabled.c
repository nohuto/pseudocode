/*
 * XREFs of UserIsTtmEnabled
 * Callers:
 *     ?DxgkEngQueryWin32Info@@YAJPEAU_DXGK_QUERY_WIN32_INFO@@@Z
 * Callees:
 *     <none>
 */

bool __fastcall UserIsTtmEnabled(__int64 a1)
{
  return *(_BYTE *)W32GetUserGdiSessionState(a1) != 0;
}
