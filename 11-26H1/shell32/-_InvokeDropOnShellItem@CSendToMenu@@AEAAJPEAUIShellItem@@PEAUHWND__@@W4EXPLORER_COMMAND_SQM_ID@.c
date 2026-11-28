/*
 * XREFs of ?_InvokeDropOnShellItem@CSendToMenu@@AEAAJPEAUIShellItem@@PEAUHWND__@@W4EXPLORER_COMMAND_SQM_ID@@K@Z @ 0x1804DC93C
 * Callers:
 *     ?InvokeCommand@CSendToMenu@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z @ 0x1802A2680 (-InvokeCommand@CSendToMenu@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z.c)
 *     ?InvokeVerbOnWrappedMenu@CSendToMenu@@QEAAJPEBG@Z @ 0x1804DBABC (-InvokeVerbOnWrappedMenu@CSendToMenu@@QEAAJPEBG@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013754 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEADP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEADPEAD$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x180019530 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEADP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180026C80 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Release@CDummyUnknown@@UEAAKXZ @ 0x18009AC00 (-Release@CDummyUnknown@@UEAAKXZ.c)
 *     ?put@?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAGXZ @ 0x1800AC76C (-put@-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1802AAE3C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     BindCtx_RegisterObjectParam_2 @ 0x1802DC7E0 (BindCtx_RegisterObjectParam_2.c)
 *     ?_DoDragDrop@CSendToMenu@@AEAAJPEAUHWND__@@PEAUIDropTarget@@KW4EXPLORER_COMMAND_SQM_ID@@PEBGK@Z @ 0x1804DC65C (-_DoDragDrop@CSendToMenu@@AEAAJPEAUHWND__@@PEAUIDropTarget@@KW4EXPLORER_COMMAND_SQM_ID@@PEBGK@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CSendToMenu::_InvokeDropOnShellItem(
        __int64 a1,
        __int64 a2,
        EdpHelpers *a3,
        unsigned int a4,
        unsigned int a5)
{
  char *v9; // rax
  CDummyUnknown *v10; // rdx
  __int64 v11; // rcx
  CDummyUnknown *v12; // rbx
  int v13; // edi
  __int64 (__fastcall *v14)(__int64, LPBC, const GUID *, GUID *, int *); // rbx
  int v15; // eax
  unsigned int v16; // ebx
  void (__fastcall *v17)(__int64, _QWORD, void **); // rbx
  void **v18; // rax
  int v19; // eax
  int v21[2]; // [rsp+48h] [rbp-28h] BYREF
  LPBC v22; // [rsp+50h] [rbp-20h] BYREF
  struct IDataObject *v23; // [rsp+58h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+38h]

  v22 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v22);
  v9 = (char *)operator new(0x40uLL, (const struct std::nothrow_t *)&std::nothrow);
  v12 = (CDummyUnknown *)v9;
  if ( !v9 )
  {
    v13 = -2147024882;
    v22 = 0LL;
    goto LABEL_10;
  }
  *(_QWORD *)v9 = &CDummyUnknown::`vftable'{for `IOleWindow'};
  *((_QWORD *)v9 + 1) = &CDummyUnknown::`vftable'{for `IPersist'};
  *((_QWORD *)v9 + 2) = &CDummyUnknown::`vftable'{for `IObjectWithFolderEnumMode'};
  *((_DWORD *)v9 + 6) = 1;
  *((_QWORD *)v9 + 4) = a3;
  *(GUID *)(v9 + 40) = GUID_NULL;
  *((_DWORD *)v9 + 14) = 0;
  v13 = BindCtx_RegisterObjectParam_2(v11, v10, (CDummyUnknown *)v9, &v22);
  CDummyUnknown::Release(v12);
  if ( v13 < 0 )
  {
LABEL_10:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x2AA,
      (int)"shell\\shell32\\unicpp\\sendto.cpp",
      (const char *)(unsigned int)v13);
    v16 = v13;
    goto LABEL_11;
  }
  *(_QWORD *)v21 = 0LL;
  v14 = *(__int64 (__fastcall **)(__int64, LPBC, const GUID *, GUID *, int *))(*(_QWORD *)a2 + 24LL);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v21);
  v15 = v14(a2, v22, &BHID_SFUIObject, &GUID_00000122_0000_0000_c000_000000000046, v21);
  v16 = v15;
  if ( v15 >= 0 )
  {
    v23 = 0LL;
    v17 = *(void (__fastcall **)(__int64, _QWORD, void **))(*(_QWORD *)a2 + 40LL);
    v18 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::put((void **)&v23);
    v17(a2, 0LL, v18);
    v19 = CSendToMenu::_DoDragDrop(a1, a3, *(IUnknown **)v21, (__int64)v23, a4, v23, a5);
    v16 = v19;
    if ( v19 >= 0 )
    {
      wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>((void **)&v23);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v21);
      v16 = 0;
      goto LABEL_11;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x2B3,
      (int)"shell\\shell32\\unicpp\\sendto.cpp",
      (const char *)(unsigned int)v19);
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>((void **)&v23);
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x2AD,
      (int)"shell\\shell32\\unicpp\\sendto.cpp",
      (const char *)(unsigned int)v15);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v21);
LABEL_11:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v22);
  return v16;
}
