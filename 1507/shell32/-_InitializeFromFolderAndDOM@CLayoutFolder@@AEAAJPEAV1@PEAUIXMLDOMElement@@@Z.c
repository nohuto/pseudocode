/*
 * XREFs of ?_InitializeFromFolderAndDOM@CLayoutFolder@@AEAAJPEAV1@PEAUIXMLDOMElement@@@Z @ 0x1802D31E4
 * Callers:
 *     ?_CreateFolder@CLayoutFolder@@AEAAJPEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAPEAX@Z @ 0x1802D2314 (-_CreateFolder@CLayoutFolder@@AEAAJPEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?_GetPropertyStoreForItem@CLayoutFolder@@AEAAJHPEBGPEAPEAUIPropertyStore@@@Z @ 0x1802D2E7C (-_GetPropertyStoreForItem@CLayoutFolder@@AEAAJHPEBGPEAPEAUIPropertyStore@@@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18006C2B0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 */

__int64 __fastcall CLayoutFolder::_InitializeFromFolderAndDOM(
        CLayoutFolder *this,
        struct CLayoutFolder *a2,
        struct IXMLDOMElement *a3)
{
  const WCHAR *v6; // rcx
  const WCHAR *v7; // rcx
  const WCHAR *v8; // rcx
  const WCHAR *v9; // rcx

  StringCchCopyW((char *)this + 112, 260LL, (char *)a2 + 112);
  *(_OWORD *)((char *)this + 680) = *(_OWORD *)((char *)a2 + 680);
  *(_OWORD *)((char *)this + 696) = *(_OWORD *)((char *)a2 + 696);
  v6 = (const WCHAR *)*((_QWORD *)a2 + 81);
  if ( v6 )
    SHStrDupW(v6, (LPWSTR *)this + 81);
  v7 = (const WCHAR *)*((_QWORD *)a2 + 82);
  if ( v7 )
    SHStrDupW(v7, (LPWSTR *)this + 82);
  v8 = (const WCHAR *)*((_QWORD *)a2 + 83);
  if ( v8 )
    SHStrDupW(v8, (LPWSTR *)this + 83);
  v9 = (const WCHAR *)*((_QWORD *)a2 + 84);
  if ( v9 )
    SHStrDupW(v9, (LPWSTR *)this + 84);
  if ( a3 )
    *((_BYTE *)this + 2852) = 1;
  else
    a3 = (struct IXMLDOMElement *)*((_QWORD *)a2 + 80);
  IUnknown_Set((IUnknown **)this + 80, a3);
  return CLayoutFolder::GetRoot((struct CLayoutFolder *)((char *)a2 + 56), (struct _ITEMIDLIST_ABSOLUTE **)this + 357);
}
