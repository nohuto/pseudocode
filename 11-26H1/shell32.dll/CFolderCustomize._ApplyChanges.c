/*
 * XREFs of ?_ApplyChanges@CFolderCustomize@@AEAAJPEAUHWND__@@@Z
 * Callers:
 *     ?_DlgProc@CFolderCustomize@@CA_JPEAUHWND__@@I_K_J@Z
 * Callees:
 *     ?_ApplyChangesToBag@CFolderCustomize@@AEAAJPEAUHWND__@@PEAUIPropertyBag@@H@Z
 *     ?_DeleteCustomizationInBag@CFolderCustomize@@AEAAXPEAUIPropertyBag@@@Z
 *     ?_DirTouch@CFolderCustomize@@AEAAXPEBU_ITEMIDLIST_ABSOLUTE@@@Z
 *     ?_GetPropBagForDesktopIni@CFolderCustomize@@AEAAJPEAPEAUIPropertyBag@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CFolderCustomize::_ApplyChanges(CFolderCustomize *this, HWND a2)
{
  int v4; // ecx
  CFolderCustomize *v5; // rcx
  const ITEMIDLIST *v6; // rcx
  HWND DlgItem; // rax
  CFolderCustomize *v8; // rcx
  struct IPropertyBag *v9; // r8
  struct IPropertyBag *ppv; // [rsp+30h] [rbp-28h] BYREF
  struct IPropertyBag *v12; // [rsp+38h] [rbp-20h] BYREF

  v4 = *((_DWORD *)this + 277);
  if ( v4 )
  {
    if ( v4 == 1 )
    {
      (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 7) + 48LL))(*((_QWORD *)this + 7));
    }
  }
  else
  {
    (*(void (__fastcall **)(_QWORD, char *, _QWORD))(**((_QWORD **)this + 7) + 24LL))(
      *((_QWORD *)this + 7),
      (char *)this + 584,
      *((unsigned int *)this + 276));
  }
  v12 = 0LL;
  if ( (int)CFolderCustomize::_GetPropBagForDesktopIni((LPCITEMIDLIST *)this, &v12) >= 0 )
  {
    CFolderCustomize::_ApplyChangesToBag(this, a2, v12, 0);
    ((void (__fastcall *)(struct IPropertyBag *))v12->lpVtbl->Release)(v12);
    CFolderCustomize::_DirTouch(v5, *((const ITEMIDLIST **)this + 3));
  }
  v6 = (const ITEMIDLIST *)*((_QWORD *)this + 3);
  ppv = 0LL;
  if ( SHGetViewStatePropertyBag(v6, L"Shell", 0x10u, &GUID_55272a00_42cb_11ce_8135_00aa004bb851, (void **)&ppv) >= 0 )
  {
    DlgItem = GetDlgItem(a2, 14177);
    if ( (unsigned int)SendMessageW(DlgItem, 0xF0u, 0LL, 0LL) == 1 )
    {
      CFolderCustomize::_DeleteCustomizationInBag(v8, *((struct IPropertyBag **)this + 4));
      v9 = ppv;
    }
    else
    {
      CFolderCustomize::_DeleteCustomizationInBag(v8, ppv);
      v9 = (struct IPropertyBag *)*((_QWORD *)this + 4);
    }
    CFolderCustomize::_ApplyChangesToBag(this, a2, v9, *((_DWORD *)this + 12));
    ((void (__fastcall *)(struct IPropertyBag *))ppv->lpVtbl->Release)(ppv);
  }
  return 0LL;
}
