/*
 * XREFs of ?_WrapEventArgsIfNecessary@ModalWindowExperienceManager@@AEAAJPEAUIInspectable@@PEAUIModalExperienceDefaultOptions@ModalExperience@Shell@Internal@Windows@@AEAV?$ComPtr@UIInspectable@@@WRL@Microsoft@@@Z
 * Callers:
 *     ?ShowForContractByAppID@ModalWindowExperienceManager@@UEAAJPEAUHSTRING__@@0PEAUIInspectable@@PEAUIModalExperienceDefaultOptions@ModalExperience@Shell@Internal@Windows@@IPEAU?$ITypedEventHandler@PEAUIModalWindowExperienceManager@ModalExperience@Shell@Internal@Windows@@PEAUIModalExperienceEventArgs@2345@@Foundation@8@PEAUEventRegistrationToken@@@Z
 * Callees:
 *     ??$As@UIPropertySet@Collections@Foundation@Windows@@@?$ComPtr@UIModalExperienceDefaultOptions@ModalExperience@Shell@Internal@Windows@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIPropertySet@Collections@Foundation@Windows@@@WRL@Microsoft@@@Details@12@@Z
 *     ??$GetValue@E@PropertySetHelper@ShellHelpers@Internal@Windows@@AEAAJPEAUHSTRING__@@P8IPropertyValue@Foundation@3@EAAJPEAE@Z1@Z
 *     ??$Make@VPurchaseEventArgsRedstoneBroker@Store@Services@Windows@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VPurchaseEventArgsRedstoneBroker@Store@Services@Windows@@@12@XZ
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIShareWindowServerManager@ShareWindow@Shell@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?RuntimeClassInitialize@PurchaseEventArgsRedstoneBroker@Store@Services@Windows@@QEAAJV?$ComPtr@UIPurchaseEventArgsRedstone@Store@Internal@Windows@@@WRL@Microsoft@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall ModalWindowExperienceManager::_WrapEventArgsIfNecessary(
        __int64 a1,
        __int64 (__fastcall ***a2)(_QWORD, GUID *, _QWORD),
        __int64 (__fastcall ***a3)(_QWORD, GUID *, __int64 *),
        __int64 *a4)
{
  unsigned int v6; // r14d
  __int64 v7; // r8
  bool v8; // sf
  char v9; // al
  __int64 (__fastcall *v10)(_QWORD, GUID *, _QWORD); // rbx
  int v11; // eax
  unsigned int v12; // ebx
  __int64 (__fastcall ***v13)(_QWORD, _QWORD, _QWORD); // rbx
  __int64 (__fastcall *v14)(_QWORD, GUID *, Windows::Services::Store::PurchaseEventArgsRedstoneBroker **); // rdi
  int v15; // eax
  Windows::Services::Store::PurchaseEventArgsRedstoneBroker *v16; // rdi
  int v17; // eax
  __int64 (__fastcall *v18)(Windows::Services::Store::PurchaseEventArgsRedstoneBroker *, GUID *, _QWORD); // rbx
  int v19; // eax
  __int64 (__fastcall ***v20)(_QWORD, _QWORD, _QWORD); // rbx
  __int64 (__fastcall *v21)(_QWORD, GUID *, __int64 *); // rsi
  int v22; // eax
  _BYTE v24[8]; // [rsp+28h] [rbp-29h] BYREF
  __int64 (__fastcall ***v25)(_QWORD, GUID *, Windows::Services::Store::PurchaseEventArgsRedstoneBroker **); // [rsp+30h] [rbp-21h] BYREF
  Windows::Services::Store::PurchaseEventArgsRedstoneBroker *v26; // [rsp+38h] [rbp-19h] BYREF
  __int64 (__fastcall ***v27)(_QWORD, _QWORD, _QWORD); // [rsp+40h] [rbp-11h] BYREF
  __int64 (__fastcall ***v28)(_QWORD, GUID *, __int64 *); // [rsp+48h] [rbp-9h] BYREF
  Windows::Services::Store::PurchaseEventArgsRedstoneBroker *v29; // [rsp+50h] [rbp-1h] BYREF
  __int64 v30; // [rsp+58h] [rbp+7h] BYREF
  __int64 v31; // [rsp+60h] [rbp+Fh] BYREF
  __int64 (__fastcall ***v32)(_QWORD, GUID *, __int64 *); // [rsp+68h] [rbp+17h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+70h] [rbp+1Fh] BYREF
  HSTRING v34; // [rsp+88h] [rbp+37h]
  wil::details::in1diag3 *retaddr; // [rsp+B0h] [rbp+5Fh]

  v32 = a3;
  v6 = 0;
  if ( a3 )
  {
    ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *)))(*a3)[1])(a3);
  }
  v31 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Internal::Shell::ModalExperience::IModalExperienceDefaultOptions>::As<Windows::Foundation::Collections::IPropertySet>(
    &v32,
    &v31);
  v30 = v31;
  Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(&v30);
  v34 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &hstringHeader,
    L"ModalExperienceOption.BrokerPurchaseEventArgs",
    0x2Eu,
    0x2Du);
  v24[0] = 0;
  v8 = (int)Windows::Internal::ShellHelpers::PropertySetHelper::GetValue<unsigned char>(
              (Windows::Internal::ShellHelpers::PropertySetHelper *)&v30,
              v34,
              v7,
              v24) < 0;
  v9 = 0;
  if ( !v8 )
  {
    v9 = v24[0];
  }
  if ( v9 )
  {
    v27 = (__int64 (__fastcall ***)(_QWORD, _QWORD, _QWORD))a2;
    Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef((__int64 *)&v27);
    v25 = 0LL;
    v10 = **a2;
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v25);
    v11 = v10(a2, &GUID_cf651713_cd08_4fd8_b697_a281b6544e2e, &v25);
    v12 = v11;
    if ( v11 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        873LL,
        (__int64)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
        (const char *)(unsigned int)v11);
LABEL_8:
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v25);
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v27);
      v6 = v12;
      goto LABEL_24;
    }
    v26 = 0LL;
    v13 = (__int64 (__fastcall ***)(_QWORD, _QWORD, _QWORD))v25;
    v14 = **v25;
    Microsoft::WRL::ComPtr<Windows::Internal::Shell::ShareWindow::IShareWindowServerManager>::InternalRelease((__int64 *)&v26);
    v15 = v14(v13, &GUID_5a4a4f9b_6bcb_4762_babb_f8cd4a474659, &v26);
    v12 = v15;
    if ( v15 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        876LL,
        (__int64)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
        (const char *)(unsigned int)v15);
LABEL_11:
      Microsoft::WRL::ComPtr<Windows::Internal::Shell::ShareWindow::IShareWindowServerManager>::InternalRelease((__int64 *)&v26);
      goto LABEL_8;
    }
    Microsoft::WRL::Details::Make<Windows::Services::Store::PurchaseEventArgsRedstoneBroker,>(&v29);
    v16 = v29;
    if ( v29 )
    {
      v29 = v26;
      if ( v26 )
      {
        (*(void (__fastcall **)(Windows::Services::Store::PurchaseEventArgsRedstoneBroker *))(*(_QWORD *)v26 + 8LL))(v26);
      }
      v17 = Windows::Services::Store::PurchaseEventArgsRedstoneBroker::RuntimeClassInitialize(
              (__int64)v16,
              (__int64 *)&v29);
      v12 = v17;
      if ( v17 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          880LL,
          (__int64)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
          (const char *)(unsigned int)v17);
        (*(void (__fastcall **)(Windows::Services::Store::PurchaseEventArgsRedstoneBroker *))(*(_QWORD *)v16 + 16LL))(v16);
        goto LABEL_11;
      }
      v28 = 0LL;
      v18 = **(__int64 (__fastcall ***)(Windows::Services::Store::PurchaseEventArgsRedstoneBroker *, GUID *, _QWORD))v16;
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v28);
      v19 = v18(v16, &GUID_cf651713_cd08_4fd8_b697_a281b6544e2e, &v28);
      v12 = v19;
      if ( v19 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          884LL,
          (__int64)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
          (const char *)(unsigned int)v19);
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v28);
        (*(void (__fastcall **)(Windows::Services::Store::PurchaseEventArgsRedstoneBroker *))(*(_QWORD *)v16 + 16LL))(v16);
        goto LABEL_11;
      }
      v20 = (__int64 (__fastcall ***)(_QWORD, _QWORD, _QWORD))v28;
      v21 = **v28;
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(a4);
      v22 = v21(v20, &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90, a4);
      v12 = v22;
      if ( v22 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          886LL,
          (__int64)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
          (const char *)(unsigned int)v22);
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v28);
        (*(void (__fastcall **)(Windows::Services::Store::PurchaseEventArgsRedstoneBroker *))(*(_QWORD *)v16 + 16LL))(v16);
        goto LABEL_11;
      }
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v28);
      (*(void (__fastcall **)(Windows::Services::Store::PurchaseEventArgsRedstoneBroker *))(*(_QWORD *)v16 + 16LL))(v16);
    }
    else
    {
      v6 = -2147024882;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        879LL,
        (__int64)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
        (const char *)0x8007000ELL);
    }
    Microsoft::WRL::ComPtr<Windows::Internal::Shell::ShareWindow::IShareWindowServerManager>::InternalRelease((__int64 *)&v26);
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v25);
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v27);
  }
LABEL_24:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v30);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v31);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v32);
  return v6;
}
