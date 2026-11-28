/*
 * XREFs of ??$MakeAndInitialize@VEventTargetArray@Details@WRL@Microsoft@@V1234@_K@Details@WRL@Microsoft@@YAJPEAPEAVEventTargetArray@012@$$QEA_K@Z @ 0x180005DE0
 * Callers:
 *     ?add_SettingChanged@CSettingBase@DataModel@SystemSettings@@UEAAJPEAU?$ITypedEventHandler@PEAUIInspectable@@PEAUHSTRING__@@@Foundation@Windows@@PEAUEventRegistrationToken@@@Z @ 0x1800059D0 (-add_SettingChanged@CSettingBase@DataModel@SystemSettings@@UEAAJPEAU-$ITypedEventHandler@PEAUIIn.c)
 *     ?AddInternal@?$EventSource@U?$VectorChangedEventHandler@PEAUISettingItem@DataModel@SystemSettings@@@Collections@Foundation@Windows@@U?$InvokeModeOptions@$0?1@WRL@Microsoft@@@WRL@Microsoft@@AEAAJPEAU?$VectorChangedEventHandler@PEAUISettingItem@DataModel@SystemSettings@@@Collections@Foundation@Windows@@PEAXPEAUEventRegistrationToken@@@Z @ 0x18001EDAC (-AddInternal@-$EventSource@U-$VectorChangedEventHandler@PEAUISettingItem@DataModel@SystemSetting.c)
 * Callees:
 *     ?IncrementObjectCount@?$Module@$00V?$DefaultModule@$00@Details@WRL@Microsoft@@@WRL@Microsoft@@UEAAKXZ @ 0x180008EE0 (-IncrementObjectCount@-$Module@$00V-$DefaultModule@$00@Details@WRL@Microsoft@@@WRL@Microsoft@@UE.c)
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000D550 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180011DF8 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180011E20 (--_U@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??_E?$ComPtr@UIUnknown@@@WRL@Microsoft@@QEAAPEAXI@Z @ 0x180018B4C (--_E-$ComPtr@UIUnknown@@@WRL@Microsoft@@QEAAPEAXI@Z.c)
 *     ?InternalAddRef@?$RuntimeClass@U?$InterfaceList@UIAppListItem@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@IEAAKXZ @ 0x1800BEB1C (-InternalAddRef@-$RuntimeClass@U-$InterfaceList@UIAppListItem@@VNil@Details@WRL@Microsoft@@@Deta.c)
 *     ?SafeDecrementReferenceMultiThread@ATL@@YAKPEAJ@Z @ 0x180214A50 (-SafeDecrementReferenceMultiThread@ATL@@YAKPEAJ@Z.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<Microsoft::WRL::Details::EventTargetArray,Microsoft::WRL::Details::EventTargetArray,unsigned __int64>(
        _QWORD *a1,
        unsigned __int64 *a2)
{
  unsigned int v2; // esi
  int *v4; // rbx
  _DWORD *v6; // rax
  _DWORD *v7; // rdi
  struct Microsoft::WRL::Details::ModuleBase *v8; // rbx
  void (__fastcall *v9)(struct Microsoft::WRL::Details::ModuleBase *); // rbp
  unsigned __int64 v10; // rbp
  __int64 v11; // rax
  bool v12; // cf
  unsigned __int64 v13; // rax
  _DWORD *v14; // rax
  void *v15; // rdx
  unsigned __int64 v16; // rax
  void *v17; // rax
  __int64 v18; // rcx

  v2 = 0;
  *a1 = 0LL;
  v4 = 0LL;
  v6 = operator new(0x28uLL, (const struct std::nothrow_t *)&std::nothrow);
  v7 = v6;
  if ( !v6 )
    goto LABEL_21;
  v8 = Microsoft::WRL::Details::ModuleBase::module_;
  v6[3] = 1;
  *(_QWORD *)v6 = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IUnknown,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::`vftable';
  if ( v8 )
  {
    v9 = *(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)v8 + 8LL);
    if ( (char *)v9 == (char *)Microsoft::WRL::Module<1,Microsoft::WRL::Details::DefaultModule<1>>::IncrementObjectCount )
      Microsoft::WRL::Module<1,Microsoft::WRL::Details::DefaultModule<1>>::IncrementObjectCount(v8);
    else
      v9(v8);
  }
  *((_QWORD *)v7 + 2) = 0LL;
  *(_QWORD *)v7 = &Microsoft::WRL::Details::EventTargetArray::`vftable';
  v4 = v7;
  *((_QWORD *)v7 + 3) = 0LL;
  *((_QWORD *)v7 + 4) = 0LL;
  v10 = *a2;
  v11 = 8 * *a2;
  if ( !is_mul_ok(*a2, 8uLL) )
    v11 = -1LL;
  v12 = __CFADD__(v11, 8LL);
  v13 = v11 + 8;
  if ( v12 )
    v13 = -1LL;
  v14 = operator new[](v13, (const struct std::nothrow_t *)&std::nothrow);
  if ( v14 )
  {
    *v14 = v10;
    v15 = v14 + 2;
    if ( (int)v10 - 1 >= 0 )
      memset(v15, 0, 8LL * (unsigned int)v10);
  }
  else
  {
    v15 = 0LL;
  }
  *((_QWORD *)v7 + 2) = v15;
  v16 = 8 * v10;
  if ( !is_mul_ok(v10, 8uLL) )
    v16 = -1LL;
  v17 = operator new[](v16, (const struct std::nothrow_t *)&std::nothrow);
  v18 = *((_QWORD *)v7 + 2);
  *((_QWORD *)v7 + 4) = v17;
  if ( !v18 )
  {
LABEL_20:
    operator delete(*((void **)v7 + 4));
LABEL_21:
    v2 = -2147024882;
    goto LABEL_22;
  }
  if ( !v17 )
  {
    Microsoft::WRL::ComPtr<IUnknown>::`vector deleting destructor'();
    goto LABEL_20;
  }
  *((_QWORD *)v7 + 3) = v18;
  Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IAppListItem,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::InternalAddRef(v7);
  *a1 = v7;
LABEL_22:
  if ( v4 )
  {
    if ( !ATL::SafeDecrementReferenceMultiThread(v4 + 3) )
    {
      (*(void (__fastcall **)(int *, __int64))(*(_QWORD *)v4 + 24LL))(v4, 1LL);
      if ( Microsoft::WRL::Details::ModuleBase::module_ )
        (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_
                                                                             + 16LL))(Microsoft::WRL::Details::ModuleBase::module_);
    }
  }
  return v2;
}
