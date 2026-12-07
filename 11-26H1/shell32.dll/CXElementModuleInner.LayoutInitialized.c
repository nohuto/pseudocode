/*
 * XREFs of ?LayoutInitialized@CXElementModuleInner@@UEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?_FailGracefully@CXElementModuleInner@@IEAAXPEAVElement@DirectUI@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CXElementModuleInner::LayoutInitialized(IUnknown **this)
{
  CXElementModuleInner *v1; // r14
  __int64 Parent; // rdi
  int v5; // ebx
  HRESULT (__stdcall *QueryInterface)(IUnknown *, const IID *const, void **); // rsi
  __int64 Value; // rbx
  unsigned int Int; // edi
  struct DirectUI::Element *v9; // rdx
  IUnknown *v10; // rcx
  PCWSTR psz; // [rsp+30h] [rbp-38h] BYREF
  struct DirectUI::Element *v12; // [rsp+38h] [rbp-30h] BYREF
  IUnknown *punk; // [rsp+40h] [rbp-28h] BYREF
  CLSID pclsid; // [rsp+48h] [rbp-20h] BYREF

  v1 = (CXElementModuleInner *)(this - 28);
  if ( (unsigned __int8)DirectUI::Element::HasChildren((__int64)(this - 28)) )
  {
    return 0LL;
  }
  v12 = 0LL;
  if ( (int)DirectUI::XElement::Create((__int64)v1, 0LL, (__int64)&v12) < 0 )
  {
    goto LABEL_17;
  }
  DirectUI::Element::SetLayoutPos((__int64)v12, 4LL);
  psz = 0LL;
  Parent = DirectUI::Element::GetParent((__int64)v1);
  if ( (*(int (__fastcall **)(__int64, PCWSTR *))(*(_QWORD *)(Parent + 224) + 40LL))(Parent + 224, &psz) < 0 )
  {
    goto LABEL_17;
  }
  pclsid = 0LL;
  v5 = SHCLSIDFromString(psz, &pclsid);
  if ( v5 >= 0 )
  {
    punk = 0LL;
    v5 = SHCoCreateInstance(0LL, &pclsid, 0LL, &GUID_e1f5ec9f_f933_492b_a242_c3cdac6ecfbd, (void **)&punk);
    if ( v5 >= 0 )
    {
      QueryInterface = punk->lpVtbl[1].QueryInterface;
      Value = DirectUI::Element::GetValue(Parent, (__int64)&off_180722770, 2LL, 0LL);
      Int = DirectUI::Value::GetInt(Value);
      DirectUI::Value::Release(Value);
      v5 = ((__int64 (__fastcall *)(IUnknown *, _QWORD))QueryInterface)(punk, Int);
      if ( v5 >= 0 )
      {
        IUnknown_SetSite(this[5], 0LL);
        IUnknown_Set(this + 5, punk);
        IUnknown_SetSite(this[5], *(this - 1));
        v5 = DirectUI::XElement::SetProvider((__int64)v12, (__int64)this[5]);
        if ( v5 >= 0 )
        {
          DirectUI::Element::Add((__int64)v1, (__int64)v12);
        }
      }
      ((void (__fastcall *)(IUnknown *))punk->lpVtbl->Release)(punk);
    }
  }
  CoTaskMemFree((LPVOID)psz);
  if ( v5 < 0 )
  {
LABEL_17:
    v9 = v12;
    goto LABEL_18;
  }
  v9 = v12;
  if ( v12 )
  {
    if ( DirectUI::XElement::GetInnerHWND((__int64)v12) )
    {
      v10 = this[5];
      psz = 0LL;
      if ( v10 )
      {
        if ( ((__int64 (__fastcall *)(IUnknown *, GUID *, PCWSTR *))v10->lpVtbl->QueryInterface)(
               v10,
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
  CXElementModuleInner::_FailGracefully(v1, v9);
  return (unsigned int)-2147467259;
}
