/*
 * XREFs of ?TargetChanged@BackTracker@@UEAAJW4SHELL_TARGET_IDENTIFIER@@PEAUIApplicationView@@@Z @ 0x180035EF0
 * Callers:
 *     <none>
 * Callees:
 *     ?Invoke@?$CAsyncCallbackWithLambda@V_lambda_2af5073f435c36fe887e0e449135a87b_@@@@UEAAJJ@Z @ 0x1800078F0 (-Invoke@-$CAsyncCallbackWithLambda@V_lambda_2af5073f435c36fe887e0e449135a87b_@@@@UEAAJJ@Z.c)
 *     ??_G?$CAsyncCallbackWithLambda@V_lambda_94bae0100fbb0dd0509dae7fe213fb48_@@@@UEAAPEAXI@Z @ 0x180007910 (--_G-$CAsyncCallbackWithLambda@V_lambda_94bae0100fbb0dd0509dae7fe213fb48_@@@@UEAAPEAXI@Z.c)
 *     ?Invoke@?$CAsyncCallbackWithLambda@V_lambda_35c41bdd22111ac05958217d15e18820_@@@@UEAAJJ@Z @ 0x180007A20 (-Invoke@-$CAsyncCallbackWithLambda@V_lambda_35c41bdd22111ac05958217d15e18820_@@@@UEAAJJ@Z.c)
 *     ??_E?$CAsyncCallbackWithLambda@V_lambda_35c41bdd22111ac05958217d15e18820_@@@@UEAAPEAXI@Z @ 0x180007A60 (--_E-$CAsyncCallbackWithLambda@V_lambda_35c41bdd22111ac05958217d15e18820_@@@@UEAAPEAXI@Z.c)
 *     ??1?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIAsyncCallback@@VFtmBase@23@VNil@Details@23@V6723@V6723@V6723@V6723@V6723@V6723@@WRL@Microsoft@@UEAA@XZ @ 0x180036348 (--1-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIAsyncCallback@@VFtmBase@23@VNil@Deta.c)
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIAsyncCallback@@VFtmBase@23@VNil@Details@23@V6723@V6723@V6723@V6723@V6723@V6723@@WRL@Microsoft@@QEAA@XZ @ 0x180036390 (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIAsyncCallback@@VFtmBase@23@VNil@Deta.c)
 *     ?RegisterHotkeysCurrentThread@BroadcastDVRComponent@@AEAAJ_N@Z @ 0x18003CC90 (-RegisterHotkeysCurrentThread@BroadcastDVRComponent@@AEAAJ_N@Z.c)
 *     _lambda_42fe89d0c36c48fbcb0c6aa2c0fc379d_::operator() @ 0x18005A4B8 (_lambda_42fe89d0c36c48fbcb0c6aa2c0fc379d_--operator().c)
 *     ?InternalRelease@?$ComPtr@UIAsyncCallbackDispatcher@@@WRL@Microsoft@@IEAAKXZ @ 0x180062818 (-InternalRelease@-$ComPtr@UIAsyncCallbackDispatcher@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIAsyncCallback@@@WRL@Microsoft@@IEAAKXZ @ 0x180063A94 (-InternalRelease@-$ComPtr@UIAsyncCallback@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18013B7C8 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??1?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@U?$ITypedEventHandler@PEAVContactPickerUI@Provider@Contacts@ApplicationModel@Windows@@PEAVContactRemovedEventArgs@2345@@Foundation@Windows@@VFtmBase@23@VNil@Details@23@V8923@V8923@V8923@V8923@V8923@V8923@@WRL@Microsoft@@UEAA@XZ @ 0x1801B8BE8 (--1-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@U-$ITypedEventHandler@PEAVContactPicke.c)
 *     ?SafeUnknownDecrementReference@Details@WRL@Microsoft@@YAKAECJ@Z @ 0x1801C1008 (-SafeUnknownDecrementReference@Details@WRL@Microsoft@@YAKAECJ@Z.c)
 */

