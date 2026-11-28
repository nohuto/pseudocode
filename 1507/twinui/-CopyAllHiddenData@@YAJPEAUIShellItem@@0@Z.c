/*
 * XREFs of ?CopyAllHiddenData@@YAJPEAUIShellItem@@0@Z @ 0x1801E39E0
 * Callers:
 *     ?_InnerCheckRequirementsAndLaunchFolder@CLaunchHelper@CBrokeredLauncher@@AEAAJPEAUIStorageFolder@Storage@Windows@@PEBG@Z @ 0x1801E7F8C (-_InnerCheckRequirementsAndLaunchFolder@CLaunchHelper@CBrokeredLauncher@@AEAAJPEAUIStorageFolder.c)
 * Callees:
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIShellFolder@@@WRL@Microsoft@@IEAAKXZ @ 0x180136250 (-InternalRelease@-$ComPtr@UIShellFolder@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??$out_param@V?$unique_ptr@U_ITEMIDLIST_ABSOLUTE@@Ucotaskmem_deleter@wil@@@wistd@@@wil@@YA?AU?$out_param_t@V?$unique_ptr@U_ITEMIDLIST_ABSOLUTE@@Ucotaskmem_deleter@wil@@@wistd@@@details@0@AEAV?$unique_ptr@U_ITEMIDLIST_ABSOLUTE@@Ucotaskmem_deleter@wil@@@wistd@@@Z @ 0x1801E1D1C (--$out_param@V-$unique_ptr@U_ITEMIDLIST_ABSOLUTE@@Ucotaskmem_deleter@wil@@@wistd@@@wil@@YA-AU-$o.c)
 *     ??1?$out_param_t@V?$unique_ptr@U_ITEMID_CHILD@@Ucotaskmem_deleter@wil@@@wistd@@@details@wil@@QEAA@XZ @ 0x1801E2A84 (--1-$out_param_t@V-$unique_ptr@U_ITEMID_CHILD@@Ucotaskmem_deleter@wil@@@wistd@@@details@wil@@QEA.c)
 *     ?CopyAllHiddenData@@YAJPEFBU_ITEMID_CHILD@@0PEAPEAU1@@Z @ 0x1801E3D00 (-CopyAllHiddenData@@YAJPEFBU_ITEMID_CHILD@@0PEAPEAU1@@Z.c)
 */

// Hidden C++ exception states: #wind=10
__int64 __fastcall CopyAllHiddenData(struct IShellItem *a1, struct IShellItem *a2)
{
  int v4; // eax
  int v5; // ebx
  int v6; // eax
  __int64 v7; // rsi
  __int64 v8; // rbx
  volatile int *v9; // rdx
  volatile int *v10; // rdx
  __int64 v11; // rsi
  __int64 v12; // rbx
  volatile int *v13; // rdx
  volatile int *v14; // rdx
  __int64 v15; // rax
  unsigned __int64 v16; // r9
  __int64 v17; // rdx
  int v18; // eax
  LPVOID pv; // [rsp+20h] [rbp-40h] BYREF
  struct _ITEMID_CHILD *v21; // [rsp+28h] [rbp-38h] BYREF
  struct _ITEMID_CHILD *v22; // [rsp+30h] [rbp-30h] BYREF
  __int64 v23[2]; // [rsp+38h] [rbp-28h] BYREF
  void **v24[3]; // [rsp+48h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+18h]
  __int64 v26; // [rsp+80h] [rbp+20h] BYREF
  __int64 v27; // [rsp+90h] [rbp+30h] BYREF
  __int64 v28; // [rsp+98h] [rbp+38h] BYREF

  v23[1] = -2LL;
  v27 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v27);
  v4 = ((__int64 (__fastcall *)(struct IShellItem *, GUID *, __int64 *))a1->lpVtbl->QueryInterface)(
         a1,
         &GUID_b3a4b685_b685_4805_99d9_5dead2873236,
         &v27);
  v5 = v4;
  if ( v4 >= 0 )
  {
    v26 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v26);
    v6 = ((__int64 (__fastcall *)(struct IShellItem *, GUID *, __int64 *))a2->lpVtbl->QueryInterface)(
           a2,
           &GUID_b3a4b685_b685_4805_99d9_5dead2873236,
           &v26);
    v5 = v6;
    if ( v6 < 0 )
    {
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)0x107,
        (__int64)"shell\\inc\\hiddenproperties.h",
        (const char *)(unsigned int)v6);
