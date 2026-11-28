/*
 * XREFs of ??$MakeAndInitialize@VCSelectedContactsArray2@@V1@AEAPEAUIShellItemArray@@@Details@WRL@Microsoft@@YAJPEAPEAVCSelectedContactsArray2@@AEAPEAUIShellItemArray@@@Z @ 0x1803B2D00
 * Callers:
 *     ??$MakeAndInitialize@VCSelectedContactsArray2@@V1@AEAPEAUIShellItemArray@@@Details@WRL@Microsoft@@YAJV?$ComPtrRef@V?$ComPtr@VCSelectedContactsArray2@@@WRL@Microsoft@@@012@AEAPEAUIShellItemArray@@@Z @ 0x1803B2E0C (--$MakeAndInitialize@VCSelectedContactsArray2@@V1@AEAPEAUIShellItemArray@@@Details@_ea_1803B2E0C.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18013B7C8 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??1?$MakeAllocator@VCPlayToTarget@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x1801BC854 (--1-$MakeAllocator@VCPlayToTarget@@@Details@WRL@Microsoft@@QEAA@XZ.c)
 *     ??0?$RuntimeClass@U?$IVector@PEAVContact@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@U?$IIterable@PEAVContact@Contacts@ApplicationModel@Windows@@@234@VFtmBase@WRL@Microsoft@@VNil@Details@78@V9Details@78@V9Details@78@V9Details@78@V9Details@78@V9Details@78@V9Details@78@@WRL@Microsoft@@QEAA@XZ @ 0x1803B68A4 (--0-$RuntimeClass@U-$IVector@PEAVContact@Contacts@ApplicationModel@Windows@@@Collections@Foundat.c)
 *     ?RuntimeClassInitialize@CSelectedContactsArray2@@QEAAJPEAUIShellItemArray@@@Z @ 0x1803C8460 (-RuntimeClassInitialize@CSelectedContactsArray2@@QEAAJPEAUIShellItemArray@@@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CSelectedContactsArray2,CSelectedContactsArray2,IShellItemArray * &>(
        CSelectedContactsArray2 **a1,
        struct IShellItemArray **a2)
{
  CSelectedContactsArray2 *v4; // rax
  CSelectedContactsArray2 *v5; // rbx
  int v6; // edi
  CSelectedContactsArray2 *v8; // [rsp+40h] [rbp+8h] BYREF
  CSelectedContactsArray2 *v9; // [rsp+50h] [rbp+18h] BYREF

  *a1 = 0LL;
  v9 = 0LL;
  v8 = 0LL;
  v4 = (CSelectedContactsArray2 *)operator new(0x48uLL, (const struct std::nothrow_t *)&std::nothrow);
  v5 = v4;
  v8 = v4;
  if ( v4 )
  {
    Microsoft::WRL::RuntimeClass<Windows::Foundation::Collections::IVector<Windows::ApplicationModel::Contacts::Contact *>,Windows::Foundation::Collections::IIterable<Windows::ApplicationModel::Contacts::Contact *>,Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::RuntimeClass<Windows::Foundation::Collections::IVector<Windows::ApplicationModel::Contacts::Contact *>,Windows::Foundation::Collections::IIterable<Windows::ApplicationModel::Contacts::Contact *>,Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>(v4);
    *(_QWORD *)v5 = &CSelectedContactsArray2::`vftable'{for `Windows::Foundation::Collections::IVector<Windows::ApplicationModel::Contacts::Contact *>'};
    *((_QWORD *)v5 + 1) = &CSelectedContactsArray2::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<IWeakReferenceSource,Microsoft::WRL::Details::InterfaceList<Windows::Foundation::Collections::IIterable<Windows::ApplicationModel::Contacts::Contact *>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>,1,0>'};
    *((_QWORD *)v5 + 2) = &CSelectedContactsArray2::`vftable'{for `Windows::Foundation::Collections::IIterable<Windows::ApplicationModel::Contacts::Contact *>'};
    *((_QWORD *)v5 + 3) = &Windows::Foundation::Collections::Internal::Vector<Windows::ApplicationModel::Contacts::Contact *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<Windows::ApplicationModel::Contacts::Contact *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<Windows::ApplicationModel::Contacts::Contact *>,Windows::Foundation::Collections::Internal::VectorOptions<Windows::ApplicationModel::Contacts::Contact *,0,1,0>>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>,1,1>'};
    *((_QWORD *)v5 + 8) = 0LL;
    v9 = v5;
    v8 = 0LL;
    v6 = CSelectedContactsArray2::RuntimeClassInitialize(v5, *a2);
    if ( v6 >= 0 )
    {
      if ( v5 )
        (*(void (__fastcall **)(CSelectedContactsArray2 *))(*(_QWORD *)v5 + 8LL))(v5);
      *a1 = v5;
      v6 = 0;
    }
  }
  else
  {
    v6 = -2147024882;
  }
  Microsoft::WRL::Details::MakeAllocator<CPlayToTarget>::~MakeAllocator<CPlayToTarget>((void **)&v8);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v9);
  return (unsigned int)v6;
}
