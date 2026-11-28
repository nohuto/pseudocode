/*
 * XREFs of ?LayoutInitialized@CProperTreeModuleInner@@UEAAJXZ @ 0x1800995C0
 * Callers:
 *     ?DUI_SendInitializationToUnknown@@YAXPEAUIUnknown@@_J@Z @ 0x180095A10 (-DUI_SendInitializationToUnknown@@YAXPEAUIUnknown@@_J@Z.c)
 * Callees:
 *     SHPropertyBag_ReadBOOLDef @ 0x1800BBA80 (SHPropertyBag_ReadBOOLDef.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

__int64 __fastcall CProperTreeModuleInner::LayoutInitialized(CProperTreeModuleInner *this)
{
  struct DirectUI::IElementListener *v1; // rbp
  __int64 v3; // rcx
  DirectUI::Element *v4; // rdi
  struct DirectUI::Value *Bool; // rax
  DirectUI::Value *v6; // rbx
  IUnknown *v7; // rcx
  IPropertyBag *v8; // rcx
  void *ppvOut; // [rsp+20h] [rbp-38h] BYREF
  int v11; // [rsp+28h] [rbp-30h] BYREF

  v1 = 0LL;
  if ( !*((_DWORD *)this + 11) )
  {
    v3 = *((_QWORD *)this + 3);
    if ( v3 )
    {
      *((_DWORD *)this + 11) = 1;
      SHPropertyBag_ReadBOOLDef(v3, L"InExplorerBrowser", &v11, 0LL);
      *((_DWORD *)this + 10) = v11;
      if ( *((_QWORD *)this + 10) )
      {
        SHPropertyBag_ReadBOOLDef(*((_QWORD *)this + 3), L"ExpandInitialNav", &ppvOut, 0LL);
        v4 = (DirectUI::Element *)*((_QWORD *)this + 10);
        Bool = DirectUI::Value::CreateBool((_DWORD)ppvOut != 0);
        v6 = Bool;
        if ( Bool )
        {
          DirectUI::Element::SetValue(v4, (const struct DirectUI::PropertyInfo *)&off_1806096A0, 1, Bool);
          DirectUI::Value::Release(v6);
        }
      }
    }
  }
  if ( *((_QWORD *)this + 4) )
  {
    v7 = (IUnknown *)*((_QWORD *)this - 1);
    if ( v7
      && IUnknown_QueryService(
           v7,
           (const GUID *const)&SID_SCommDlgBrowser,
           &GUID_10339516_2894_11d2_9039_00c04f8eeb3e,
           &ppvOut) >= 0 )
    {
      SHPropertyBag_ReadBOOLDef(*((_QWORD *)this + 4), L"NavPane_CFD_FirstRun", &v11, 1LL);
      PSPropertyBag_WriteBOOL(*((IPropertyBag **)this + 4), L"NavPane_CFD_FirstRun", 0);
      (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
    }
    else
    {
      SHPropertyBag_ReadBOOLDef(*((_QWORD *)this + 4), L"NavPane_FirstRun", &v11, 1LL);
      PSPropertyBag_WriteBOOL(*((IPropertyBag **)this + 4), L"NavPane_FirstRun", 0);
    }
    if ( v11 )
    {
      v8 = (IPropertyBag *)*((_QWORD *)this + 4);
      *((_DWORD *)this + 10) = 1;
      PSPropertyBag_WriteBOOL(v8, L"NavPane_ShowLibraryPane", 1);
    }
  }
  if ( this != (CProperTreeModuleInner *)216 )
    v1 = (CProperTreeModuleInner *)((char *)this + 8);
  DirectUI::Element::AddListener((CProperTreeModuleInner *)((char *)this - 216), v1);
  return 0LL;
}
