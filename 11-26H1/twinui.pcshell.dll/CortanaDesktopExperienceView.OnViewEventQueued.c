/*
 * XREFs of ?OnViewEventQueued@CortanaDesktopExperienceView@@AEAAJPEAUHSTRING__@@PEAUIPropertySet@Collections@Foundation@Windows@@@Z
 * Callers:
 *     ?OnViewEvent@CortanaDesktopExperienceView@@AEAAJPEAUIShellExperienceView@Experience@Shell@Internal@Windows@@PEAUIShellExperienceViewEventArg@3456@@Z
 * Callees:
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z
 *     ??$GetValue@E@PropertySetHelper@ShellHelpers@Internal@Windows@@AEAAJPEAUHSTRING__@@P8IPropertyValue@Foundation@3@EAAJPEAE@Z1@Z
 *     ??$GetValue@URect@Foundation@Windows@@@PropertySetHelper@ShellHelpers@Internal@Windows@@AEAAJPEAUHSTRING__@@P8IPropertyValue@Foundation@3@EAAJPEAURect@63@@Z1@Z
 *     ??$Start@PEBG@CortanaExperienceManager_OnEventQueued@CortanaProactiveTelemetry@@SA?AV01@$$QEAPEBG@Z
 *     ??0PropertySetHelper@ShellHelpers@Internal@Windows@@QEAA@PEAUIPropertySet@Collections@Foundation@3@@Z
 *     ??1CortanaExperienceManager_OnEventQueued@CortanaProactiveTelemetry@@QEAA@XZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?ApplyCortanaWindowRegionWithCustomRects@CortanaDesktopExperienceView@@AEAAJURect@Foundation@Windows@@@Z
 *     ?CompareStringOrdinal@Details@Wrappers@WRL@Microsoft@@YAHPEAUHSTRING__@@0@Z
 *     ?DismissCortanaApp@CortanaDesktopExperienceView@@AEAAJXZ
 *     ?EnsureForegroundRightsForAmbientModeIfNeeded@CortanaDesktopExperienceView@@AEAAXXZ
 *     ?FocusNavigate@CortanaDesktopExperienceView@@AEAAJW4FocusNavigateDirection@Experience@Shell@Internal@Windows@@@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SetExplicitDimissEnabled@CortanaDesktopExperienceView@@AEAAXE@Z
 *     ?SetZBand@CortanaDesktopExperienceView@@AEAAJW4ZBID@@@Z
 *     ?ShowBorder@CortanaDesktopExperienceView@@AEAAJPEAUtagRECT@@@Z
 *     ?Stop@?$ActivityBase@VCortanaProactiveLogging@@$0A@$0A@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     CortanaHelpers::AllowCortanaAboveLock
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall CortanaDesktopExperienceView::OnViewEventQueued(
        CortanaDesktopExperienceView *this,
        Microsoft::WRL::Wrappers::Details *a2,
        struct Windows::Foundation::Collections::IPropertySet *a3)
{
  HSTRING_HEADER *v6; // rax
  HSTRING v7; // r8
  HSTRING_HEADER *v8; // rax
  HSTRING v9; // r8
  HSTRING_HEADER *v10; // rax
  HSTRING v11; // r8
  HSTRING_HEADER *v12; // rax
  HSTRING v13; // r8
  HSTRING_HEADER *v14; // rax
  HSTRING v15; // r8
  int v16; // eax
  int v17; // ebx
  unsigned __int64 v18; // r9
  __int64 v19; // rdx
  HSTRING_HEADER *v20; // rax
  HSTRING v21; // r8
  void (*v22)(void); // rax
  HSTRING_HEADER *v23; // rax
  HSTRING v24; // r8
  Windows::Internal::ShellHelpers::PropertySetHelper *v25; // rbx
  HSTRING_HEADER *v26; // rax
  __int64 v27; // r8
  HSTRING_HEADER *v28; // rax
  HSTRING v29; // r8
  HSTRING_HEADER *v30; // rax
  HSTRING v31; // r8
  HSTRING_HEADER *v32; // rax
  HSTRING v33; // r8
  HSTRING_HEADER *v34; // rax
  HSTRING v35; // r8
  HSTRING_HEADER *v36; // rax
  HSTRING v37; // r8
  int v38; // ebx
  int v39; // eax
  int v40; // eax
  HSTRING_HEADER *v41; // rax
  HSTRING v42; // r8
  Windows::Internal::ShellHelpers::PropertySetHelper *v43; // rbx
  HSTRING_HEADER *v44; // rax
  __int64 v45; // r8
  int v46; // eax
  char v48[16]; // [rsp+20h] [rbp-E0h] BYREF
  __int128 v49; // [rsp+30h] [rbp-D0h] BYREF
  HSTRING_HEADER v50; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v51; // [rsp+58h] [rbp-A8h]
  HSTRING_HEADER v52; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v53; // [rsp+78h] [rbp-88h]
  volatile signed __int32 *v54[42]; // [rsp+80h] [rbp-80h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1F8h] [rbp+F8h]

  *(_QWORD *)&v49 = WindowsGetStringRawBuffer((HSTRING)a2, 0LL);
  CortanaProactiveTelemetry::CortanaExperienceManager_OnEventQueued::Start<unsigned short const *>(
    (CortanaProactiveTelemetry::CortanaExperienceManager_OnEventQueued *)v54,
    (const unsigned __int16 **)&v49);
  v6 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v50, (const WCHAR **)&off_1807A3A20);
  if ( !(unsigned int)Microsoft::WRL::Wrappers::Details::CompareStringOrdinal(a2, (HSTRING)v6[1].Reserved.Reserved1, v7)
    || (v8 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v50, (const WCHAR **)&off_1807A3A28),
        !(unsigned int)Microsoft::WRL::Wrappers::Details::CompareStringOrdinal(
                         a2,
                         (HSTRING)v8[1].Reserved.Reserved1,
                         v9))
    || (v10 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v50, (const WCHAR **)&off_1807A3A40),
        !(unsigned int)Microsoft::WRL::Wrappers::Details::CompareStringOrdinal(
                         a2,
                         (HSTRING)v10[1].Reserved.Reserved1,
                         v11))
    || (v12 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v50, (const WCHAR **)&off_1807A3A48),
        !(unsigned int)Microsoft::WRL::Wrappers::Details::CompareStringOrdinal(
                         a2,
                         (HSTRING)v12[1].Reserved.Reserved1,
                         v13)) )
  {
    CortanaDesktopExperienceView::FocusNavigate((__int64)this);
    goto LABEL_36;
  }
  v14 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v50, (const WCHAR **)&off_1807A3A30);
  if ( (unsigned int)Microsoft::WRL::Wrappers::Details::CompareStringOrdinal(
                       a2,
                       (HSTRING)v14[1].Reserved.Reserved1,
                       v15) )
  {
    v20 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v50, (const WCHAR **)&off_1807A3A38);
    if ( (unsigned int)Microsoft::WRL::Wrappers::Details::CompareStringOrdinal(
                         a2,
                         (HSTRING)v20[1].Reserved.Reserved1,
                         v21) )
    {
      v23 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v50, (const WCHAR **)&off_1807A3A60);
      if ( !(unsigned int)Microsoft::WRL::Wrappers::Details::CompareStringOrdinal(
                            a2,
                            (HSTRING)v23[1].Reserved.Reserved1,
                            v24) )
      {
        v48[0] = 0;
        v25 = Windows::Internal::ShellHelpers::PropertySetHelper::PropertySetHelper(
                (Windows::Internal::ShellHelpers::PropertySetHelper *)&v49,
                a3);
        v26 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v52, (const WCHAR **)&off_1807A3A78);
        v17 = Windows::Internal::ShellHelpers::PropertySetHelper::GetValue<unsigned char>(
                v25,
                (__int64)v26[1].Reserved.Reserved1,
                v27,
                v48);
        v53 = 0LL;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v49);
        if ( v17 >= 0 )
        {
          CortanaDesktopExperienceView::SetExplicitDimissEnabled(this, v48[0]);
          goto LABEL_36;
        }
        v18 = (unsigned int)v17;
        v19 = 1082LL;
        goto LABEL_14;
      }
      v28 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v50, (const WCHAR **)&off_1807A3A68);
      if ( (unsigned int)Microsoft::WRL::Wrappers::Details::CompareStringOrdinal(
                           a2,
                           (HSTRING)v28[1].Reserved.Reserved1,
                           v29) )
      {
        v30 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v50, (const WCHAR **)&off_1807A3A50);
        if ( (unsigned int)Microsoft::WRL::Wrappers::Details::CompareStringOrdinal(
                             a2,
                             (HSTRING)v30[1].Reserved.Reserved1,
                             v31) )
        {
          v32 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v50, (const WCHAR **)&off_1807A3A58);
          if ( (unsigned int)Microsoft::WRL::Wrappers::Details::CompareStringOrdinal(
                               a2,
                               (HSTRING)v32[1].Reserved.Reserved1,
                               v33) )
          {
            v34 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v50, (const WCHAR **)&off_1807A3A80);
            if ( (unsigned int)Microsoft::WRL::Wrappers::Details::CompareStringOrdinal(
                                 a2,
                                 (HSTRING)v34[1].Reserved.Reserved1,
                                 v35) )
            {
              v36 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v50, (const WCHAR **)&off_1807A3A88);
              if ( (unsigned int)Microsoft::WRL::Wrappers::Details::CompareStringOrdinal(
                                   a2,
                                   (HSTRING)v36[1].Reserved.Reserved1,
                                   v37) )
              {
                v41 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v50, (const WCHAR **)&off_1807A3A70);
                if ( !(unsigned int)Microsoft::WRL::Wrappers::Details::CompareStringOrdinal(
                                      a2,
                                      (HSTRING)v41[1].Reserved.Reserved1,
                                      v42) )
                {
                  *(_OWORD *)&v52.Reserved.Reserved1 = 0LL;
                  v43 = Windows::Internal::ShellHelpers::PropertySetHelper::PropertySetHelper(
                          (Windows::Internal::ShellHelpers::PropertySetHelper *)&v49,
                          a3);
                  v44 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(
                          &v50,
                          (const WCHAR **)&off_1807A3A08);
                  Windows::Internal::ShellHelpers::PropertySetHelper::GetValue<Windows::Foundation::Rect>(
                    v43,
                    (HSTRING)v44[1].Reserved.Reserved1,
                    v45,
                    &v52);
                  v51 = 0LL;
                  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v49);
                  v49 = *(_OWORD *)&v52.Reserved.Reserved1;
                  v46 = CortanaDesktopExperienceView::ApplyCortanaWindowRegionWithCustomRects(
                          (__int64)this,
                          (float *)&v49);
                  if ( v46 < 0 )
                  {
                    wil::details::in1diag3::_Log_Hr(
                      retaddr,
                      1112LL,
                      (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\cortanadesktopexperienceview.cpp",
                      (const char *)(unsigned int)v46);
                  }
                }
              }
              else
              {
                v38 = 13;
                v39 = *((_DWORD *)this + 35);
                if ( (v39 == 3 || v39 == 4) && *((_BYTE *)this + 242) )
                {
                  v38 = CortanaHelpers::AllowCortanaAboveLock() != 0 ? 18 : 13;
                }
                v40 = CortanaDesktopExperienceView::SetZBand((__int64)this, v38);
                if ( v40 < 0 )
                {
                  wil::details::in1diag3::_Log_Hr(
                    retaddr,
                    1262LL,
                    (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\cortanadesktopexperienceview.cpp",
                    (const char *)(unsigned int)v40);
                }
                CortanaDesktopExperienceView::EnsureForegroundRightsForAmbientModeIfNeeded(this);
              }
              goto LABEL_36;
            }
            *((_BYTE *)this + 249) = 0;
          }
          CortanaDesktopExperienceView::ShowBorder(this, 0LL);
LABEL_36:
          wil::ActivityBase<CortanaProactiveLogging,0,0,5,16777216,_TlgReflectorTag_Param0IsProviderType>::Stop((__int64 *)v54);
          v17 = 0;
          goto LABEL_37;
        }
        *((_BYTE *)this + 236) = 0;
        v22 = *(void (**)(void))(**((_QWORD **)this + 12) + 48LL);
      }
      else
      {
        *((_BYTE *)this + 236) = 1;
        v22 = *(void (**)(void))(**((_QWORD **)this + 12) + 40LL);
      }
    }
    else
    {
      CortanaDesktopExperienceView::SetExplicitDimissEnabled(this, 0);
      v22 = *(void (**)(void))(**((_QWORD **)this + 12) + 112LL);
    }
    v22();
    goto LABEL_36;
  }
  v16 = CortanaDesktopExperienceView::DismissCortanaApp(this);
  v17 = v16;
  if ( v16 >= 0 )
  {
    goto LABEL_36;
  }
  v18 = (unsigned int)v16;
  v19 = 1071LL;
LABEL_14:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v19,
    (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\cortanadesktopexperienceview.cpp",
    (const char *)v18);
LABEL_37:
  CortanaProactiveTelemetry::CortanaExperienceManager_OnEventQueued::~CortanaExperienceManager_OnEventQueued(v54);
  return (unsigned int)v17;
}
