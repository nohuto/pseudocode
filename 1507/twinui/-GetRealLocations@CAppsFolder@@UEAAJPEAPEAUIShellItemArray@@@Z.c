/*
 * XREFs of ?GetRealLocations@CAppsFolder@@UEAAJPEAPEAUIShellItemArray@@@Z @ 0x1800E36B0
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002B294 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall CAppsFolder::GetRealLocations(LPCITEMIDLIST *this, struct IShellItemArray **a2)
{
  HRESULT v2; // eax
  unsigned __int32 v3; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v2 = SHCreateShellItemArrayFromIDLists(1u, this - 3, a2);
  v3 = v2;
  if ( v2 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x443,
      (__int64)"shell\\twinui\\launcher\\datalayer\\lib\\appsfolder.cpp",
      (const char *)(unsigned int)v2);
  return v3;
}