LABEL_25:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v26);
      goto LABEL_26;
    }
    if ( v27 == v26 )
    {
      v5 = 0;
      goto LABEL_25;
    }
    v23[0] = 0LL;
    v22 = 0LL;
    v7 = v27;
    v8 = wil::out_param<wistd::unique_ptr<_ITEMIDLIST_ABSOLUTE,wil::cotaskmem_deleter>>((__int64)v24, (__int64)&v22);
    Microsoft::WRL::ComPtr<IShellFolder>::InternalRelease(v23, v9);
    v5 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64 *, __int64))(*(_QWORD *)v7 + 32LL))(v7, 0LL, v23, v8 + 8);
    wil::details::out_param_t<wistd::unique_ptr<_ITEMID_CHILD,wil::cotaskmem_deleter>>::~out_param_t<wistd::unique_ptr<_ITEMID_CHILD,wil::cotaskmem_deleter>>(v24);
    if ( v5 < 0 )
    {
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)0x110,
        (__int64)"shell\\inc\\hiddenproperties.h",
        (const char *)(unsigned int)v5);
LABEL_22:
      if ( v22 )
        CoTaskMemFree(v22);
      Microsoft::WRL::ComPtr<IShellFolder>::InternalRelease(v23, v10);
      goto LABEL_25;
    }
    v28 = 0LL;
    v21 = 0LL;
    v11 = v26;
    v12 = wil::out_param<wistd::unique_ptr<_ITEMIDLIST_ABSOLUTE,wil::cotaskmem_deleter>>((__int64)v24, (__int64)&v21);
    Microsoft::WRL::ComPtr<IShellFolder>::InternalRelease(&v28, v13);
    v5 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64 *, __int64))(*(_QWORD *)v11 + 32LL))(
           v11,
           0LL,
           &v28,
           v12 + 8);
    wil::details::out_param_t<wistd::unique_ptr<_ITEMID_CHILD,wil::cotaskmem_deleter>>::~out_param_t<wistd::unique_ptr<_ITEMID_CHILD,wil::cotaskmem_deleter>>(v24);
    if ( v5 < 0 )
    {
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)0x114,
        (__int64)"shell\\inc\\hiddenproperties.h",
        (const char *)(unsigned int)v5);
LABEL_19:
      if ( v21 )
        CoTaskMemFree(v21);
      Microsoft::WRL::ComPtr<IShellFolder>::InternalRelease(&v28, v14);
      goto LABEL_22;
    }
    pv = 0LL;
    v15 = wil::out_param<wistd::unique_ptr<_ITEMIDLIST_ABSOLUTE,wil::cotaskmem_deleter>>((__int64)v24, (__int64)&pv);
    v5 = CopyAllHiddenData(v22, v21, (struct _ITEMID_CHILD **)(v15 + 8));
    wil::details::out_param_t<wistd::unique_ptr<_ITEMID_CHILD,wil::cotaskmem_deleter>>::~out_param_t<wistd::unique_ptr<_ITEMID_CHILD,wil::cotaskmem_deleter>>(v24);
    if ( v5 >= 0 )
    {
      v18 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64, LPVOID))(*(_QWORD *)v26 + 24LL))(v26, 0LL, v28, pv);
      v5 = v18;
      if ( v18 >= 0 )
      {
        v5 = 0;
LABEL_17:
        if ( pv )
          CoTaskMemFree(pv);
        goto LABEL_19;
      }
      v16 = (unsigned int)v18;
      v17 = 281LL;
    }
    else
    {
      v16 = (unsigned int)v5;
      v17 = 279LL;
    }
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)v17,
      (__int64)"shell\\inc\\hiddenproperties.h",
      (const char *)v16);
    goto LABEL_17;
  }
  wil::details::in1diag3::Return_HrPreRelease(
    retaddr,
    (void *)0x104,
    (__int64)"shell\\inc\\hiddenproperties.h",
    (const char *)(unsigned int)v4);
LABEL_26:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v27);
  return (unsigned int)v5;
}