__int64 __fastcall BackTracker::TargetChanged(__int64 a1, int a2, __int64 a3)
{
  __int64 v4; // rbx
  int v5; // ebx
  __int64 v6; // rbx
  char *v7; // rax
  char *v8; // rdi
  __int64 (__fastcall *v9)(AsyncCallbackDispatcher *__hidden, struct IAsyncCallback *); // rsi
  __int64 (__fastcall *v10)(__int64); // rdi
  int v11; // eax
  volatile int *v12; // rdx
  void (__fastcall *v13)(__int64); // rdi
  __int64 (__fastcall *v14)(); // rdi
  AsyncCallbackDispatcher *v15; // rdi
  int v16[4]; // [rsp+20h] [rbp-28h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  AsyncCallbackDispatcher *v19; // [rsp+50h] [rbp+8h] BYREF
  __int64 v20; // [rsp+68h] [rbp+20h] BYREF

  if ( *(_DWORD *)(a1 - 96 + 560) > 1u )
  {
    *(_QWORD *)v16 = a1 - 96;
    v16[2] = a2;
    v4 = *(_QWORD *)(*(_QWORD *)(a1 + 432) + 32LL);
    v19 = 0LL;
    v20 = v4;
    if ( v4 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 8LL))(v4);
      v5 = (*(__int64 (__fastcall **)(__int64, GUID *, AsyncCallbackDispatcher **))(*(_QWORD *)v4 + 24LL))(
             v4,
             &GUID_7702e77c_66f6_479b_af2b_e316cff5f814,
             &v19);
    }
    else
    {
      v19 = 0LL;
      v5 = -2147024809;
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v20);
    if ( v5 >= 0 )
    {
      v6 = 0LL;
      v7 = (char *)operator new(0x40uLL, (const struct std::nothrow_t *)&std::nothrow);
      v8 = v7;
      if ( v7 )
      {
        Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IAsyncCallback,Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IAsyncCallback,Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>(v7);
        v6 = (__int64)v8;
        *(_QWORD *)v8 = &CAsyncCallbackWithLambda<_lambda_54c14e625ddc455cefe10bd86545ea77_>::`vftable'{for `IAsyncCallback'};
        *(_OWORD *)(v8 + 40) = *(_OWORD *)v16;
        *((_QWORD *)v8 + 1) = &CAsyncCallbackWithLambda<_lambda_54c14e625ddc455cefe10bd86545ea77_>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>,1,1>'};
        *((_QWORD *)v8 + 7) = a3;
      }
      v20 = v6;
      if ( v6 )
      {
        v9 = *(__int64 (__fastcall **)(AsyncCallbackDispatcher *__hidden, struct IAsyncCallback *))(*(_QWORD *)v19 + 24LL);
        if ( v9 == AsyncCallbackDispatcher::Dispatch )
        {
          v10 = *(__int64 (__fastcall **)(__int64))(*(_QWORD *)v6 + 24LL);
          if ( (char *)v10 == (char *)CAsyncCallbackWithLambda<_lambda_54c14e625ddc455cefe10bd86545ea77_>::Invoke )
          {
            v11 = lambda_42fe89d0c36c48fbcb0c6aa2c0fc379d_::operator()(v6 + 40);
          }
          else if ( (char *)v10 == (char *)CAsyncCallbackWithLambda<_lambda_3dc77c49d02b39724d10a3f91fc9897b_>::Invoke )
          {
            v11 = BroadcastDVRComponent::RegisterHotkeysCurrentThread(
                    *(BroadcastDVRComponent **)(v6 + 40),
                    *(_BYTE *)(v6 + 48));
          }
          else if ( v10 == CAsyncCallbackWithLambda<_lambda_2af5073f435c36fe887e0e449135a87b_>::Invoke )
          {
            v11 = CAsyncCallbackWithLambda<_lambda_2af5073f435c36fe887e0e449135a87b_>::Invoke(v6);
          }
          else if ( v10 == CAsyncCallbackWithLambda<_lambda_35c41bdd22111ac05958217d15e18820_>::Invoke )
          {
            v11 = CAsyncCallbackWithLambda<_lambda_35c41bdd22111ac05958217d15e18820_>::Invoke(v6);
          }
          else
          {
            v11 = ((__int64 (__fastcall *)(__int64, _QWORD))v10)(v6, 0LL);
          }
        }
        else
        {
          v11 = v9(v19, (struct IAsyncCallback *)v6);
        }
        if ( v11 < 0 )
          wil::details::in1diag3::Return_HrPreRelease(
            retaddr,
            (void *)0x2F,
            (unsigned int)"Shell\\inc\\CreationThreadDispatcher.h",
            (const char *)(unsigned int)v11,
            v16[0]);
        v13 = *(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL);
        if ( (char *)v13 == (char *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IAsyncCallback,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
        {
          if ( !Microsoft::WRL::Details::SafeUnknownDecrementReference((Microsoft::WRL::Details *)(v6 + 36), v12) )
          {
            v14 = *(__int64 (__fastcall **)())(*(_QWORD *)v6 + 32LL);
            if ( v14 == CAsyncCallbackWithLambda<_lambda_54c14e625ddc455cefe10bd86545ea77_>::`vector deleting destructor' )
            {
              Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IAsyncCallback,Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::~RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IAsyncCallback,Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>(v6);
              operator delete((void *)v6);
            }
            else if ( v14 == CAsyncCallbackWithLambda<_lambda_3dc77c49d02b39724d10a3f91fc9897b_>::`vector deleting destructor' )
            {
              Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Foundation::ITypedEventHandler<Windows::ApplicationModel::Contacts::Provider::ContactPickerUI *,Windows::ApplicationModel::Contacts::Provider::ContactRemovedEventArgs *>,Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::~RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Foundation::ITypedEventHandler<Windows::ApplicationModel::Contacts::Provider::ContactPickerUI *,Windows::ApplicationModel::Contacts::Provider::ContactRemovedEventArgs *>,Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>(v6);
              operator delete((void *)v6);
            }
            else if ( (char *)v14 == (char *)CAsyncCallbackWithLambda<_lambda_35c41bdd22111ac05958217d15e18820_>::`vector deleting destructor' )
            {
              CAsyncCallbackWithLambda<_lambda_35c41bdd22111ac05958217d15e18820_>::`vector deleting destructor'(
                (_QWORD *)v6,
                (volatile int *)1);
            }
            else if ( (char *)v14 == (char *)CAsyncCallbackWithLambda<_lambda_94bae0100fbb0dd0509dae7fe213fb48_>::`scalar deleting destructor' )
            {
              CAsyncCallbackWithLambda<_lambda_94bae0100fbb0dd0509dae7fe213fb48_>::`scalar deleting destructor'(
                (void *)v6,
                1);
            }
            else
            {
              ((void (__fastcall *)(__int64, __int64))v14)(v6, 1LL);
            }
            if ( Microsoft::WRL::Details::ModuleBase::module_ )
              (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_
                                                                                   + 16LL))(Microsoft::WRL::Details::ModuleBase::module_);
          }
        }
        else
        {
          v13(v6);
        }
        v15 = v19;
        if ( v19 )
        {
          v19 = 0LL;
          (*(void (__fastcall **)(AsyncCallbackDispatcher *))(*(_QWORD *)v15 + 16LL))(v15);
        }
        return 0LL;
      }
      else
      {
        wil::details::in1diag3::Return_HrPreRelease(
          retaddr,
          (void *)0x2C,
          (unsigned int)"Shell\\inc\\CreationThreadDispatcher.h",
          (const char *)0x8007000ELL,
          v16[0]);
        Microsoft::WRL::ComPtr<IAsyncCallback>::InternalRelease(&v20);
        Microsoft::WRL::ComPtr<IAsyncCallbackDispatcher>::InternalRelease(&v19);
        return 0LL;
      }
    }
    else
    {
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)0x25,
        (unsigned int)"Shell\\inc\\CreationThreadDispatcher.h",
        (const char *)(unsigned int)v5,
        v16[0]);
      Microsoft::WRL::ComPtr<IAsyncCallbackDispatcher>::InternalRelease(&v19);
      return 0LL;
    }
  }
  else
  {
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)0x182,
      (unsigned int)"shell\\twinui\\shelltargetingtracker\\lib\\backtracker.cpp",
      (const char *)0x8007139FLL,
      v16[0]);
    return 2147947423LL;
  }
}
