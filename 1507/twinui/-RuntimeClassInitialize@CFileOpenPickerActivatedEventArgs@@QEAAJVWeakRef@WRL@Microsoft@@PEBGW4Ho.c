/*
 * XREFs of ?RuntimeClassInitialize@CFileOpenPickerActivatedEventArgs@@QEAAJVWeakRef@WRL@Microsoft@@PEBGW4HostedActivationType@@@Z @ 0x1803DEA28
 * Callers:
 *     ??$MakeAndInitialize@VCFileOpenPickerActivatedEventArgs@@UIInspectable@@AEAVWeakRef@WRL@Microsoft@@PEBGW4HostedActivationType@@@Details@WRL@Microsoft@@YAJPEAPEAUIInspectable@@AEAVWeakRef@12@$$QEAPEBG$$QEAW4HostedActivationType@@@Z @ 0x1803D629C (--$MakeAndInitialize@VCFileOpenPickerActivatedEventArgs@@UIInspectable@@AEAVWeakRef@WRL@Microsof.c)
 * Callees:
 *     ?Marshal@CMarshaledInterface@@QEAAJAEBU_GUID@@PEAUIUnknown@@W4MARSHAL_KIND@@@Z @ 0x18004C8C4 (-Marshal@CMarshaledInterface@@QEAAJAEBU_GUID@@PEAUIUnknown@@W4MARSHAL_KIND@@@Z.c)
 *     ?InternalRelease@?$ComPtr@UIWeakReference@@@WRL@Microsoft@@IEAAKXZ @ 0x18004D378 (-InternalRelease@-$ComPtr@UIWeakReference@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??$Set@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@HString@Wrappers@WRL@Microsoft@@QEAAJAEBV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@UDummy@Details@23@@Z @ 0x18022E904 (--$Set@V-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@HString@Wrappe.c)
 *     ??$Make@VCFileOpenPickerUI@@AEAVWeakRef@WRL@Microsoft@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCFileOpenPickerUI@@@12@AEAVWeakRef@12@@Z @ 0x1803D5C5C (--$Make@VCFileOpenPickerUI@@AEAVWeakRef@WRL@Microsoft@@@Details@WRL@Microsoft@@YA-AV-$ComPtr@VCF.c)
 *     ??$Make@VCFileOpenPickerUIInternal@@AEAVWeakRef@WRL@Microsoft@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCFileOpenPickerUIInternal@@@12@AEAVWeakRef@12@@Z @ 0x1803D5D78 (--$Make@VCFileOpenPickerUIInternal@@AEAVWeakRef@WRL@Microsoft@@@Details@WRL@Microsoft@@YA-AV-$Co.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@U?$MixIn@VCFileSavePickerUI@@VCFileSavePickerUIBase@@$00@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$00@34@$00$00$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1803DDFE0 (-Release@-$RuntimeClass@U-$InterfaceList@U-$MixIn@VCFileSavePickerUI@@VCFileSavePickerUIBase@@$0.c)
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall CFileOpenPickerActivatedEventArgs::RuntimeClassInitialize(
        __int64 a1,
        Microsoft::WRL::Details::WeakReferenceImpl **a2,
        const unsigned __int16 *a3,
        int a4)
{
  __int64 *v6; // rax
  void (__fastcall ***v7)(_QWORD, GUID *, __int64 *); // rbx
  __int64 v8; // r14
  __int64 *v9; // rax
  __int64 v10; // rcx
  volatile int *v11; // rdx
  volatile signed __int64 *v12; // rcx
  int v13; // ebx
  __int64 v15; // [rsp+20h] [rbp-20h] BYREF
  volatile signed __int64 *v16; // [rsp+28h] [rbp-18h] BYREF
  __int64 v17[2]; // [rsp+30h] [rbp-10h] BYREF
  const unsigned __int16 *v18; // [rsp+80h] [rbp+40h] BYREF

  v18 = a3;
  v17[1] = -2LL;
  v15 = 0LL;
  if ( a4 == 1 )
  {
    v6 = Microsoft::WRL::Details::Make<CFileOpenPickerUIInternal,Microsoft::WRL::WeakRef &>((__int64 *)&v16, a2);
    v7 = (void (__fastcall ***)(_QWORD, GUID *, __int64 *))*v6;
    if ( *v6 )
      v7 += 2;
    v17[0] = (__int64)v7;
    *v6 = 0LL;
    v8 = (__int64)v16;
    if ( v16 )
    {
      v16 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
    }
    if ( v7 )
    {
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v15);
      (**v7)(v7, &GUID_dda45a10_f9d4_40c4_8af5_c5b6b5a61d1d, &v15);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v17);
  }
  else
  {
    v9 = Microsoft::WRL::Details::Make<CFileOpenPickerUI,Microsoft::WRL::WeakRef &>((__int64 *)&v16, a2);
    v10 = *v9;
    if ( *v9 )
      v10 += 32LL;
    *v9 = 0LL;
    v17[0] = v15;
    v15 = v10;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v17);
    v12 = v16;
    if ( v16 )
    {
      v16 = 0LL;
      Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::MixIn<CFileSavePickerUI,CFileSavePickerUIBase,1>,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<1>,1,1,0>::Release(
        v12,
        v11);
    }
  }
  if ( v15 )
  {
    v13 = CMarshaledInterface::Marshal(
            (__int64 *)(a1 + 168),
            (__int64)&GUID_dda45a10_f9d4_40c4_8af5_c5b6b5a61d1d,
            v15,
            2);
    if ( v13 >= 0 )
      v13 = Microsoft::WRL::Wrappers::HString::Set<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>(
              (Microsoft::WRL::Wrappers::HString *)(a1 + 176),
              &v18);
  }
  else
  {
    v13 = -2147024882;
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v15);
  Microsoft::WRL::ComPtr<IWeakReference>::InternalRelease(a2);
  return (unsigned int)v13;
}
