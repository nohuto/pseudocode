/*
 * XREFs of ?OnViewPropertiesChanging@CInputDialExperienceManager@@EEAAJPEAVCSingleViewShellExperience@@@Z @ 0x18022E6C0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E52C (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$IID_PPV_ARGS_Helper@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@@@YAPEAPEAXV?$ComPtrRef@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x1800192E0 (--$IID_PPV_ARGS_Helper@V-$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@@@YAPEAPEAXV-$ComPtrRef@V-$.c)
 *     ??0?$ActivityBase@VInputDialTelemetry@InputDial@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x1800255E4 (--0-$ActivityBase@VInputDialTelemetry@InputDial@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProvide.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002DD6C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Stop@?$ActivityBase@VInputDialTelemetry@InputDial@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x1800752E4 (-Stop@-$ActivityBase@VInputDialTelemetry@InputDial@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProv.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1800F7C90 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     __security_check_cookie @ 0x180105F50 (__security_check_cookie.c)
 *     ?SetPosition@CSingleViewShellExperience@@QEAAJPEBUtagRECT@@@Z @ 0x180212330 (-SetPosition@CSingleViewShellExperience@@QEAAJPEBUtagRECT@@@Z.c)
 *     ??1OnViewPropertiesChangingActivity@InputDialTelemetry@InputDial@@QEAA@XZ @ 0x18022B58C (--1OnViewPropertiesChangingActivity@InputDialTelemetry@InputDial@@QEAA@XZ.c)
 *     ?StartActivity@OnViewPropertiesChangingActivity@InputDialTelemetry@InputDial@@QEAAXXZ @ 0x180230328 (-StartActivity@OnViewPropertiesChangingActivity@InputDialTelemetry@InputDial@@QEAAXXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CInputDialExperienceManager::OnViewPropertiesChanging(
        CInputDialExperienceManager *this,
        struct CSingleViewShellExperience *a2)
{
  int v4; // r15d
  int v5; // r12d
  __int64 v6; // rdi
  __int64 (__fastcall *v7)(__int64, SID *, GUID *, __int64 *); // rbx
  int v8; // eax
  unsigned int LastError; // ebx
  __int64 v10; // rbx
  __int64 (__fastcall *v11)(__int64, _QWORD, GUID *, GUID *, __int64 *); // rdi
  __int64 *v12; // rax
  int v13; // eax
  __int64 v14; // rdx
  const char *v15; // r9
  int *v16; // rbx
  int *v17; // rdi
  int v18; // eax
  int v19; // ecx
  DWORD v20; // edx
  int v21; // eax
  int v22; // eax
  __int64 v24; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v25; // [rsp+38h] [rbp-C8h] BYREF
  HMONITOR hMonitor; // [rsp+40h] [rbp-C0h] BYREF
  tagMONITORINFO mi; // [rsp+48h] [rbp-B8h] BYREF
  _QWORD v28[42]; // [rsp+70h] [rbp-90h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1F8h] [rbp+F8h]

  wil::ActivityBase<InputDial::InputDialTelemetry,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<InputDial::InputDialTelemetry,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)v28,
    (__int64)"OnViewPropertiesChangingActivity");
  v28[0] = &InputDial::InputDialTelemetry::OnViewPropertiesChangingActivity::`vftable';
  InputDial::InputDialTelemetry::OnViewPropertiesChangingActivity::StartActivity((InputDial::InputDialTelemetry::OnViewPropertiesChangingActivity *)v28);
  v4 = (int)*((float *)a2 + 11);
  v5 = (int)*((float *)a2 + 12);
  if ( *((_BYTE *)this + 276) )
  {
    hMonitor = 0LL;
    v25 = 0LL;
    v6 = *((_QWORD *)this + 36);
    v7 = *(__int64 (__fastcall **)(__int64, SID *, GUID *, __int64 *))(*(_QWORD *)v6 + 24LL);
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v25);
    v8 = v7(v6, &SID_IImmersiveMonitorService, &GUID_4d4c1e64_e410_4faa_bafa_59ca069bfec2, &v25);
    LastError = v8;
    if ( v8 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x338,
        (int)"shell\\twinui\\inputdial\\experiencemanager\\inputdialexperiencemanager.cpp",
        (const char *)(unsigned int)v8);
LABEL_12:
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v25);
      goto LABEL_22;
    }
    v24 = 0LL;
    v10 = v25;
    v11 = *(__int64 (__fastcall **)(__int64, _QWORD, GUID *, GUID *, __int64 *))(*(_QWORD *)v25 + 72LL);
    v12 = IID_PPV_ARGS_Helper<Microsoft::WRL::ComPtr<IImmersiveMonitor>>(&v24);
    v13 = v11(v10, 0LL, &GUID_880b26f8_9197_43d0_8045_8702d0d72000, &GUID_880b26f8_9197_43d0_8045_8702d0d72000, v12);
    LastError = v13;
    if ( v13 < 0 )
    {
      v14 = 826LL;
LABEL_6:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v14,
        (int)"shell\\twinui\\inputdial\\experiencemanager\\inputdialexperiencemanager.cpp",
        (const char *)(unsigned int)v13);
LABEL_11:
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v24);
      goto LABEL_12;
    }
    v13 = (*(__int64 (__fastcall **)(__int64, HMONITOR *))(*(_QWORD *)v24 + 40LL))(v24, &hMonitor);
    LastError = v13;
    if ( v13 < 0 )
    {
      v14 = 827LL;
      goto LABEL_6;
    }
    mi.cbSize = 40;
    memset(&mi.rcMonitor, 0, 36);
    if ( !GetMonitorInfoW(hMonitor, &mi) )
    {
      LastError = wil::details::in1diag3::Return_GetLastError(
                    retaddr,
                    (void *)0x33F,
                    (unsigned int)"shell\\twinui\\inputdial\\experiencemanager\\inputdialexperiencemanager.cpp",
                    v15);
      goto LABEL_11;
    }
    v16 = (int *)((char *)this + 280);
    *((_DWORD *)this + 70) = (mi.rcMonitor.left + mi.rcMonitor.right) / 2 - v4 / 2;
    v17 = (int *)((char *)this + 284);
    *((_DWORD *)this + 71) = (mi.rcMonitor.top + mi.rcMonitor.bottom) / 2 - v5 / 2;
    *((_BYTE *)this + 276) = 0;
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v24);
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v25);
  }
  else
  {
    v16 = (int *)((char *)this + 280);
    v17 = (int *)((char *)this + 284);
  }
  v18 = *v16;
  *((_DWORD *)this + 89) = *v16;
  v19 = *v17;
  *((_DWORD *)this + 90) = *v17;
  *((_DWORD *)this + 91) = v4 + v18;
  *((_DWORD *)this + 92) = v19 + v5;
  if ( !IsRectEmpty((const RECT *)((char *)this + 372)) )
  {
    v21 = *((_DWORD *)this + 94);
    if ( *((_DWORD *)this + 92) > v21 )
      *((_DWORD *)this + 92) = v21;
  }
  if ( *((_QWORD *)a2 + 3)
    && (v22 = CSingleViewShellExperience::SetPosition(a2, (const struct tagRECT *)((char *)this + 356)),
        LastError = v22,
        v22 < 0) )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x356,
      (int)"shell\\twinui\\inputdial\\experiencemanager\\inputdialexperiencemanager.cpp",
      (const char *)(unsigned int)v22);
  }
  else
  {
    wil::ActivityBase<InputDial::InputDialTelemetry,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
      (__int64)v28,
      v20);
    LastError = 0;
  }
LABEL_22:
  InputDial::InputDialTelemetry::OnViewPropertiesChangingActivity::~OnViewPropertiesChangingActivity((InputDial::InputDialTelemetry::OnViewPropertiesChangingActivity *)v28);
  return LastError;
}
