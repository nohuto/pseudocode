/*
 * XREFs of ??$MakeAndInitialize@VVideoCallContactActionControl@Internal@Contacts@ApplicationModel@Windows@@UIContactActionControl@2345@AEAPEAUIContact2@345@AEAPEAUIContactPreferenceManager@2345@AEAPEAU?$IMapView@PEAUHSTRING__@@PEAUIInspectable@@@Collections@Foundation@5@AEAPEAI@Details@WRL@Microsoft@@YAJPEAPEAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@AEAPEAUIContact2@567@AEAPEAUIContactPreferenceManager@4567@AEAPEAU?$IMapView@PEAUHSTRING__@@PEAUIInspectable@@@Collections@Foundation@7@AEAPEAI@Z @ 0x1801B3F1C
 * Callers:
 *     ?ContactActionControl_CreateInstance@Internal@Contacts@ApplicationModel@Windows@@YAJW4ControlType@1234@PEAUIContact2@234@PEAUIContactPreferenceManager@1234@PEAU?$IMapView@PEAUHSTRING__@@PEAUIInspectable@@@Collections@Foundation@4@PEAPEAUIContactActionControl@1234@PEAI@Z @ 0x1801B5434 (-ContactActionControl_CreateInstance@Internal@Contacts@ApplicationModel@Windows@@YAJW4ControlTyp.c)
 * Callees:
 *     ??1?$MakeAllocator@V?$SimpleClassFactory@VCAccessibilityDock@@$0A@@WRL@Microsoft@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x1800FDAFC (--1-$MakeAllocator@V-$SimpleClassFactory@VCAccessibilityDock@@$0A@@WRL@Microsoft@@@Details@WRL@M.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180105F74 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0ContactActionControlBase@Internal@Contacts@ApplicationModel@Windows@@QEAA@XZ @ 0x1801B4664 (--0ContactActionControlBase@Internal@Contacts@ApplicationModel@Windows@@QEAA@XZ.c)
 *     ?RuntimeClassInitialize@ContactActionControlBase@Internal@Contacts@ApplicationModel@Windows@@QEAAJPEAUIContact2@345@PEAUIContactPreferenceManager@2345@PEAU?$IMapView@PEAUHSTRING__@@PEAUIInspectable@@@Collections@Foundation@5@PEAI@Z @ 0x1801B70D0 (-RuntimeClassInitialize@ContactActionControlBase@Internal@Contacts@ApplicationModel@Windows@@QEA.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<Windows::ApplicationModel::Contacts::Internal::VideoCallContactActionControl,Windows::ApplicationModel::Contacts::Internal::IContactActionControl,Windows::ApplicationModel::Contacts::IContact2 * &,Windows::ApplicationModel::Contacts::Internal::IContactPreferenceManager * &,Windows::Foundation::Collections::IMapView<HSTRING__ *,IInspectable *> * &,unsigned int * &>(
        _QWORD *a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 *a5)
{
  void *v6; // rax
  Windows::ApplicationModel::Contacts::Internal::ContactActionControlBase *v7; // rbx
  int v8; // edi
  Windows::ApplicationModel::Contacts::Internal::ContactActionControlBase *v9; // rcx
  __int64 v10; // rax
  void *v12; // [rsp+50h] [rbp+8h] BYREF

  *a1 = 0LL;
  v6 = operator new(0x80uLL, (const struct std::nothrow_t *)&std::nothrow);
  v12 = v6;
  v7 = (Windows::ApplicationModel::Contacts::Internal::ContactActionControlBase *)v6;
  if ( v6 )
  {
    Windows::ApplicationModel::Contacts::Internal::ContactActionControlBase::ContactActionControlBase((Windows::ApplicationModel::Contacts::Internal::ContactActionControlBase *)v6);
    v12 = 0LL;
    *(_QWORD *)v7 = &Windows::ApplicationModel::Contacts::Internal::VideoCallContactActionControl::`vftable'{for `Windows::UI::Xaml::Data::ICustomPropertyProvider'};
    *((_QWORD *)v7 + 1) = &Windows::ApplicationModel::Contacts::Internal::MapContactActionControl::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,Windows::Internal::Storage::IPropertyValueProvider>'};
    *((_QWORD *)v7 + 5) = &Windows::ApplicationModel::Contacts::Internal::EmailContactActionControl::`vftable'{for `IWeakReferenceSource'};
    *((_QWORD *)v7 + 6) = &Windows::ApplicationModel::Contacts::Internal::CallContactActionControl::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Windows::ApplicationModel::Contacts::Internal::IContactActionControl>'};
    v8 = Windows::ApplicationModel::Contacts::Internal::ContactActionControlBase::RuntimeClassInitialize(v7, *a5);
    v9 = v7;
    v10 = *(_QWORD *)v7;
    if ( v8 >= 0 )
    {
      v8 = (*(__int64 (__fastcall **)(Windows::ApplicationModel::Contacts::Internal::ContactActionControlBase *, GUID *, _QWORD *))v10)(
             v7,
             &GUID_28f07475_6fc0_4da4_8c88_c04dea9d7552,
             a1);
      v9 = v7;
      v10 = *(_QWORD *)v7;
    }
    (*(void (__fastcall **)(Windows::ApplicationModel::Contacts::Internal::ContactActionControlBase *))(v10 + 16))(v9);
  }
  else
  {
    v8 = -2147024882;
  }
  Microsoft::WRL::Details::MakeAllocator<Microsoft::WRL::SimpleClassFactory<CAccessibilityDock,0>>::~MakeAllocator<Microsoft::WRL::SimpleClassFactory<CAccessibilityDock,0>>(&v12);
  return (unsigned int)v8;
}
