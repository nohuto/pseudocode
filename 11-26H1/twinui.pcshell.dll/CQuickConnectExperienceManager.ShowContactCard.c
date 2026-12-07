/*
 * XREFs of ?ShowContactCard@CQuickConnectExperienceManager@@UEAAJU_GUID@@_KPEAUIContact@Contacts@ApplicationModel@Windows@@URect@Foundation@6@W4Placement@Popups@UI@6@PEAUIContactCardOptions@456@ME@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$As@UIContactCardOptions2@Contacts@ApplicationModel@Windows@@@?$ComPtr@UIContactCardOptions@Contacts@ApplicationModel@Windows@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIContactCardOptions2@Contacts@ApplicationModel@Windows@@@WRL@Microsoft@@@Details@12@@Z
 *     ??$ExperienceManager_ShowContactCard_Guid@AEAU_GUID@@@ExperienceManager_ShowContactCard@QuickConnectTelemetry@@QEAAXAEAU_GUID@@@Z
 *     ??$ExperienceManager_ShowContactCard_Normalized@AEAMAEAMAEAMAEAM@ExperienceManager_ShowContactCard@QuickConnectTelemetry@@QEAAXAEAM000@Z
 *     ??$ExperienceManager_ShowContactCard_Params@_NAEAMAEAMAEAMAEAMAEAW4Placement@Popups@UI@Windows@@AEAW4ContactCardHeaderKind@Contacts@ApplicationModel@4@AEAW4ContactCardTabKind@674@AEAI@ExperienceManager_ShowContactCard@QuickConnectTelemetry@@QEAAX$$QEA_NAEAM111AEAW4Placement@Popups@UI@Windows@@AEAW4ContactCardHeaderKind@Contacts@ApplicationModel@5@AEAW4ContactCardTabKind@785@AEAI@Z
 *     ??$ExperienceManager_ShowContactCard_Scaled@AEAMAEAMAEAMAEAM@ExperienceManager_ShowContactCard@QuickConnectTelemetry@@QEAAXAEAM000@Z
 *     ??0?$ActivityBase@VQuickConnectLoggingProvider@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z
 *     ??1ExperienceManager_ShowContactCard@QuickConnectTelemetry@@QEAA@XZ
 *     ??4?$ComPtr@UIDWriteTextFormat@@@WRL@Microsoft@@QEAAAEAV012@PEAUIDWriteTextFormat@@@Z
 *     ?CopyContactCardOptions@CQuickConnectExperienceManager@@AEAAJPEAUIContactCardOptions@Contacts@ApplicationModel@Windows@@PEAPEAU2345@@Z
 *     ?ExperienceManager_ShowContactCard_Showing@ExperienceManager_ShowContactCard@QuickConnectTelemetry@@QEAAXXZ
 *     ?ExperienceManager_ShowContactCard_SkipShowNewContactCardDueToOldOneStillExists@ExperienceManager_ShowContactCard@QuickConnectTelemetry@@QEAAXXZ
 *     ?GetLastErrorFailHr@details@wil@@YAJXZ
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?Show@CSingleViewShellExperience@@QEAAJW4ShowOptions@1@@Z
 *     ?StartActivity@ExperienceManager_ShowContactCard@QuickConnectTelemetry@@QEAAXXZ
 *     ?Stop@?$ActivityBase@VQuickConnectLoggingProvider@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     memcmp_0
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CQuickConnectExperienceManager::ShowContactCard(
        __int64 a1,
        _OWORD *a2,
        __int64 a3,
        __int64 a4,
        _OWORD *a5,
        int a6,
        struct Windows::ApplicationModel::Contacts::IContactCardOptions *a7,
        float a8,
        char a9)
{
  unsigned int LastErrorFailHr; // ebx
  __int64 v14; // r9
  __int64 v15; // rdx
  __int64 v16; // rax
  float *v17; // r14
  _QWORD *v18; // rsi
  CQuickConnectExperienceManager *v19; // rcx
  int v20; // eax
  int v21; // eax
  __int64 v22; // rdx
  __int64 i; // rax
  wil::details *v24; // rcx
  int v25; // eax
  __int64 v27; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v28; // [rsp+58h] [rbp-A8h] BYREF
  int v29; // [rsp+60h] [rbp-A0h] BYREF
  int v30; // [rsp+64h] [rbp-9Ch] BYREF
  int v31; // [rsp+68h] [rbp-98h] BYREF
  __int64 v32; // [rsp+70h] [rbp-90h] BYREF
  tagPOINT Point; // [rsp+78h] [rbp-88h] BYREF
  volatile signed __int32 *v34[42]; // [rsp+80h] [rbp-80h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+218h] [rbp+118h]

  wil::ActivityBase<QuickConnectLoggingProvider,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<QuickConnectLoggingProvider,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)v34,
    (__int64)"ExperienceManager_ShowContactCard");
  v34[0] = (volatile signed __int32 *)&QuickConnectTelemetry::ExperienceManager_ShowContactCard::`vftable';
  QuickConnectTelemetry::ExperienceManager_ShowContactCard::StartActivity((QuickConnectTelemetry::ExperienceManager_ShowContactCard *)v34);
  if ( !memcmp_0(a2, &GUID_NULL, 0x10uLL) )
  {
    LastErrorFailHr = -2147024809;
    v14 = 2147942487LL;
    v15 = 399LL;
LABEL_16:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v15,
      (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\quickconnectexperiencemanager.cpp",
      (const char *)v14);
    goto LABEL_36;
  }
  if ( !a3 )
  {
    LastErrorFailHr = -2147024809;
    v14 = 2147942487LL;
    v15 = 400LL;
    goto LABEL_16;
  }
  if ( !a4 )
  {
    LastErrorFailHr = -2147024809;
    v14 = 2147942487LL;
    v15 = 401LL;
    goto LABEL_16;
  }
  if ( !a7 )
  {
    LastErrorFailHr = -2147024809;
    v14 = 2147942487LL;
    v15 = 402LL;
    goto LABEL_16;
  }
  QuickConnectTelemetry::ExperienceManager_ShowContactCard::ExperienceManager_ShowContactCard_Guid<_GUID &>(
    (__int64)v34,
    a2);
  v16 = *(_QWORD *)(a1 + 288) - *(_QWORD *)&GUID_NULL.Data1;
  if ( !v16 )
  {
    v16 = *(_QWORD *)(a1 + 296) - *(_QWORD *)GUID_NULL.Data4;
  }
  if ( !v16 )
  {
    *(_OWORD *)(a1 + 288) = *a2;
    *(_QWORD *)(a1 + 280) = a3;
    Microsoft::WRL::ComPtr<IDWriteTextFormat>::operator=((__int64 *)(a1 + 312), a4);
    *(_BYTE *)(a1 + 348) = a9;
    v17 = (float *)(a1 + 328);
    *(_OWORD *)(a1 + 328) = *a5;
    *(_DWORD *)(a1 + 344) = a6;
    v18 = (_QWORD *)(a1 + 320);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)(a1 + 320));
    v20 = CQuickConnectExperienceManager::CopyContactCardOptions(
            v19,
            a7,
            (struct Windows::ApplicationModel::Contacts::IContactCardOptions **)(a1 + 320));
    LastErrorFailHr = v20;
    if ( v20 < 0 )
    {
      v15 = 427LL;
LABEL_15:
      v14 = (unsigned int)v20;
      goto LABEL_16;
    }
    v31 = 0;
    v20 = (*(__int64 (__fastcall **)(_QWORD, int *))(*(_QWORD *)*v18 + 48LL))(*v18, &v31);
    LastErrorFailHr = v20;
    if ( v20 < 0 )
    {
      v15 = 430LL;
      goto LABEL_15;
    }
    v30 = 0;
    v20 = (*(__int64 (__fastcall **)(_QWORD, int *))(*(_QWORD *)*v18 + 64LL))(*v18, &v30);
    LastErrorFailHr = v20;
    if ( v20 < 0 )
    {
      v15 = 433LL;
      goto LABEL_15;
    }
    v29 = 0;
    v28 = 0LL;
    if ( (int)Microsoft::WRL::ComPtr<Windows::ApplicationModel::Contacts::IContactCardOptions>::As<Windows::ApplicationModel::Contacts::IContactCardOptions2>(
                (__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))(a1 + 320),
                &v28) >= 0 )
    {
      v32 = 0LL;
      v21 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v28 + 48LL))(v28, &v32);
      LastErrorFailHr = v21;
      if ( v21 < 0 )
      {
        v22 = 443LL;
LABEL_24:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          v22,
          (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\quickconnectexperiencemanager.cpp",
          (const char *)(unsigned int)v21);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v32);
LABEL_25:
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v28);
        goto LABEL_36;
      }
      v21 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v32 + 56LL))(v32, &v29);
      LastErrorFailHr = v21;
      if ( v21 < 0 )
      {
        v22 = 444LL;
        goto LABEL_24;
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v32);
    }
    LOBYTE(v27) = *(_BYTE *)(a1 + 348) != 0;
    QuickConnectTelemetry::ExperienceManager_ShowContactCard::ExperienceManager_ShowContactCard_Params<bool,float &,float &,float &,float &,enum Windows::UI::Popups::Placement &,enum Windows::ApplicationModel::Contacts::ContactCardHeaderKind &,enum Windows::ApplicationModel::Contacts::ContactCardTabKind &,unsigned int &>(
      (__int64)v34,
      (char *)&v27,
      (int *)(a1 + 328),
      (int *)(a1 + 332),
      (int *)(a1 + 336),
      (int *)(a1 + 340),
      (int *)(a1 + 344),
      &v31,
      &v30,
      &v29,
      v27);
    for ( i = 328LL; i < 344; i += 4LL )
    {
      *(float *)(i + a1) = (float)(a8 / 96.0) * *(float *)(i + a1);
    }
    QuickConnectTelemetry::ExperienceManager_ShowContactCard::ExperienceManager_ShowContactCard_Scaled<float &,float &,float &,float &>(
      (__int64)v34,
      (int *)(a1 + 328),
      (int *)(a1 + 332),
      (int *)(a1 + 336),
      (int *)(a1 + 340));
    Point.x = (int)*v17;
    Point.y = (int)*(float *)(a1 + 332);
    if ( ClientToScreen(*(HWND *)(a1 + 280), &Point) )
    {
      *v17 = (float)Point.x;
      *(float *)(a1 + 332) = (float)Point.y;
      QuickConnectTelemetry::ExperienceManager_ShowContactCard::ExperienceManager_ShowContactCard_Normalized<float &,float &,float &,float &>(
        (__int64)v34,
        (int *)(a1 + 328),
        (int *)(a1 + 332),
        (int *)(a1 + 336),
        (int *)(a1 + 340));
      QuickConnectTelemetry::ExperienceManager_ShowContactCard::ExperienceManager_ShowContactCard_Showing((QuickConnectTelemetry::ExperienceManager_ShowContactCard *)v34);
      v25 = CSingleViewShellExperience::Show(
              a1 + 48,
              (struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *)4);
      LastErrorFailHr = v25;
      if ( v25 >= 0 )
      {
        wil::ActivityBase<QuickConnectLoggingProvider,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop((__int64 *)v34);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v28);
        LastErrorFailHr = 0;
        goto LABEL_36;
      }
      wil::details::in1diag3::Return_Hr(
        retaddr,
        489LL,
        (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\quickconnectexperiencemanager.cpp",
        (const char *)(unsigned int)v25);
    }
    else
    {
      LastErrorFailHr = wil::details::GetLastErrorFailHr(v24);
    }
    goto LABEL_25;
  }
  QuickConnectTelemetry::ExperienceManager_ShowContactCard::ExperienceManager_ShowContactCard_SkipShowNewContactCardDueToOldOneStillExists((QuickConnectTelemetry::ExperienceManager_ShowContactCard *)v34);
  wil::ActivityBase<QuickConnectLoggingProvider,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop((__int64 *)v34);
  LastErrorFailHr = 1;
LABEL_36:
  QuickConnectTelemetry::ExperienceManager_ShowContactCard::~ExperienceManager_ShowContactCard(v34);
  return LastErrorFailHr;
}
