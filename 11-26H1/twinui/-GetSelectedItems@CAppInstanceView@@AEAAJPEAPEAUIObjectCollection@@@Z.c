/*
 * XREFs of ?GetSelectedItems@CAppInstanceView@@AEAAJPEAPEAUIObjectCollection@@@Z @ 0x18028FDAC
 * Callers:
 *     ?GetItemObject@CAppInstanceView@@UEAAJIAEBU_GUID@@PEAPEAX@Z @ 0x18028F160 (-GetItemObject@CAppInstanceView@@UEAAJIAEBU_GUID@@PEAPEAX@Z.c)
 *     ?Items@CAppInstanceView@@UEAAJIAEBU_GUID@@PEAPEAX@Z @ 0x180292100 (-Items@CAppInstanceView@@UEAAJIAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180009BAC (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E52C (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$IID_PPV_ARGS_Helper@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@@@YAPEAPEAXV?$ComPtrRef@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x1800192E0 (--$IID_PPV_ARGS_Helper@V-$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@@@YAPEAPEAXV-$ComPtrRef@V-$.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002DD6C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall CAppInstanceView::GetSelectedItems(IUnknown **this, struct IObjectCollection **a2)
{
  HRESULT Service; // eax
  unsigned int v5; // ebx
  __int64 v6; // rdx
  __int64 v7; // r9
  IUnknown *v8; // rbx
  __int64 *ppv; // rax
  HRESULT Instance; // eax
  HRESULT v11; // edi
  HRESULT v12; // eax
  void *v13; // rbx
  __int64 (__fastcall *v14)(void *, __int64 *); // rdi
  int v15; // eax
  __int64 v16; // rdx
  struct IObjectCollection *v17; // rax
  unsigned __int64 v19; // rdi
  __int64 v20; // rsi
  int v21; // eax
  unsigned int v22; // r15d
  void *ppvOut[2]; // [rsp+30h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+38h]
  int v25; // [rsp+80h] [rbp+40h] BYREF
  struct IObjectCollection *v26; // [rsp+88h] [rbp+48h] BYREF
  void *v27; // [rsp+90h] [rbp+50h] BYREF
  __int64 v28; // [rsp+98h] [rbp+58h] BYREF

  *a2 = 0LL;
  ppvOut[0] = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)ppvOut);
  Service = IUnknown_QueryService(this[4], &IID_IPickerInternal, &GUID_75498f52_dbd6_430b_9062_14ac08383aa9, ppvOut);
  v5 = Service;
  if ( Service < 0 )
  {
    v6 = 513LL;
LABEL_5:
    v7 = (unsigned int)Service;
LABEL_6:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v6,
      (int)"shell\\twinui\\picker\\apptoapp\\appinstview.cpp",
      (const char *)v7);
    goto LABEL_24;
  }
  v25 = 0;
  Service = (*(__int64 (__fastcall **)(void *, int *))(*(_QWORD *)ppvOut[0] + 32LL))(ppvOut[0], &v25);
  v5 = Service;
  if ( Service < 0 )
  {
    v6 = 516LL;
    goto LABEL_5;
  }
  v8 = this[25];
  if ( !v8 && v25 != 1 )
  {
    v5 = -2147023728;
    v7 = 2147943568LL;
    v6 = 521LL;
    goto LABEL_6;
  }
  v26 = 0LL;
  ppv = IID_PPV_ARGS_Helper<Microsoft::WRL::ComPtr<IImmersiveMonitor>>((__int64 *)&v26);
  Instance = CoCreateInstance(
               &CLSID_ShellItemArrayAsCollection,
               0LL,
               3u,
               &GUID_5632b1a4_e38a_400a_928a_d4cd63230295,
               (LPVOID *)ppv);
  v11 = Instance;
  if ( Instance < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x20D,
      (int)"shell\\twinui\\picker\\apptoapp\\appinstview.cpp",
      (const char *)(unsigned int)Instance);
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v26);
    v5 = v11;
    goto LABEL_24;
  }
  if ( v25 == 1 && !v8 )
  {
    v27 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v27);
    v12 = IUnknown_QueryService(this[4], &IID_IFilePickerInternal, &GUID_2bd6990f_2d1a_4b5a_9d61_ab6229a36caa, &v27);
    v5 = v12;
    if ( v12 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x213,
        (int)"shell\\twinui\\picker\\apptoapp\\appinstview.cpp",
        (const char *)(unsigned int)v12);
LABEL_16:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v27);
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v26);
      goto LABEL_24;
    }
    v28 = 0LL;
    v13 = v27;
    v14 = *(__int64 (__fastcall **)(void *, __int64 *))(*(_QWORD *)v27 + 184LL);
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v28);
    v15 = v14(v13, &v28);
    v5 = v15;
    if ( v15 < 0 )
    {
      v16 = 534LL;
LABEL_19:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v16,
        (int)"shell\\twinui\\picker\\apptoapp\\appinstview.cpp",
        (const char *)(unsigned int)v15);
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v28);
      goto LABEL_16;
    }
    v15 = ((__int64 (__fastcall *)(struct IObjectCollection *, __int64))v26->lpVtbl->AddObject)(v26, v28);
    v5 = v15;
    if ( v15 < 0 )
    {
      v16 = 536LL;
      goto LABEL_19;
    }
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v28);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v27);
LABEL_23:
    v17 = v26;
    v26 = 0LL;
    *a2 = v17;
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v26);
    v5 = 0;
    goto LABEL_24;
  }
  v19 = 0LL;
  if ( !v8 )
    goto LABEL_23;
  v20 = 0LL;
  while ( 1 )
  {
    v21 = ((__int64 (__fastcall *)(struct IObjectCollection *, IUnknown_vtbl *))v26->lpVtbl->AddObject)(
            v26,
            this[24][v20 + 3].__vftable);
    v22 = v21;
    if ( v21 < 0 )
      break;
    ++v19;
    v20 += 4LL;
    if ( v19 >= (unsigned __int64)v8 )
      goto LABEL_23;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x221,
    (int)"shell\\twinui\\picker\\apptoapp\\appinstview.cpp",
    (const char *)(unsigned int)v21);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v26);
  v5 = v22;
LABEL_24:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)ppvOut);
  return v5;
}
