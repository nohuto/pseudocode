/*
 * XREFs of ?_InitializeFromFolderAndDOM@CLayoutFolder@@AEAAJPEAV1@PEAUIXMLDOMElement@@@Z
 * Callers:
 *     ?_CreateFolder@CLayoutFolder@@AEAAJPEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAPEAX@Z
 *     ?_GetPropertyStoreForItem@CLayoutFolder@@AEAAJHPEBGPEAPEAUIPropertyStore@@@Z
 * Callees:
 *     ?GetRoot@CLayoutFolder@@UEAAJPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z
 *     StringCopyWorkerW
 */

__int64 __fastcall CLayoutFolder::_InitializeFromFolderAndDOM(
        CLayoutFolder *this,
        struct CLayoutFolder *a2,
        size_t *a3)
{
  IUnknown *v5; // rsi
  const WCHAR *v6; // rcx
  const WCHAR *v7; // rcx
  const WCHAR *v8; // rcx
  const WCHAR *v9; // rcx
  size_t v11; // [rsp+20h] [rbp-18h]

  v5 = (IUnknown *)a3;
  StringCopyWorkerW((STRSAFE_LPWSTR)this + 56, 0x104uLL, a3, (STRSAFE_PCNZWCH)a2 + 56, v11);
  *(_OWORD *)((char *)this + 680) = *(_OWORD *)((char *)a2 + 680);
  *(_OWORD *)((char *)this + 696) = *(_OWORD *)((char *)a2 + 696);
  v6 = (const WCHAR *)*((_QWORD *)a2 + 81);
  if ( v6 )
  {
    SHStrDupW(v6, (LPWSTR *)this + 81);
  }
  v7 = (const WCHAR *)*((_QWORD *)a2 + 82);
  if ( v7 )
  {
    SHStrDupW(v7, (LPWSTR *)this + 82);
  }
  v8 = (const WCHAR *)*((_QWORD *)a2 + 83);
  if ( v8 )
  {
    SHStrDupW(v8, (LPWSTR *)this + 83);
  }
  v9 = (const WCHAR *)*((_QWORD *)a2 + 84);
  if ( v9 )
  {
    SHStrDupW(v9, (LPWSTR *)this + 84);
  }
  if ( v5 )
  {
    *((_BYTE *)this + 2852) = 1;
  }
  else
  {
    v5 = (IUnknown *)*((_QWORD *)a2 + 80);
  }
  IUnknown_Set((IUnknown **)this + 80, v5);
  return CLayoutFolder::GetRoot((struct CLayoutFolder *)((char *)a2 + 56), (struct _ITEMIDLIST_ABSOLUTE **)this + 357);
}
