/*
 * XREFs of ??1?$unique_ptr@$$BY0A@HU?$default_delete@$$BY0A@H@wistd@@@wistd@@QEAA@XZ
 * Callers:
 *     _DesktopData::GetDataForTracelog_::_1_::dtor$3
 * Callees:
 *     ??1?$unique_ptr@U_TOKEN_USER@@Utoken_info_deleter@details@wil@@@wistd@@QEAA@XZ
 */

// attributes: thunk
void __fastcall wistd::unique_ptr<int [0],wistd::default_delete<int [0]>>::~unique_ptr<int [0],wistd::default_delete<int [0]>>(
        void **a1)
{
  wistd::unique_ptr<_TOKEN_USER,wil::details::token_info_deleter>::~unique_ptr<_TOKEN_USER,wil::details::token_info_deleter>(a1);
}
