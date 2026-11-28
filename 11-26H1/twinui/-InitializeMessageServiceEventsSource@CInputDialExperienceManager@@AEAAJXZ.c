/*
 * XREFs of ?InitializeMessageServiceEventsSource@CInputDialExperienceManager@@AEAAJXZ @ 0x18002533C
 * Callers:
 *     ?StartDeviceListener@CInputDialExperienceManager@@UEAAJXZ @ 0x180075120 (-StartDeviceListener@CInputDialExperienceManager@@UEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180009BAC (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?push_back@?$vector@KV?$allocator@K@std@@@std@@QEAAXAEBK@Z @ 0x1800255C0 (-push_back@-$vector@KV-$allocator@K@std@@@std@@QEAAXAEBK@Z.c)
 *     ??0?$ActivityBase@VInputDialTelemetry@InputDial@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x1800255E4 (--0-$ActivityBase@VInputDialTelemetry@InputDial@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProvide.c)
 *     ?EnsureWindowMessageService@CInputDialExperienceManager@@AEAAJXZ @ 0x180025790 (-EnsureWindowMessageService@CInputDialExperienceManager@@AEAAJXZ.c)
 *     ?Destroy@?$ActivityBase@VInputDialTelemetry@InputDial@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x180025928 (-Destroy@-$ActivityBase@VInputDialTelemetry@InputDial@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsP.c)
 *     ??1ThreadFailureCallbackHolder@details@wil@@QEAA@XZ @ 0x180025B00 (--1ThreadFailureCallbackHolder@details@wil@@QEAA@XZ.c)
 *     ?reset@?$shared_object@V?$ActivityData@VInputDialTelemetry@InputDial@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VInputDialTelemetry@InputDial@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@@details@wil@@QEAAXXZ @ 0x18002619C (-reset@-$shared_object@V-$ActivityData@VInputDialTelemetry@InputDial@@U_TlgReflectorTag_Param0Is.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002DD6C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Stop@?$ActivityBase@VInputDialTelemetry@InputDial@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x1800752E4 (-Stop@-$ActivityBase@VInputDialTelemetry@InputDial@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProv.c)
 *     ?RegisterInputDialBackgroundAccess@CInputDialExperienceManager@@AEAAJIIPEAUHWND__@@@Z @ 0x1800B18A4 (-RegisterInputDialBackgroundAccess@CInputDialExperienceManager@@AEAAJIIPEAUHWND__@@@Z.c)
 *     ??1InitializeMessageServiceEventsSourceActivity@InputDialTelemetry@InputDial@@QEAA@XZ @ 0x1800F0E10 (--1InitializeMessageServiceEventsSourceActivity@InputDialTelemetry@InputDial@@QEAA@XZ.c)
 *     ??1?$ActivityData@VInputDialTelemetry@InputDial@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VInputDialTelemetry@InputDial@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ @ 0x1800F0EA0 (--1-$ActivityData@VInputDialTelemetry@InputDial@@U_TlgReflectorTag_Param0IsProviderType@@@-$Acti.c)
 *     ?StartActivity@InitializeMessageServiceEventsSourceActivity@InputDialTelemetry@InputDial@@QEAAXXZ @ 0x1800F7174 (-StartActivity@InitializeMessageServiceEventsSourceActivity@InputDialTelemetry@InputDial@@QEAAXX.c)
 *     __security_check_cookie @ 0x180105F50 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall CInputDialExperienceManager::InitializeMessageServiceEventsSource(CInputDialExperienceManager *this)
{
  int v2; // eax
  unsigned int v3; // ebx
  unsigned int *i; // rbx
  int v5; // eax
  unsigned int v6; // edi
  __int64 (__fastcall ***v8)(_QWORD, GUID *, __int64 *); // rdi
  __int64 (__fastcall *v9)(_QWORD, GUID *, __int64 *); // rbx
  int v10; // eax
  __int64 v11; // rcx
  HWND *v12; // rdi
  int v13; // eax
  unsigned int v14; // edx
  CInputDialExperienceManager *v15; // rcx
  unsigned int v16; // r8d
  __int64 v17; // rdx
  int v18; // [rsp+20h] [rbp-E0h]
  __int64 v19; // [rsp+30h] [rbp-D0h] BYREF
  int v20; // [rsp+38h] [rbp-C8h] BYREF
  void **v21; // [rsp+40h] [rbp-C0h] BYREF
  _BYTE v22[272]; // [rsp+48h] [rbp-B8h] BYREF
  _BYTE v23[8]; // [rsp+158h] [rbp+58h] BYREF
  _BYTE v24[48]; // [rsp+160h] [rbp+60h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1B8h] [rbp+B8h]

  wil::ActivityBase<InputDial::InputDialTelemetry,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<InputDial::InputDialTelemetry,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>((struct wil::details::IFailureCallback *)&v21);
  v21 = &InputDial::InputDialTelemetry::InitializeMessageServiceEventsSourceActivity::`vftable';
  InputDial::InputDialTelemetry::InitializeMessageServiceEventsSourceActivity::StartActivity((InputDial::InputDialTelemetry::InitializeMessageServiceEventsSourceActivity *)&v21);
  v2 = CInputDialExperienceManager::EnsureWindowMessageService(this);
  v3 = v2;
  if ( v2 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x600,
      (unsigned int)"shell\\twinui\\inputdial\\experiencemanager\\inputdialexperiencemanager.cpp",
      (const char *)(unsigned int)v2,
      v18);
  }
  else
  {
    for ( i = (unsigned int *)&unk_18041D0F0; i != (unsigned int *)&unk_18041D124; ++i )
    {
      v20 = 0;
      v5 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, unsigned __int64, int *))(**((_QWORD **)this + 65) + 24LL))(
             *((_QWORD *)this + 65),
             *i,
             ((unsigned __int64)this + 56) & -(__int64)(this != 0LL),
             &v20);
      v6 = v5;
      if ( v5 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x605,
          (unsigned int)"shell\\twinui\\inputdial\\experiencemanager\\inputdialexperiencemanager.cpp",
          (const char *)(unsigned int)v5,
          v18);
LABEL_7:
        v21 = &InputDial::InputDialTelemetry::InitializeMessageServiceEventsSourceActivity::`vftable';
        wil::ActivityBase<InputDial::InputDialTelemetry,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy(&v21);
        wil::details::ThreadFailureCallbackHolder::~ThreadFailureCallbackHolder((wil::details::ThreadFailureCallbackHolder *)v24);
        wil::details::shared_object<wil::ActivityBase<InputDial::InputDialTelemetry,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<InputDial::InputDialTelemetry,_TlgReflectorTag_Param0IsProviderType>>::reset(v23);
        wil::ActivityBase<InputDial::InputDialTelemetry,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<InputDial::InputDialTelemetry,_TlgReflectorTag_Param0IsProviderType>::~ActivityData<InputDial::InputDialTelemetry,_TlgReflectorTag_Param0IsProviderType>(v22);
        return v6;
      }
      std::vector<unsigned long>::push_back((char *)this + 528, &v20);
    }
    v19 = 0LL;
    v8 = (__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *))*((_QWORD *)this + 65);
    v9 = **v8;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v19);
    v10 = v9(v8, &GUID_b482cd93_28d0_4f19_b018_d0bd02102dcc, &v19);
    v6 = v10;
    if ( v10 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x60A,
        (unsigned int)"shell\\twinui\\inputdial\\experiencemanager\\inputdialexperiencemanager.cpp",
        (const char *)(unsigned int)v10,
        v18);
      v11 = v19;
      if ( v19 )
      {
        v19 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
      }
      goto LABEL_7;
    }
    v12 = (HWND *)((char *)this + 552);
    v13 = (*(__int64 (__fastcall **)(__int64, char *))(*(_QWORD *)v19 + 32LL))(v19, (char *)this + 552);
    v3 = v13;
    if ( v13 >= 0 )
    {
      v13 = CInputDialExperienceManager::RegisterInputDialBackgroundAccess(v15, v14, v16, *v12);
      v3 = v13;
      if ( v13 >= 0 )
      {
        *(_QWORD *)(*(_QWORD *)(*((_QWORD *)this + 49) + 392LL) + 120LL) = *v12;
        wil::ActivityBase<InputDial::InputDialTelemetry,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(&v21);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v19);
        v3 = 0;
        goto LABEL_19;
      }
      v17 = 1548LL;
    }
    else
    {
      v17 = 1547LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v17,
      (unsigned int)"shell\\twinui\\inputdial\\experiencemanager\\inputdialexperiencemanager.cpp",
      (const char *)(unsigned int)v13,
      v18);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v19);
  }
LABEL_19:
  InputDial::InputDialTelemetry::InitializeMessageServiceEventsSourceActivity::~InitializeMessageServiceEventsSourceActivity((InputDial::InputDialTelemetry::InitializeMessageServiceEventsSourceActivity *)&v21);
  return v3;
}
