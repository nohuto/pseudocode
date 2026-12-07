/*
 * XREFs of ?_Execute@CRegistryVerbsContextMenu@@AEAAJPEAU_CMINVOKECOMMANDINFOEX@@I@Z
 * Callers:
 *     ?InvokeCommand@CRegistryVerbsContextMenu@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z
 * Callees:
 *     ?_GetShellItemArray@CRegistryVerbsContextMenu@@AEAAJPEAPEAUIShellItemArray@@_N@Z
 *     ?_IsValuePresent@CRegistryVerbsContextMenu@@AEAAHIPEBG@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     DSA_GetItemPtr
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall CRegistryVerbsContextMenu::_Execute(
        CRegistryVerbsContextMenu *this,
        struct _CMINVOKECOMMANDINFOEX *a2,
        int a3)
{
  char v6; // r8
  _QWORD *ItemPtr; // rax
  struct _DSA *v8; // rcx
  __int64 (__fastcall ***v9)(_QWORD, GUID *, IUnknown **); // rdi
  __int64 (__fastcall *v10)(_QWORD, GUID *, IUnknown **); // rbx
  int v11; // eax
  unsigned int v12; // ebx
  IUnknown *v13; // rcx
  __int64 (__fastcall ***v14)(_QWORD, GUID *, IUnknown **); // rdi
  __int64 (__fastcall *v15)(_QWORD, GUID *, IUnknown **); // rbx
  int v16; // eax
  unsigned int v17; // edi
  IUnknown *v18; // rcx
  IUnknown *v20; // rcx
  BOOL IsValuePresent; // eax
  IUnknown *punk; // [rsp+20h] [rbp-20h] BYREF
  struct IShellItemArray *v23; // [rsp+28h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+28h]

  v23 = 0LL;
  if ( *(_OWORD *)((char *)this + 104) != 0LL
    || (IsValuePresent = CRegistryVerbsContextMenu::_IsValuePresent((HDSA *)this, a3, L"CurrentFolderAsSelection"),
        v6 = 1,
        !IsValuePresent) )
  {
    v6 = 0;
  }
  CRegistryVerbsContextMenu::_GetShellItemArray(this, &v23, v6);
  ItemPtr = DSA_GetItemPtr(*((HDSA *)this + 18), a3);
  v8 = (struct _DSA *)*((_QWORD *)this + 18);
  punk = 0LL;
  if ( ItemPtr[1] )
  {
    v14 = (__int64 (__fastcall ***)(_QWORD, GUID *, IUnknown **))*((_QWORD *)DSA_GetItemPtr(v8, a3) + 18);
    v15 = **v14;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&punk);
    v16 = v15(v14, &GUID_697d9b7b_a001_4cdd_8be8_eb7874b5b956, &punk);
    v12 = v16;
    if ( v16 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        443LL,
        (__int64)"shell\\shell32\\assocmenu.cpp",
        (const char *)(unsigned int)v16);
      v20 = punk;
      if ( punk )
      {
        punk = 0LL;
        ((void (__fastcall *)(IUnknown *))v20->lpVtbl->Release)(v20);
      }
      if ( v23 )
      {
        ((void (__fastcall *)(struct IShellItemArray *))v23->lpVtbl->Release)(v23);
      }
      return v12;
    }
    if ( !*((_QWORD *)this + 11) )
    {
      IUnknown_SetSite(punk, (IUnknown *)(((unsigned __int64)this + 24) & -(__int64)(this != 0LL)));
    }
    v17 = ((__int64 (__fastcall *)(IUnknown *, struct _CMINVOKECOMMANDINFOEX *, struct IShellItemArray *))punk->lpVtbl[2].QueryInterface)(
            punk,
            a2,
            v23);
    if ( !*((_QWORD *)this + 11) )
    {
      IUnknown_SetSite(punk, 0LL);
    }
    v18 = punk;
    if ( punk )
    {
      punk = 0LL;
      ((void (__fastcall *)(IUnknown *))v18->lpVtbl->Release)(v18);
    }
  }
  else
  {
    v9 = (__int64 (__fastcall ***)(_QWORD, GUID *, IUnknown **))*((_QWORD *)DSA_GetItemPtr(v8, a3) + 18);
    v10 = **v9;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&punk);
    v11 = v10(v9, &GUID_a08ce4d0_fa25_44ab_b57c_c7b1c323e0b9, &punk);
    v12 = v11;
    if ( v11 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        429LL,
        (__int64)"shell\\shell32\\assocmenu.cpp",
        (const char *)(unsigned int)v11);
      v13 = punk;
      if ( punk )
      {
        punk = 0LL;
        ((void (__fastcall *)(IUnknown *))v13->lpVtbl->Release)(v13);
      }
      if ( v23 )
      {
        ((void (__fastcall *)(struct IShellItemArray *))v23->lpVtbl->Release)(v23);
      }
      return v12;
    }
    if ( !*((_QWORD *)this + 11) )
    {
      IUnknown_SetSite(punk, (IUnknown *)(((unsigned __int64)this + 24) & -(__int64)(this != 0LL)));
    }
    v17 = ((__int64 (__fastcall *)(IUnknown *, struct IShellItemArray *, _QWORD))punk->lpVtbl[2].Release)(
            punk,
            v23,
            0LL);
    if ( !*((_QWORD *)this + 11) )
    {
      IUnknown_SetSite(punk, 0LL);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&punk);
  }
  if ( v23 )
  {
    ((void (__fastcall *)(struct IShellItemArray *))v23->lpVtbl->Release)(v23);
  }
  return v17;
}
