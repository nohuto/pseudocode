/*
 * XREFs of ?RuntimeClassInitialize@CFileOpenPickerActivatedEventArgs@@QEAAJVWeakRef@WRL@Microsoft@@PEBGW4HostedActivationType@@@Z @ 0x180294F30
 * Callers:
 *     ??$MakeAndInitialize@VCFileOpenPickerActivatedEventArgs@@UIInspectable@@AEAVWeakRef@WRL@Microsoft@@PEBGW4HostedActivationType@@@Details@WRL@Microsoft@@YAJPEAPEAUIInspectable@@AEAVWeakRef@12@$$QEAPEBG$$QEAW4HostedActivationType@@@Z @ 0x18028882C (--$MakeAndInitialize@VCFileOpenPickerActivatedEventArgs@@UIInspectable@@AEAVWeakRef@WRL@Microsof.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180009BAC (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E52C (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Marshal@CMarshaledInterface@@QEAAJAEBU_GUID@@PEAUIUnknown@@W4MARSHAL_KIND@@@Z @ 0x1800161C0 (-Marshal@CMarshaledInterface@@QEAAJAEBU_GUID@@PEAUIUnknown@@W4MARSHAL_KIND@@@Z.c)
 *     ??$Set@PEBG@HString@Wrappers@WRL@Microsoft@@QEAAJAEBQEBGUDummy@Details@23@@Z @ 0x1800728E8 (--$Set@PEBG@HString@Wrappers@WRL@Microsoft@@QEAAJAEBQEBGUDummy@Details@23@@Z.c)
 *     ??$Make@VCFileOpenPickerUI@@AEAVWeakRef@WRL@Microsoft@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCFileOpenPickerUI@@@12@AEAVWeakRef@12@@Z @ 0x1802884D0 (--$Make@VCFileOpenPickerUI@@AEAVWeakRef@WRL@Microsoft@@@Details@WRL@Microsoft@@YA-AV-$ComPtr@VCF.c)
 *     ??$Make@VCFileOpenPickerUIInternal@@AEAVWeakRef@WRL@Microsoft@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCFileOpenPickerUIInternal@@@12@AEAVWeakRef@12@@Z @ 0x18028857C (--$Make@VCFileOpenPickerUIInternal@@AEAVWeakRef@WRL@Microsoft@@@Details@WRL@Microsoft@@YA-AV-$Co.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@U?$MixIn@VCFileSavePickerUI@@VCFileSavePickerUIBase@@$00@23@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180293D70 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@U-$MixIn@VCFileSav.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CFileOpenPickerActivatedEventArgs::RuntimeClassInitialize(
        __int64 a1,
        __int64 *a2,
        const WCHAR *a3,
        int a4)
{
  __int64 *v6; // rax
  void (__fastcall ***v7)(_QWORD, GUID *, struct IUnknown **); // rbx
  __int64 v8; // rcx
  void (__fastcall *v9)(_QWORD, GUID *, struct IUnknown **); // rdi
  __int64 *v10; // rax
  struct IUnknown *v11; // rcx
  __int64 v12; // rcx
  int v13; // ebx
  struct IUnknown *v15; // [rsp+20h] [rbp-20h] BYREF
  __int64 v16; // [rsp+28h] [rbp-18h] BYREF
  __int64 v17[2]; // [rsp+30h] [rbp-10h] BYREF
  const WCHAR *v18; // [rsp+70h] [rbp+30h] BYREF

  v18 = a3;
  v15 = 0LL;
  if ( a4 == 1 )
  {
    v6 = Microsoft::WRL::Details::Make<CFileOpenPickerUIInternal,Microsoft::WRL::WeakRef &>(&v16, a2);
    v7 = (void (__fastcall ***)(_QWORD, GUID *, struct IUnknown **))((*v6 + 16) & ((unsigned __int128)-(__int128)(unsigned __int64)*v6 >> 64));
    v17[0] = (__int64)v7;
    *v6 = 0LL;
    v8 = v16;
    if ( v16 )
    {
      v16 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
    }
    if ( v7 )
    {
      v9 = **v7;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v15);
      v9(v7, &GUID_dda45a10_f9d4_40c4_8af5_c5b6b5a61d1d, &v15);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v17);
  }
  else
  {
    v10 = Microsoft::WRL::Details::Make<CFileOpenPickerUI,Microsoft::WRL::WeakRef &>(&v16, a2);
    v11 = (struct IUnknown *)((*v10 + 32) & -(__int64)(*v10 != 0));
    *v10 = 0LL;
    v17[0] = (__int64)v15;
    v15 = v11;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v17);
    v12 = v16;
    if ( v16 )
    {
      v16 = 0LL;
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Microsoft::WRL::MixIn<CFileSavePickerUI,CFileSavePickerUIBase,1>>::Release(v12);
    }
  }
  if ( v15 )
  {
    v13 = CMarshaledInterface::Marshal((__int64 *)(a1 + 240), &GUID_dda45a10_f9d4_40c4_8af5_c5b6b5a61d1d, v15, 2);
    if ( v13 >= 0 )
      v13 = Microsoft::WRL::Wrappers::HString::Set<unsigned short const *>((HSTRING *)(a1 + 248), &v18);
  }
  else
  {
    v13 = -2147024882;
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v15);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(a2);
  return (unsigned int)v13;
}
