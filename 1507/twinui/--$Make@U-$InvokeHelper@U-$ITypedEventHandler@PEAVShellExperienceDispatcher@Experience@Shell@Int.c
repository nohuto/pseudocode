/*
 * XREFs of ??$Make@U?$InvokeHelper@U?$ITypedEventHandler@PEAVShellExperienceDispatcher@Experience@Shell@Internal@Windows@@PEAUIShellExperienceViewStateChangedEventArgs@2345@@Foundation@Windows@@V_lambda_13482fa44e161f680b93e4e70cbda5ec_@@$01@Details@WRL@Microsoft@@AEAV_lambda_13482fa44e161f680b93e4e70cbda5ec_@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@U?$InvokeHelper@U?$ITypedEventHandler@PEAVShellExperienceDispatcher@Experience@Shell@Internal@Windows@@PEAUIShellExperienceViewStateChangedEventArgs@2345@@Foundation@Windows@@V_lambda_13482fa44e161f680b93e4e70cbda5ec_@@$01@Details@WRL@Microsoft@@@12@AEAV_lambda_13482fa44e161f680b93e4e70cbda5ec_@@@Z @ 0x1800E2330
 * Callers:
 *     ??$Callback@U?$ITypedEventHandler@PEAVShellExperienceDispatcher@Experience@Shell@Internal@Windows@@PEAUIShellExperienceViewStateChangedEventArgs@2345@@Foundation@Windows@@V_lambda_13482fa44e161f680b93e4e70cbda5ec_@@@WRL@Microsoft@@YA?AV?$ComPtr@U?$ITypedEventHandler@PEAVShellExperienceDispatcher@Experience@Shell@Internal@Windows@@PEAUIShellExperienceViewStateChangedEventArgs@2345@@Foundation@Windows@@@01@V_lambda_13482fa44e161f680b93e4e70cbda5ec_@@@Z @ 0x1800E22B4 (--$Callback@U-$ITypedEventHandler@PEAVShellExperienceDispatcher@Experience@Shell@Internal@Window.c)
 * Callees:
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIWeakReference@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18004D3C0 (-Release@-$RuntimeClass@U-$InterfaceList@UIWeakReference@@VNil@Details@WRL@Microsoft@@@Details@W.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@U?$ITypedEventHandler@PEAVShellExperienceDispatcher@Experience@Shell@Internal@Windows@@PEAUIShellExperienceViewStateChangedEventArgs@2345@@Foundation@Windows@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800E2220 (-Release@-$RuntimeClass@U-$InterfaceList@U-$ITypedEventHandler@PEAVShellExperienceDispatcher@Exp.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18013B7C8 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 *__fastcall Microsoft::WRL::Details::Make<Microsoft::WRL::Details::InvokeHelper<Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::Experience::ShellExperienceDispatcher *,Windows::Internal::Shell::Experience::IShellExperienceViewStateChangedEventArgs *>,_lambda_13482fa44e161f680b93e4e70cbda5ec_,2>,_lambda_13482fa44e161f680b93e4e70cbda5ec_ &>(
        __int64 *a1,
        __int64 a2)
{
  volatile int *v4; // rdx
  _DWORD *v5; // rbx
  Microsoft::WRL::Details::WeakReferenceImpl *v6; // rsi
  __int64 v7; // rbp
  struct Microsoft::WRL::Details::ModuleBase *v8; // r15
  __int64 (__fastcall *v9)(Microsoft::WRL::Details::WeakReferenceImpl *, volatile int *); // rdi

  *a1 = 0LL;
  v5 = operator new(0x20uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v5 )
  {
    v6 = *(Microsoft::WRL::Details::WeakReferenceImpl **)a2;
    if ( *(_QWORD *)a2 )
      (*(void (__fastcall **)(Microsoft::WRL::Details::WeakReferenceImpl *))(*(_QWORD *)v6 + 8LL))(v6);
    v7 = *(_QWORD *)(a2 + 8);
    v8 = Microsoft::WRL::Details::ModuleBase::module_;
    *(_QWORD *)v5 = &IMiracastDeviceChallengeListener::`vftable';
    *(_QWORD *)v5 = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::Experience::ShellExperienceDispatcher *,Windows::Internal::Shell::Experience::IShellExperienceViewStateChangedEventArgs *>,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::`vftable';
    v5[3] = 1;
    if ( v8 )
      (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)v8 + 8LL))(v8);
    *(_QWORD *)v5 = &Microsoft::WRL::Details::InvokeHelper<Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::Experience::ShellExperienceDispatcher *,Windows::Internal::Shell::Experience::IShellExperienceViewStateChangedEventArgs *>,_lambda_13482fa44e161f680b93e4e70cbda5ec_,2>::`vftable';
    *((_QWORD *)v5 + 2) = v6;
    if ( v6 )
      (*(void (__fastcall **)(Microsoft::WRL::Details::WeakReferenceImpl *))(*(_QWORD *)v6 + 8LL))(v6);
    *((_QWORD *)v5 + 3) = v7;
    if ( v6 )
    {
      v9 = *(__int64 (__fastcall **)(Microsoft::WRL::Details::WeakReferenceImpl *, volatile int *))(*(_QWORD *)v6 + 16LL);
      if ( v9 == Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IWeakReference,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
        Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IWeakReference,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(
          v6,
          v4);
      else
        ((void (__fastcall *)(Microsoft::WRL::Details::WeakReferenceImpl *))v9)(v6);
    }
    if ( *a1 )
      Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::Experience::ShellExperienceDispatcher *,Windows::Internal::Shell::Experience::IShellExperienceViewStateChangedEventArgs *>,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(
        *a1,
        v4);
    *a1 = (__int64)v5;
  }
  return a1;
}
