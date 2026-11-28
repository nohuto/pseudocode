/*
 * XREFs of ??$MakeAndInitialize@VVideoCallContactActionControl@Internal@Contacts@ApplicationModel@Windows@@UIContactActionControl@2345@AEAPEAUIContact2@345@AEAPEAUIContactPreferenceManager@2345@AEAPEAU?$IMapView@PEAUHSTRING__@@PEAUIInspectable@@@Collections@Foundation@5@AEAPEAI@Details@WRL@Microsoft@@YAJPEAPEAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@AEAPEAUIContact2@567@AEAPEAUIContactPreferenceManager@4567@AEAPEAU?$IMapView@PEAUHSTRING__@@PEAUIInspectable@@@Collections@Foundation@7@AEAPEAI@Z @ 0x18023A770
 * Callers:
 *     ?ContactActionControl_CreateInstance@Internal@Contacts@ApplicationModel@Windows@@YAJW4ControlType@1234@PEAUIContact2@234@PEAUIContactPreferenceManager@1234@PEAU?$IMapView@PEAUHSTRING__@@PEAUIInspectable@@@Collections@Foundation@4@PEAPEAUIContactActionControl@1234@PEAI@Z @ 0x18023C258 (-ContactActionControl_CreateInstance@Internal@Contacts@ApplicationModel@Windows@@YAJW4ControlTyp.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18013B7C8 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??1?$MakeAllocator@VCPlayToTarget@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x1801BC854 (--1-$MakeAllocator@VCPlayToTarget@@@Details@WRL@Microsoft@@QEAA@XZ.c)
 *     ??0ContactActionControlBase@Internal@Contacts@ApplicationModel@Windows@@QEAA@XZ @ 0x18023B1C0 (--0ContactActionControlBase@Internal@Contacts@ApplicationModel@Windows@@QEAA@XZ.c)
 *     ?RuntimeClassInitialize@ContactActionControlBase@Internal@Contacts@ApplicationModel@Windows@@QEAAJPEAUIContact2@345@PEAUIContactPreferenceManager@2345@PEAU?$IMapView@PEAUHSTRING__@@PEAUIInspectable@@@Collections@Foundation@5@PEAI@Z @ 0x18023E340 (-RuntimeClassInitialize@ContactActionControlBase@Internal@Contacts@ApplicationModel@Windows@@QEA.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<Windows::ApplicationModel::Contacts::Internal::VideoCallContactActionControl,Windows::ApplicationModel::Contacts::Internal::IContactActionControl,Windows::ApplicationModel::Contacts::IContact2 * &,Windows::ApplicationModel::Contacts::Internal::IContactPreferenceManager * &,Windows::Foundation::Collections::IMapView<HSTRING__ *,IInspectable *> * &,unsigned int * &>(
        _QWORD *a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 *a5)
{
  Windows::ApplicationModel::Contacts::Internal::ContactActionControlBase *v6; // rbx
  void *v7; // rax
  Windows::ApplicationModel::Contacts::Internal::ContactActionControlBase *v8; // rdi
  int v9; // esi
  void *v11; // [rsp+50h] [rbp+8h] BYREF

  *a1 = 0LL;
  v6 = 0LL;
  v7 = operator new(0x70uLL, (const struct std::nothrow_t *)&std::nothrow);
  v11 = v7;
  v8 = (Windows::ApplicationModel::Contacts::Internal::ContactActionControlBase *)v7;
  if ( v7 )
  {
    Windows::ApplicationModel::Contacts::Internal::ContactActionControlBase::ContactActionControlBase((Windows::ApplicationModel::Contacts::Internal::ContactActionControlBase *)v7);
    v11 = 0LL;
    *(_QWORD *)v8 = &Windows::ApplicationModel::Contacts::Internal::VideoCallContactActionControl::`vftable'{for `Windows::UI::Xaml::Data::ICustomPropertyProvider'};
    v6 = v8;
    *((_QWORD *)v8 + 1) = &Windows::ApplicationModel::Contacts::Internal::MessageContactActionControl::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,Microsoft::WRL::Details::InterfaceList<Windows::Internal::Storage::IPropertyValueProvider,Microsoft::WRL::Details::Nil>,1,0>'};
    *((_QWORD *)v8 + 3) = &Windows::ApplicationModel::Contacts::Internal::EmailContactActionControl::`vftable'{for `IWeakReferenceSource'};
    *((_QWORD *)v8 + 4) = &Windows::ApplicationModel::Contacts::Internal::CallContactActionControl::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<Windows::ApplicationModel::Contacts::Internal::IContactActionControl,Microsoft::WRL::Details::Nil>,1,0>'};
    v9 = Windows::ApplicationModel::Contacts::Internal::ContactActionControlBase::RuntimeClassInitialize(v8, *a5);
    if ( v9 >= 0 )
      v9 = (**(__int64 (__fastcall ***)(Windows::ApplicationModel::Contacts::Internal::ContactActionControlBase *, GUID *, _QWORD *))v8)(
             v8,
             &GUID_28f07475_6fc0_4da4_8c88_c04dea9d7552,
             a1);
  }
  else
  {
    v9 = -2147024882;
  }
  Microsoft::WRL::Details::MakeAllocator<CPlayToTarget>::~MakeAllocator<CPlayToTarget>(&v11);
  if ( v6 )
    (*(void (__fastcall **)(Windows::ApplicationModel::Contacts::Internal::ContactActionControlBase *))(*(_QWORD *)v6 + 16LL))(v6);
  return (unsigned int)v9;
}
