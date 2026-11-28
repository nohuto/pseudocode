/*
 * XREFs of ?RuntimeClassInitialize@PenSignalSourceAdapter@@QEAAJPEAUIPenSignalManager@@@Z @ 0x180016480
 * Callers:
 *     ??$MakeAndInitialize@VPenSignalSourceAdapter@@V1@AEAPEAUIPenSignalManager@@@Details@WRL@Microsoft@@YAJPEAPEAVPenSignalSourceAdapter@@AEAPEAUIPenSignalManager@@@Z @ 0x1800163B4 (--$MakeAndInitialize@VPenSignalSourceAdapter@@V1@AEAPEAUIPenSignalManager@@@Details@WRL@Microsof.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180009BAC (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002DD6C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?RaiseException@Details@WRL@Microsoft@@YAXJK@Z @ 0x1800EFE74 (-RaiseException@Details@WRL@Microsoft@@YAXJK@Z.c)
 *     ??$MakeAgileCallback@U?$ITypedEventHandler@PEAVPenDockListener@Input@Devices@Windows@ABI@@PEAVPenUndockedEventArgs@2345@@Foundation@Windows@ABI@@PEAVPenSignalSourceAdapter@@P85@EAAJPEAUIPenDockListener@Input@Devices@34@PEAUIPenUndockedEventArgs@7834@@Z@wil@@YA?AV?$ComPtr@U?$ITypedEventHandler@PEAVPenDockListener@Input@Devices@Windows@ABI@@PEAVPenUndockedEventArgs@2345@@Foundation@Windows@ABI@@@WRL@Microsoft@@$$QEAPEAVPenSignalSourceAdapter@@$$QEAP84@EAAJPEAUIPenDockListener@Input@Devices@Windows@ABI@@PEAUIPenUndockedEventArgs@6789@@Z@Z @ 0x1800F42F4 (--$MakeAgileCallback@U-$ITypedEventHandler@PEAVPenDockListener@Input@Devices@Windows@ABI@@PEAVPe.c)
 *     ??$MakeAgileCallback@U?$ITypedEventHandler@PEAVPenDockListener@Input@Devices@Windows@ABI@@PEAVPenDockedEventArgs@2345@@Foundation@Windows@ABI@@PEAVPenSignalSourceAdapter@@P85@EAAJPEAUIPenDockListener@Input@Devices@34@PEAUIPenDockedEventArgs@7834@@Z@wil@@YA?AV?$ComPtr@U?$ITypedEventHandler@PEAVPenDockListener@Input@Devices@Windows@ABI@@PEAVPenDockedEventArgs@2345@@Foundation@Windows@ABI@@@WRL@Microsoft@@$$QEAPEAVPenSignalSourceAdapter@@$$QEAP84@EAAJPEAUIPenDockListener@Input@Devices@Windows@ABI@@PEAUIPenDockedEventArgs@6789@@Z@Z @ 0x1800F48C0 (--$MakeAgileCallback@U-$ITypedEventHandler@PEAVPenDockListener@Input@Devices@Window_ea_1800F48C0.c)
 *     __security_check_cookie @ 0x180105F50 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=8
__int64 __fastcall PenSignalSourceAdapter::RuntimeClassInitialize(
        PenSignalSourceAdapter *this,
        struct IPenSignalManager *a2)
{
  HRESULT v3; // eax
  int v4; // edx
  unsigned int v5; // r8d
  HSTRING v6; // rbx
  int ActivationFactory; // eax
  unsigned int v8; // ebx
  __int64 v9; // rcx
  __int64 v11; // rbx
  __int64 (__fastcall *v12)(__int64, __int64 (__fastcall ****)(_QWORD, GUID *, char *)); // rdi
  int v13; // eax
  __int64 v14; // rdx
  _QWORD *v15; // r14
  __int64 (__fastcall ***v16)(_QWORD, _QWORD, _QWORD); // rbx
  __int64 (__fastcall *v17)(_QWORD, GUID *, char *); // rdi
  int v18; // eax
  __int64 v19; // rcx
  int v20; // eax
  __int64 v21; // rcx
  __int64 v22; // rcx
  __int64 v23; // rcx
  __int64 v24; // rcx
  __int64 (__fastcall ***v25)(_QWORD, _QWORD, _QWORD); // rcx
  __int64 v26; // rcx
  __int64 v27; // [rsp+20h] [rbp-60h] BYREF
  __int64 v28; // [rsp+28h] [rbp-58h] BYREF
  __int64 (__fastcall ***v29)(_QWORD, GUID *, char *); // [rsp+30h] [rbp-50h] BYREF
  __int64 v30; // [rsp+38h] [rbp-48h] BYREF
  __int128 v31; // [rsp+40h] [rbp-40h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+50h] [rbp-30h] BYREF
  HSTRING string; // [rsp+68h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+18h]

  *((_QWORD *)this + 3) = a2;
  v27 = 0LL;
  string = 0LL;
  v3 = WindowsCreateStringReference(
         L"Windows.Internal.Devices.Input.PenDockListenerPartner",
         0x35u,
         &hstringHeader,
         &string);
  if ( v3 < 0 )
  {
    Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)(unsigned int)v3, v4, v5);
    __debugbreak();
  }
  v6 = string;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v27);
  ActivationFactory = RoGetActivationFactory(v6, &GUID_3a9a0701_3c7e_5871_9d5a_9f0c1e437748, &v27);
  v8 = ActivationFactory;
  if ( ActivationFactory < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x44,
      (unsigned int)"shell\\twinui\\pensignalmanager\\lib\\pensignalsourceadapter.cpp",
      (const char *)(unsigned int)ActivationFactory,
      v27);
    v9 = v27;
    if ( v27 )
    {
      v27 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
    }
    return v8;
  }
  v29 = 0LL;
  v11 = v27;
  v12 = *(__int64 (__fastcall **)(__int64, __int64 (__fastcall ****)(_QWORD, GUID *, char *)))(*(_QWORD *)v27 + 48LL);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v29);
  v13 = v12(v11, &v29);
  v8 = v13;
  if ( v13 < 0 )
  {
    v14 = 71LL;
LABEL_11:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v14,
      (unsigned int)"shell\\twinui\\pensignalmanager\\lib\\pensignalsourceadapter.cpp",
      (const char *)(unsigned int)v13,
      v27);
LABEL_23:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v29);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v27);
    return v8;
  }
  v13 = ((__int64 (__fastcall *)(__int64 (__fastcall ***)(_QWORD, GUID *, char *), __int64))(*v29)[6])(v29, 2LL);
  v8 = v13;
  if ( v13 < 0 )
  {
    v14 = 75LL;
    goto LABEL_11;
  }
  v15 = (_QWORD *)((char *)this + 16);
  v16 = (__int64 (__fastcall ***)(_QWORD, _QWORD, _QWORD))v29;
  v17 = **v29;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 2);
  v13 = v17(v16, &GUID_759f4d90_1dc0_55cb_ad18_b9101456f592, (char *)this + 16);
  v8 = v13;
  if ( v13 < 0 )
  {
    v14 = 79LL;
    goto LABEL_11;
  }
  *(_QWORD *)&v31 = PenSignalSourceAdapter::OnDocked;
  DWORD2(v31) = 0;
  *(_OWORD *)&hstringHeader.Reserved.Reserved1 = v31;
  *(_QWORD *)&v31 = this;
  wil::MakeAgileCallback<ABI::Windows::Foundation::ITypedEventHandler<ABI::Windows::Devices::Input::PenDockListener *,ABI::Windows::Devices::Input::PenDockedEventArgs *>,PenSignalSourceAdapter *,long (PenSignalSourceAdapter::*)(ABI::Windows::Devices::Input::IPenDockListener *,ABI::Windows::Devices::Input::IPenDockedEventArgs *)>(
    &v28,
    &v31,
    &hstringHeader);
  v18 = (*(__int64 (__fastcall **)(_QWORD, __int64, char *))(*(_QWORD *)*v15 + 72LL))(*v15, v28, (char *)this + 32);
  v8 = v18;
  if ( v18 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x53,
      (unsigned int)"shell\\twinui\\pensignalmanager\\lib\\pensignalsourceadapter.cpp",
      (const char *)(unsigned int)v18,
      v27);
    v19 = v28;
    if ( v28 )
    {
      v28 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v19 + 16LL))(v19);
    }
    goto LABEL_23;
  }
  *(_QWORD *)&v31 = PenSignalSourceAdapter::OnUndocked;
  DWORD2(v31) = 0;
  *(_OWORD *)&hstringHeader.Reserved.Reserved1 = v31;
  *(_QWORD *)&v31 = this;
  wil::MakeAgileCallback<ABI::Windows::Foundation::ITypedEventHandler<ABI::Windows::Devices::Input::PenDockListener *,ABI::Windows::Devices::Input::PenUndockedEventArgs *>,PenSignalSourceAdapter *,long (PenSignalSourceAdapter::*)(ABI::Windows::Devices::Input::IPenDockListener *,ABI::Windows::Devices::Input::IPenUndockedEventArgs *)>(
    &v30,
    &v31,
    &hstringHeader);
  v20 = (*(__int64 (__fastcall **)(_QWORD, __int64, char *))(*(_QWORD *)*v15 + 88LL))(*v15, v30, (char *)this + 40);
  v8 = v20;
  if ( v20 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x55,
      (unsigned int)"shell\\twinui\\pensignalmanager\\lib\\pensignalsourceadapter.cpp",
      (const char *)(unsigned int)v20,
      v27);
    v21 = v30;
    if ( v30 )
    {
      v30 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v21 + 16LL))(v21);
    }
    v22 = v28;
    if ( v28 )
    {
      v28 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v22 + 16LL))(v22);
    }
    goto LABEL_23;
  }
  v23 = v30;
  if ( v30 )
  {
    v30 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v23 + 16LL))(v23);
  }
  v24 = v28;
  if ( v28 )
  {
    v28 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v24 + 16LL))(v24);
  }
  v25 = (__int64 (__fastcall ***)(_QWORD, _QWORD, _QWORD))v29;
  if ( v29 )
  {
    v29 = 0LL;
    ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, _QWORD, _QWORD)))(*v25)[2])(v25);
  }
  v26 = v27;
  if ( v27 )
  {
    v27 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v26 + 16LL))(v26);
  }
  return 0LL;
}
