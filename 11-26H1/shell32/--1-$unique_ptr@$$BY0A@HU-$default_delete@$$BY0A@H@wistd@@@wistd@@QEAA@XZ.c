/*
 * XREFs of ??1?$unique_ptr@$$BY0A@HU?$default_delete@$$BY0A@H@wistd@@@wistd@@QEAA@XZ @ 0x1801424E4
 * Callers:
 *     _DesktopData::GetDataForTracelog_::_1_::dtor$3 @ 0x1805CBCFE (_DesktopData--GetDataForTracelog_--_1_--dtor$3.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall wistd::unique_ptr<int [0],wistd::default_delete<int [0]>>::~unique_ptr<int [0],wistd::default_delete<int [0]>>(
        __int64 a1)
{
  return wistd::unique_ptr<_TOKEN_USER,wil::details::token_info_deleter>::~unique_ptr<_TOKEN_USER,wil::details::token_info_deleter>(a1);
}
