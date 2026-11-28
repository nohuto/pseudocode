/*
 * XREFs of ?EnsureLoaded@CControlPanelCategoryList@@UEAAJXZ @ 0x1804A6140
 * Callers:
 *     ?DoWork@CControlPanelDataWorkItem@@UEAAJXZ @ 0x1803A3670 (-DoWork@CControlPanelDataWorkItem@@UEAAJXZ.c)
 * Callees:
 *     ?CPL_GetControlPanelPath@@YAJW4CPVIEW@@PEAGI@Z @ 0x18017CB7C (-CPL_GetControlPanelPath@@YAJW4CPVIEW@@PEAGI@Z.c)
 *     ?EnsureLoaded@CControlPanelItemListBase@@MEAAJXZ @ 0x180236060 (-EnsureLoaded@CControlPanelItemListBase@@MEAAJXZ.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?_LoadCategories@CControlPanelCategoryList@@AEAAJPEAUIShellFolder2@@@Z @ 0x1804A6338 (-_LoadCategories@CControlPanelCategoryList@@AEAAJPEAUIShellFolder2@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CControlPanelCategoryList::EnsureLoaded(CControlPanelCategoryList *this)
{
  int ControlPanelPath; // ebx
  _DWORD *v3; // rax
  void *ppv; // [rsp+30h] [rbp-238h] BYREF
  LPITEMIDLIST ppidl; // [rsp+38h] [rbp-230h] BYREF
  WCHAR pszName[264]; // [rsp+40h] [rbp-228h] BYREF

  ControlPanelPath = CControlPanelItemListBase::EnsureLoaded(this);
  if ( ControlPanelPath >= 0 )
  {
    v3 = (_DWORD *)*((_QWORD *)this + 2);
    if ( !(v3 ? *v3 : 0) )
    {
      ControlPanelPath = CPL_GetControlPanelPath(CPVIEW_CATEGORY, pszName);
      if ( ControlPanelPath >= 0 )
      {
        ppidl = 0LL;
        ControlPanelPath = SHParseDisplayName(pszName, 0LL, &ppidl, 0, 0LL);
        if ( ControlPanelPath >= 0 )
        {
          ppv = 0LL;
          ControlPanelPath = SHBindToObject(0LL, ppidl, 0LL, &GUID_93f2f68c_1d1b_11d3_a30e_00c04f79abd1, &ppv);
          if ( ControlPanelPath >= 0 )
          {
            ControlPanelPath = CControlPanelCategoryList::_LoadCategories(this, (struct IShellFolder2 *)ppv);
            (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
          }
          ILFree(ppidl);
        }
      }
    }
  }
  return (unsigned int)ControlPanelPath;
}
