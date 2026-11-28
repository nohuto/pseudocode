/*
 * XREFs of ?Init@CShellDriveProps@@QEAAJPEAUIShellItem@@@Z @ 0x1803601E4
 * Callers:
 *     ?CShellDriveProps_CreateInstance@@YAJPEAUIShellItem@@PEAPEAVCDriveProps@@@Z @ 0x18035EC5C (-CShellDriveProps_CreateInstance@@YAJPEAUIShellItem@@PEAPEAVCDriveProps@@@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013754 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?put@?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAGXZ @ 0x1800AC76C (-put@-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU.c)
 *     ??1?$out_param_t@V?$unique_ptr@U_ITEMID_CHILD@@U?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@@wistd@@@details@wil@@QEAA@XZ @ 0x180119A20 (--1-$out_param_t@V-$unique_ptr@U_ITEMID_CHILD@@U-$function_deleter@P6AXPEAX@Z$1-CoTaskMemFree@@Y.c)
 *     GetParentAndChildIDListFromItem @ 0x180158508 (GetParentAndChildIDListFromItem.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CShellDriveProps::Init(void **this, struct IShellItem *a2)
{
  HRESULT (__stdcall *GetDisplayName)(IShellItem *, SIGDN, LPWSTR *); // rbx
  void **v5; // rax
  int ParentAndChildIDListFromItem; // ebx
  __int64 v7; // rdx
  HRESULT (__stdcall *QueryInterface)(IShellItem *, const IID *const, void **); // rbp
  void *v10; // rcx
  int v11; // eax
  unsigned int v12; // esi
  void *v13; // rcx
  char *v14; // [rsp+20h] [rbp-48h] BYREF
  LPITEMIDLIST v15; // [rsp+28h] [rbp-40h] BYREF
  char v16; // [rsp+30h] [rbp-38h]
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  GetDisplayName = a2->lpVtbl->GetDisplayName;
  v5 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::put(this + 1);
  ParentAndChildIDListFromItem = ((__int64 (__fastcall *)(struct IShellItem *, __int64, void **))GetDisplayName)(
                                   a2,
                                   2147844096LL,
                                   v5);
  if ( ParentAndChildIDListFromItem < 0 )
  {
    v7 = 139LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v7,
      (int)"shell\\shell32\\drvx.cpp",
      (const char *)(unsigned int)ParentAndChildIDListFromItem);
    return (unsigned int)ParentAndChildIDListFromItem;
  }
  QueryInterface = a2->lpVtbl->QueryInterface;
  v10 = this[3];
  this[3] = 0LL;
  if ( v10 )
    (*(void (__fastcall **)(void *))(*(_QWORD *)v10 + 16LL))(v10);
  v11 = ((__int64 (__fastcall *)(struct IShellItem *, GUID *, void **))QueryInterface)(
          a2,
          &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93,
          this + 3);
  v12 = v11;
  if ( v11 >= 0 )
  {
    v14 = (char *)(this + 5);
    v15 = 0LL;
    v16 = 1;
    v13 = this[4];
    this[4] = 0LL;
    if ( v13 )
      (*(void (__fastcall **)(void *))(*(_QWORD *)v13 + 16LL))(v13);
    ParentAndChildIDListFromItem = GetParentAndChildIDListFromItem(
                                     (__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *))this[3],
                                     (__int64)&GUID_93f2f68c_1d1b_11d3_a30e_00c04f79abd1,
                                     this + 4,
                                     &v15);
    wil::details::out_param_t<wistd::unique_ptr<_ITEMID_CHILD,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>>::~out_param_t<wistd::unique_ptr<_ITEMID_CHILD,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>>((__int64)&v14);
    if ( ParentAndChildIDListFromItem < 0 )
    {
      v7 = 141LL;
      goto LABEL_3;
    }
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x8C,
      (int)"shell\\shell32\\drvx.cpp",
      (const char *)(unsigned int)v11);
    return v12;
  }
}
