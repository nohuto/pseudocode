/*
 * XREFs of ?LayoutInitialized@CXElementModuleInner@@UEAAJXZ @ 0x1803E0870
 * Callers:
 *     <none>
 * Callees:
 *     SHCLSIDFromString @ 0x180066690 (SHCLSIDFromString.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?_FailGracefully@CXElementModuleInner@@IEAAXPEAVElement@DirectUI@@@Z @ 0x1803E13EC (-_FailGracefully@CXElementModuleInner@@IEAAXPEAVElement@DirectUI@@@Z.c)
 */

__int64 __fastcall CXElementModuleInner::LayoutInitialized(IUnknown **this)
{
  struct DirectUI::Element *v1; // r14
  struct DirectUI::Element *Parent; // r13
  HRESULT v5; // esi
  DirectUI::Value *Value; // rbx
  unsigned int Int; // esi
  struct DirectUI::Element *v8; // rdx
  IUnknown *v9; // rdi
  PCWSTR psz; // [rsp+30h] [rbp-30h] BYREF
  struct DirectUI::Element *v11; // [rsp+38h] [rbp-28h] BYREF
  IUnknown *punk; // [rsp+40h] [rbp-20h] BYREF
  CLSID pclsid; // [rsp+48h] [rbp-18h] BYREF

  v1 = (struct DirectUI::Element *)(this - 27);
  if ( DirectUI::Element::HasChildren((DirectUI::Element *)(this - 27)) )
    return 0LL;
  if ( (int)DirectUI::XElement::Create(v1, 0LL, &v11) < 0 )
    goto LABEL_17;
  DirectUI::Element::SetLayoutPos(v11, 4);
  Parent = DirectUI::Element::GetParent(v1);
  if ( (*(int (__fastcall **)(__int64, PCWSTR *))(*((_QWORD *)Parent + 27) + 40LL))((__int64)Parent + 216, &psz) < 0 )
    goto LABEL_17;
  v5 = SHCLSIDFromString(psz, &pclsid);
  if ( v5 >= 0 )
  {
    v5 = SHCoCreateInstance(0LL, &pclsid, 0LL, &GUID_e1f5ec9f_f933_492b_a242_c3cdac6ecfbd, (void **)&punk);
    if ( v5 >= 0 )
    {
      Value = DirectUI::Element::GetValue(Parent, (const struct DirectUI::PropertyInfo *)&off_18063ED98, 2, 0LL);
      Int = DirectUI::Value::GetInt(Value);
      DirectUI::Value::Release(Value);
      v5 = ((__int64 (__fastcall *)(IUnknown *, _QWORD))punk->lpVtbl[1].QueryInterface)(punk, Int);
      if ( v5 >= 0 )
      {
        IUnknown_SetSite(this[5], 0LL);
        IUnknown_Set(this + 5, punk);
        IUnknown_SetSite(this[5], *(this - 1));
        v5 = DirectUI::XElement::SetProvider(v11, this[5]);
        if ( v5 >= 0 )
          DirectUI::Element::Add(v1, v11);
      }
      ((void (__fastcall *)(IUnknown *))punk->lpVtbl->Release)(punk);
    }
  }
  CoTaskMemFree((LPVOID)psz);
  if ( v5 < 0 )
  {
LABEL_17:
    v8 = v11;
    goto LABEL_18;
  }
  v8 = v11;
  if ( v11 )
  {
    if ( DirectUI::XElement::GetInnerHWND(v11) )
    {
      v9 = this[5];
      if ( v9 )
      {
        if ( ((__int64 (__fastcall *)(IUnknown *, GUID *, PCWSTR *))v9->lpVtbl->QueryInterface)(
               this[5],
               &GUID_1d3293bc_ec01_400f_8179_8de5d53abeb7,
               &psz) >= 0 )
        {
          (*(void (__fastcall **)(PCWSTR))(*(_QWORD *)psz + 24LL))(psz);
          (*(void (__fastcall **)(PCWSTR))(*(_QWORD *)psz + 16LL))(psz);
        }
      }
      return (unsigned int)v5;
    }
    goto LABEL_17;
  }
LABEL_18:
  CXElementModuleInner::_FailGracefully(v1, v8);
  return (unsigned int)-2147467259;
}
