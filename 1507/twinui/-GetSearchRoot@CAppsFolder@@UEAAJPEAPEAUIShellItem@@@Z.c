/*
 * XREFs of ?GetSearchRoot@CAppsFolder@@UEAAJPEAPEAUIShellItem@@@Z @ 0x180281190
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002B294 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall CAppsFolder::GetSearchRoot(LPCITEMIDLIST *this, struct IShellItem **a2)
{
  HRESULT v2; // eax
  unsigned __int32 v3; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v2 = SHCreateItemFromIDList(this[3], &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, (void **)a2);
  v3 = v2;
  if ( v2 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x42F,
      (__int64)"shell\\twinui\\launcher\\datalayer\\lib\\appsfolder.cpp",
      (const char *)(unsigned int)v2);
  return v3;
}
