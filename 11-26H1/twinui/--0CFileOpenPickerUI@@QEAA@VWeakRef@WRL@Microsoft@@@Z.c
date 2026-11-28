/*
 * XREFs of ??0CFileOpenPickerUI@@QEAA@VWeakRef@WRL@Microsoft@@@Z @ 0x180289810
 * Callers:
 *     ??$Make@VCFileOpenPickerUI@@AEAVWeakRef@WRL@Microsoft@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCFileOpenPickerUI@@@12@AEAVWeakRef@12@@Z @ 0x1802884D0 (--$Make@VCFileOpenPickerUI@@AEAVWeakRef@WRL@Microsoft@@@Details@WRL@Microsoft@@YA-AV-$ComPtr@VCF.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E52C (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x180017300 (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ??0?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@UIContactServiceDescription@Internal@Contacts@ApplicationModel@Windows@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x1800F7DEC (--0-$RuntimeClassImpl@U-$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@UIContactServiceDescript.c)
 *     ??0CFileOpenPickerUIBase@@QEAA@VWeakRef@WRL@Microsoft@@@Z @ 0x1802898CC (--0CFileOpenPickerUIBase@@QEAA@VWeakRef@WRL@Microsoft@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=3
_QWORD *__fastcall CFileOpenPickerUI::CFileOpenPickerUI(_QWORD *a1, __int64 *a2)
{
  __int64 v5; // [rsp+50h] [rbp+18h] BYREF

  Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::ApplicationModel::Contacts::Internal::IContactServiceDescription>::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::ApplicationModel::Contacts::Internal::IContactServiceDescription>((__int64)a1);
  *a1 = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::MixIn<CFileOpenPickerUI,CFileOpenPickerUIBase,1>>::`vftable'{for `IInspectable'};
  a1[1] = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::MixIn<CFileOpenPickerUI,CFileOpenPickerUIBase,1>>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Microsoft::WRL::MixIn<CFileOpenPickerUI,CFileOpenPickerUIBase,1>,IWeakReferenceSource>'};
  if ( Microsoft::WRL::Details::ModuleBase::module_ )
    (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_
                                                                         + 8LL))(Microsoft::WRL::Details::ModuleBase::module_);
  v5 = *a2;
  Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(&v5);
  CFileOpenPickerUIBase::CFileOpenPickerUIBase(a1 + 4, &v5);
  *a1 = &CFileOpenPickerUI::`vftable'{for `IInspectable'};
  a1[1] = &CFileOpenPickerUI::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Microsoft::WRL::MixIn<CFileOpenPickerUI,CFileOpenPickerUIBase,1>,IWeakReferenceSource>'};
  a1[4] = &CFileOpenPickerUI::`vftable'{for `Windows::Storage::Pickers::Provider::IFileOpenPickerUI'};
  a1[5] = &CFileOpenPickerUI::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Microsoft::WRL::CloakedIid<IItemDeselectedSink>>'};
  a1[7] = &CFileOpenPickerUI::`vftable';
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(a2);
  return a1;
}
