/*
 * XREFs of ?_ApplyChanges@CFolderCustomize@@AEAAJPEAUHWND__@@@Z @ 0x18024FADC
 * Callers:
 *     ?_DlgProc@CFolderCustomize@@CA_JPEAUHWND__@@I_K_J@Z @ 0x180250090 (-_DlgProc@CFolderCustomize@@CA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?_ApplyChangesToBag@CFolderCustomize@@AEAAJPEAUHWND__@@PEAUIPropertyBag@@H@Z @ 0x18024FC60 (-_ApplyChangesToBag@CFolderCustomize@@AEAAJPEAUHWND__@@PEAUIPropertyBag@@H@Z.c)
 *     ?_DeleteCustomizationInBag@CFolderCustomize@@AEAAXPEAUIPropertyBag@@@Z @ 0x18024FF5C (-_DeleteCustomizationInBag@CFolderCustomize@@AEAAXPEAUIPropertyBag@@@Z.c)
 *     ?_DirTouch@CFolderCustomize@@AEAAXPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x18024FFB4 (-_DirTouch@CFolderCustomize@@AEAAXPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?_GetPropBagForDesktopIni@CFolderCustomize@@AEAAJPEAPEAUIPropertyBag@@@Z @ 0x18025046C (-_GetPropBagForDesktopIni@CFolderCustomize@@AEAAJPEAPEAUIPropertyBag@@@Z.c)
 */

__int64 __fastcall CFolderCustomize::_ApplyChanges(CFolderCustomize *this, HWND a2)
{
  int v4; // ecx
  CFolderCustomize *v5; // rcx
  HWND DlgItem; // rax
  CFolderCustomize *v7; // rcx
  struct IPropertyBag *v8; // r8
  BOOL SecuritySet[2]; // [rsp+30h] [rbp-38h] BYREF
  BOOL v11[2]; // [rsp+38h] [rbp-30h] BYREF

  v4 = *((_DWORD *)this + 277);
  if ( v4 )
  {
    if ( v4 == 1 )
      (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 7) + 48LL))(*((_QWORD *)this + 7));
  }
  else
  {
    (*(void (__fastcall **)(_QWORD, char *, _QWORD))(**((_QWORD **)this + 7) + 24LL))(
      *((_QWORD *)this + 7),
      (char *)this + 584,
      *((unsigned int *)this + 276));
  }
  if ( (int)CFolderCustomize::_GetPropBagForDesktopIni(this, (BOOL)v11) >= 0 )
  {
    CFolderCustomize::_ApplyChangesToBag(this, a2, *(struct IPropertyBag **)v11, 0);
    (*(void (__fastcall **)(_QWORD))(**(_QWORD **)v11 + 16LL))(*(_QWORD *)v11);
    CFolderCustomize::_DirTouch(v5, *((const struct _ITEMIDLIST_ABSOLUTE **)this + 3));
  }
  if ( SHGetViewStatePropertyBag(
         *((LPCITEMIDLIST *)this + 3),
         L"Shell",
         0x10u,
         &GUID_55272a00_42cb_11ce_8135_00aa004bb851,
         (void **)SecuritySet) >= 0 )
  {
    DlgItem = GetDlgItem(a2, 14177);
    if ( (unsigned int)SendMessageW(DlgItem, 0xF0u, 0LL, 0LL) == 1 )
    {
      CFolderCustomize::_DeleteCustomizationInBag(v7, *((struct IPropertyBag **)this + 4));
      v8 = *(struct IPropertyBag **)SecuritySet;
    }
    else
    {
      CFolderCustomize::_DeleteCustomizationInBag(v7, *(struct IPropertyBag **)SecuritySet);
      v8 = (struct IPropertyBag *)*((_QWORD *)this + 4);
    }
    CFolderCustomize::_ApplyChangesToBag(this, a2, v8, *((_DWORD *)this + 12));
    (*(void (__fastcall **)(_QWORD))(**(_QWORD **)SecuritySet + 16LL))(*(_QWORD *)SecuritySet);
  }
  return 0LL;
}
