/*
 * XREFs of ?AddImagePixelBufferToMenuItem@InputDialMenuStateModel@@QEAAJPEAUInputDialMenuItem@@PEAUIRandomAccessStreamReference@Streams@Storage@Windows@@@Z @ 0x18008E148
 * Callers:
 *     ?AddIconEntryToCustomMenuSection@InputDialMenuStateModel@@QEAAJPEAUHWND__@@IIPEBGPEAUIRandomAccessStreamReference@Streams@Storage@Windows@@I@Z @ 0x1802331E8 (-AddIconEntryToCustomMenuSection@InputDialMenuStateModel@@QEAAJPEAUHWND__@@IIPEBGPEAUIRandomAcce.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180009BAC (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E52C (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002DD6C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?ScaleImageWithWIC@@YAJPEAUIWICImagingFactory@@PEAUIWICBitmapSource@@UtagSIZE@@_NPEAPEAU2@@Z @ 0x180233A7C (-ScaleImageWithWIC@@YAJPEAUIWICImagingFactory@@PEAUIWICBitmapSource@@UtagSIZE@@_NPEAPEAU2@@Z.c)
 *     ?resize@?$vector@EV?$allocator@E@std@@@std@@QEAAX_K@Z @ 0x180237F5C (-resize@-$vector@EV-$allocator@E@std@@@std@@QEAAX_K@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall InputDialMenuStateModel::AddImagePixelBufferToMenuItem(
        struct IWICImagingFactory **this,
        struct InputDialMenuItem *a2,
        __int64 (__fastcall ***a3)(struct Windows::Storage::Streams::IRandomAccessStreamReference *, GUID *, __int64 *))
{
  unsigned int v6; // ebx
  __int64 (__fastcall *v8)(struct Windows::Storage::Streams::IRandomAccessStreamReference *, GUID *, __int64 *); // rbx
  int v9; // eax
  __int64 v10; // rbx
  __int64 (__fastcall *v11)(__int64, GUID *, struct IWICBitmapSource **); // rdi
  int v12; // eax
  HRESULT Instance; // eax
  unsigned __int32 v14; // edi
  struct IWICBitmapSource *v15; // rcx
  __int64 v16; // rcx
  int v17; // eax
  __int64 v18; // rdx
  struct IWICBitmapSource *v19; // rbx
  int v20; // eax
  unsigned int v21; // edi
  unsigned int v22; // edi
  const char *v23; // r9
  struct IWICBitmapSource *v24; // rcx
  HRESULT (__stdcall *CopyPixels)(IWICBitmapSource *, const WICRect *, UINT, UINT, BYTE *); // rax
  struct IWICBitmapSource *v26; // [rsp+30h] [rbp-28h] BYREF
  __int64 v27[4]; // [rsp+38h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]
  unsigned int v29; // [rsp+70h] [rbp+18h]
  struct IWICBitmapSource *v30; // [rsp+78h] [rbp+20h] BYREF

  if ( !a3 )
  {
    v6 = -2147024809;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x51F,
      (int)"shell\\twinui\\inputdial\\experiencemanager\\inputdialstatemachine.cpp",
      (const char *)0x80070057LL);
    return v6;
  }
  v27[0] = 0LL;
  v8 = **a3;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v27);
  v9 = v8(
         (struct Windows::Storage::Streams::IRandomAccessStreamReference *)a3,
         &GUID_3fe8e0e3_eb50_4682_b91d_21028012a049,
         v27);
  v6 = v9;
  if ( v9 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x522,
      (int)"shell\\twinui\\inputdial\\experiencemanager\\inputdialstatemachine.cpp",
      (const char *)(unsigned int)v9);
LABEL_24:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v27);
    return v6;
  }
  v30 = 0LL;
  v10 = v27[0];
  v11 = *(__int64 (__fastcall **)(__int64, GUID *, struct IWICBitmapSource **))(*(_QWORD *)v27[0] + 40LL);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v30);
  v12 = v11(v10, &GUID_00000120_a8f2_4877_ba0a_fd2b6645fb94, &v30);
  v6 = v12;
  if ( v12 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x525,
      (int)"shell\\twinui\\inputdial\\experiencemanager\\inputdialstatemachine.cpp",
      (const char *)(unsigned int)v12);
LABEL_23:
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v30);
    goto LABEL_24;
  }
  if ( this[168]
    || (Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)this + 168),
        Instance = CoCreateInstance(
                     &CLSID_WICImagingFactory2,
                     0LL,
                     1u,
                     &GUID_ec5ec8a9_c395_4314_9c77_54d7a935ff70,
                     (LPVOID *)this + 168),
        v14 = Instance,
        Instance >= 0) )
  {
    v26 = 0LL;
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v26);
    v17 = ScaleImageWithWIC(this[168], v30, (struct tagSIZE)0x4000000040LL, 1, &v26);
    v6 = v17;
    if ( v17 >= 0 )
    {
      v19 = v26;
      v20 = ((__int64 (__fastcall *)(struct IWICBitmapSource *, char *, char *))v26->lpVtbl->GetSize)(
              v26,
              (char *)a2 + 96,
              (char *)a2 + 100);
      v21 = v20;
      if ( v20 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x52F,
          (int)"shell\\twinui\\inputdial\\experiencemanager\\inputdialstatemachine.cpp",
          (const char *)(unsigned int)v20);
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v26);
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v30);
        v6 = v21;
        goto LABEL_24;
      }
      v22 = 4 * *((_DWORD *)a2 + 25) * *((_DWORD *)a2 + 24);
      try
      {
        std::vector<unsigned char>::resize();
        v23 = (const char *)v22;
        v24 = v19;
        CopyPixels = v19->lpVtbl->CopyPixels;
      }
      catch ( ... )
      {
        v29 = wil::details::in1diag3::Return_CaughtException(
                retaddr,
                (void *)0x536,
                (unsigned int)"shell\\twinui\\inputdial\\experiencemanager\\inputdialstatemachine.cpp",
                v23);
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v26);
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v30);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v27);
        return v29;
      }
      v17 = ((__int64 (__fastcall *)(struct IWICBitmapSource *))CopyPixels)(v24);
      v6 = v17;
      if ( v17 >= 0 )
      {
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v26);
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v30);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v27);
        return 0LL;
      }
      v18 = 1336LL;
    }
    else
    {
      v18 = 1325LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v18,
      (int)"shell\\twinui\\inputdial\\experiencemanager\\inputdialstatemachine.cpp",
      (const char *)(unsigned int)v17);
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v26);
    goto LABEL_23;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x529,
    (int)"shell\\twinui\\inputdial\\experiencemanager\\inputdialstatemachine.cpp",
    (const char *)(unsigned int)Instance);
  v15 = v30;
  if ( v30 )
  {
    v30 = 0LL;
    ((void (__fastcall *)(struct IWICBitmapSource *))v15->lpVtbl->Release)(v15);
  }
  v16 = v27[0];
  if ( v27[0] )
  {
    v27[0] = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v16 + 16LL))(v16);
  }
  return v14;
}
