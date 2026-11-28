/*
 * XREFs of ?InitializeDisplayChangeNotification@CInputDialExperienceManager@@AEAAJXZ @ 0x180075404
 * Callers:
 *     ?StartDeviceListener@CInputDialExperienceManager@@UEAAJXZ @ 0x180075120 (-StartDeviceListener@CInputDialExperienceManager@@UEAAJXZ.c)
 * Callees:
 *     ?push_back@?$vector@KV?$allocator@K@std@@@std@@QEAAXAEBK@Z @ 0x1800255C0 (-push_back@-$vector@KV-$allocator@K@std@@@std@@QEAAXAEBK@Z.c)
 *     ??0?$ActivityBase@VInputDialTelemetry@InputDial@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x1800255E4 (--0-$ActivityBase@VInputDialTelemetry@InputDial@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProvide.c)
 *     ?EnsureWindowMessageService@CInputDialExperienceManager@@AEAAJXZ @ 0x180025790 (-EnsureWindowMessageService@CInputDialExperienceManager@@AEAAJXZ.c)
 *     ?Destroy@?$ActivityBase@VInputDialTelemetry@InputDial@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x180025928 (-Destroy@-$ActivityBase@VInputDialTelemetry@InputDial@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsP.c)
 *     ??1ThreadFailureCallbackHolder@details@wil@@QEAA@XZ @ 0x180025B00 (--1ThreadFailureCallbackHolder@details@wil@@QEAA@XZ.c)
 *     ?reset@?$shared_object@V?$ActivityData@VInputDialTelemetry@InputDial@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VInputDialTelemetry@InputDial@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@@details@wil@@QEAAXXZ @ 0x18002619C (-reset@-$shared_object@V-$ActivityData@VInputDialTelemetry@InputDial@@U_TlgReflectorTag_Param0Is.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002DD6C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Stop@?$ActivityBase@VInputDialTelemetry@InputDial@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x1800752E4 (-Stop@-$ActivityBase@VInputDialTelemetry@InputDial@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProv.c)
 *     ?StartActivity@InitializeDisplayChangeNotificationActivity@InputDialTelemetry@InputDial@@QEAAXXZ @ 0x1800768E8 (-StartActivity@InitializeDisplayChangeNotificationActivity@InputDialTelemetry@InputDial@@QEAAXXZ.c)
 *     ??1InitializeDisplayChangeNotificationActivity@InputDialTelemetry@InputDial@@QEAA@XZ @ 0x1800F0D8C (--1InitializeDisplayChangeNotificationActivity@InputDialTelemetry@InputDial@@QEAA@XZ.c)
 *     ??1?$ActivityData@VInputDialTelemetry@InputDial@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VInputDialTelemetry@InputDial@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ @ 0x1800F0EA0 (--1-$ActivityData@VInputDialTelemetry@InputDial@@U_TlgReflectorTag_Param0IsProviderType@@@-$Acti.c)
 *     __security_check_cookie @ 0x180105F50 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CInputDialExperienceManager::InitializeDisplayChangeNotification(CInputDialExperienceManager *this)
{
  int v2; // eax
  unsigned int v3; // ebx
  int v4; // eax
  DWORD v5; // edx
  unsigned int v7[4]; // [rsp+38h] [rbp-D0h] BYREF
  void **v8; // [rsp+48h] [rbp-C0h] BYREF
  _BYTE v9[272]; // [rsp+50h] [rbp-B8h] BYREF
  volatile signed __int32 *v10; // [rsp+160h] [rbp+58h] BYREF
  _BYTE v11[48]; // [rsp+168h] [rbp+60h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1B0h] [rbp+A8h]

  wil::ActivityBase<InputDial::InputDialTelemetry,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<InputDial::InputDialTelemetry,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)&v8,
    (__int64)"InitializeDisplayChangeNotificationActivity");
  v8 = &InputDial::InputDialTelemetry::InitializeDisplayChangeNotificationActivity::`vftable';
  InputDial::InputDialTelemetry::InitializeDisplayChangeNotificationActivity::StartActivity((InputDial::InputDialTelemetry::InitializeDisplayChangeNotificationActivity *)&v8);
  v2 = CInputDialExperienceManager::EnsureWindowMessageService(this);
  v3 = v2;
  if ( v2 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x5E1,
      (int)"shell\\twinui\\inputdial\\experiencemanager\\inputdialexperiencemanager.cpp",
      (const char *)(unsigned int)v2);
LABEL_6:
    InputDial::InputDialTelemetry::InitializeDisplayChangeNotificationActivity::~InitializeDisplayChangeNotificationActivity((InputDial::InputDialTelemetry::InitializeDisplayChangeNotificationActivity *)&v8);
    return v3;
  }
  v7[0] = 0;
  v4 = (*(__int64 (__fastcall **)(_QWORD, __int64, unsigned __int64, unsigned int *))(**((_QWORD **)this + 65) + 24LL))(
         *((_QWORD *)this + 65),
         126LL,
         ((unsigned __int64)this + 56) & -(__int64)(this != 0LL),
         v7);
  v3 = v4;
  if ( v4 >= 0 )
  {
    std::vector<unsigned long>::push_back((__int64)this + 528, v7);
    wil::ActivityBase<InputDial::InputDialTelemetry,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
      (__int64)&v8,
      v5);
    v3 = 0;
    goto LABEL_6;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x5E3,
    (int)"shell\\twinui\\inputdial\\experiencemanager\\inputdialexperiencemanager.cpp",
    (const char *)(unsigned int)v4);
  v8 = &InputDial::InputDialTelemetry::InitializeDisplayChangeNotificationActivity::`vftable';
  wil::ActivityBase<InputDial::InputDialTelemetry,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy((__int64)&v8);
  wil::details::ThreadFailureCallbackHolder::~ThreadFailureCallbackHolder((wil::details::ThreadFailureCallbackHolder *)v11);
  wil::details::shared_object<wil::ActivityBase<InputDial::InputDialTelemetry,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<InputDial::InputDialTelemetry,_TlgReflectorTag_Param0IsProviderType>>::reset(&v10);
  wil::ActivityBase<InputDial::InputDialTelemetry,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<InputDial::InputDialTelemetry,_TlgReflectorTag_Param0IsProviderType>::~ActivityData<InputDial::InputDialTelemetry,_TlgReflectorTag_Param0IsProviderType>(v9);
  return v3;
}
