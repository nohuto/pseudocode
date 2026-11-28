/*
 * XREFs of ?EnsureLoaded@CControlPanelCategoryList@@UEAAJXZ @ 0x18010AD70
 * Callers:
 *     ?_LoadFastData@CControlPanelDataWorkItem@@AEAAJXZ @ 0x18010E844 (-_LoadFastData@CControlPanelDataWorkItem@@AEAAJXZ.c)
 * Callees:
 *     SHParseDisplayName @ 0x180049230 (SHParseDisplayName.c)
 *     SHBindToObject @ 0x1800C9360 (SHBindToObject.c)
 *     ?EnsureLoaded@CControlPanelItemListBase@@MEAAJXZ @ 0x18010A2B0 (-EnsureLoaded@CControlPanelItemListBase@@MEAAJXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?_LoadCategories@CControlPanelCategoryList@@AEAAJPEAUIShellFolder2@@@Z @ 0x18010AE78 (-_LoadCategories@CControlPanelCategoryList@@AEAAJPEAUIShellFolder2@@@Z.c)
 *     ?CPL_GetControlPanelPath@@YAJW4CPVIEW@@PEAGI@Z @ 0x180125FC8 (-CPL_GetControlPanelPath@@YAJW4CPVIEW@@PEAGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

__int64 __fastcall CControlPanelCategoryList::EnsureLoaded(CControlPanelCategoryList *this)
{
  HRESULT ControlPanelPath; // esi
  unsigned int v3; // r8d
  _DWORD *v4; // rax
  LPITEMIDLIST ppidl; // [rsp+30h] [rbp-238h] BYREF
  BOOL SecuritySet[2]; // [rsp+38h] [rbp-230h] BYREF
  WCHAR pszName[264]; // [rsp+40h] [rbp-228h] BYREF

  ControlPanelPath = CControlPanelItemListBase::EnsureLoaded(this);
  if ( ControlPanelPath >= 0 )
  {
    v4 = (_DWORD *)*((_QWORD *)this + 2);
    if ( v4 )
      LODWORD(v4) = *v4;
    if ( !(_DWORD)v4 )
    {
      ControlPanelPath = CPL_GetControlPanelPath(CPVIEW_CATEGORY, pszName, v3);
      if ( ControlPanelPath >= 0 )
      {
        ControlPanelPath = SHParseDisplayName(pszName, 0LL, &ppidl, 0, 0LL);
        if ( ControlPanelPath >= 0 )
        {
          ControlPanelPath = SHBindToObject(
                               0LL,
                               ppidl,
                               0LL,
                               &GUID_93f2f68c_1d1b_11d3_a30e_00c04f79abd1,
                               (void **)SecuritySet);
          if ( ControlPanelPath >= 0 )
          {
            ControlPanelPath = CControlPanelCategoryList::_LoadCategories(this, *(struct IShellFolder2 **)SecuritySet);
            (*(void (__fastcall **)(_QWORD))(**(_QWORD **)SecuritySet + 16LL))(*(_QWORD *)SecuritySet);
          }
          CoTaskMemFree(ppidl);
        }
      }
    }
  }
  return (unsigned int)ControlPanelPath;
}
