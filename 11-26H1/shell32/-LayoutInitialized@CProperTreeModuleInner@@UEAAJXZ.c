/*
 * XREFs of ?LayoutInitialized@CProperTreeModuleInner@@UEAAJXZ @ 0x1801A8F50
 * Callers:
 *     <none>
 * Callees:
 *     SHPropertyBag_ReadBOOLDef @ 0x18016E888 (SHPropertyBag_ReadBOOLDef.c)
 *     ?SetInitialExpand@CProperTreeHost@@QEAAJ_N@Z @ 0x18022EC74 (-SetInitialExpand@CProperTreeHost@@QEAAJ_N@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CProperTreeModuleInner::LayoutInitialized(CProperTreeModuleInner *this)
{
  DirectUI::Element *v1; // rdi
  IPropertyBag *v3; // rcx
  BOOL v4; // eax
  bool v5; // zf
  IPropertyBag *v6; // rcx
  BOOL v7; // eax
  IUnknown *v8; // rcx
  IPropertyBag *v10; // rcx
  BOOL v11[2]; // [rsp+20h] [rbp-28h] BYREF
  BOOL value; // [rsp+28h] [rbp-20h] BYREF

  v1 = (CProperTreeModuleInner *)((char *)this - 224);
  if ( !*((_DWORD *)this + 11) )
  {
    v3 = (IPropertyBag *)*((_QWORD *)this + 3);
    if ( v3 )
    {
      *((_DWORD *)this + 11) = 1;
      value = 0;
      if ( PSPropertyBag_ReadBOOL(v3, L"InExplorerBrowser", &value) >= 0 )
      {
        v4 = value;
      }
      else
      {
        v4 = 0;
        value = 0;
      }
      v5 = *((_QWORD *)this + 10) == 0LL;
      *((_DWORD *)this + 10) = v4;
      if ( !v5 )
      {
        v6 = (IPropertyBag *)*((_QWORD *)this + 3);
        v11[0] = 0;
        if ( PSPropertyBag_ReadBOOL(v6, L"ExpandInitialNav", v11) >= 0 )
        {
          v7 = v11[0];
        }
        else
        {
          v7 = 0;
          v11[0] = 0;
        }
        CProperTreeHost::SetInitialExpand(*((CProperTreeHost **)this + 10), v7);
      }
    }
  }
  if ( *((_QWORD *)this + 4) )
  {
    v8 = (IUnknown *)*((_QWORD *)this - 1);
    value = 0;
    *(_QWORD *)v11 = 0LL;
    if ( v8
      && IUnknown_QueryService(
           v8,
           (const GUID *const)&SID_SCommDlgBrowser,
           &GUID_10339516_2894_11d2_9039_00c04f8eeb3e,
           (void **)v11) >= 0 )
    {
      SHPropertyBag_ReadBOOLDef(*((IPropertyBag **)this + 4), L"NavPane_CFD_FirstRun", &value, 1);
      PSPropertyBag_WriteBOOL(*((IPropertyBag **)this + 4), L"NavPane_CFD_FirstRun", 0);
      (*(void (__fastcall **)(_QWORD))(**(_QWORD **)v11 + 16LL))(*(_QWORD *)v11);
    }
    else
    {
      if ( PSPropertyBag_ReadBOOL(*((IPropertyBag **)this + 4), L"NavPane_FirstRun", &value) < 0 )
        value = 1;
      PSPropertyBag_WriteBOOL(*((IPropertyBag **)this + 4), L"NavPane_FirstRun", 0);
    }
    if ( value )
    {
      v10 = (IPropertyBag *)*((_QWORD *)this + 4);
      *((_DWORD *)this + 10) = 1;
      PSPropertyBag_WriteBOOL(v10, L"NavPane_ShowLibraryPane", 1);
    }
  }
  DirectUI::Element::AddListener(
    v1,
    (struct DirectUI::IElementListener *)(((unsigned __int64)this + 8) & ((unsigned __int128)-(__int128)(unsigned __int64)v1 >> 64)));
  return 0LL;
}
