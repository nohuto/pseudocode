/*
 * XREFs of ?ShowContactCard@CQuickConnectExperienceManager@@UEAAJU_GUID@@_KPEAUIContact@Contacts@ApplicationModel@Windows@@URect@Foundation@6@W4Placement@Popups@UI@6@PEAUIContactCardOptions@456@ME@Z @ 0x180260280
 * Callers:
 *     <none>
 * Callees:
 *     ?GetLastErrorFailHr@details@wil@@YAJXZ @ 0x180061A54 (-GetLastErrorFailHr@details@wil@@YAJXZ.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Stop@?$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@QEAAXJ@Z @ 0x18006BAB0 (-Stop@-$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@QEAAXJ@Z.c)
 *     ?Show@CSingleViewShellExperience@@QEAAJW4ShowOptions@1@@Z @ 0x18006D8A0 (-Show@CSingleViewShellExperience@@QEAAJW4ShowOptions@1@@Z.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??4?$ComPtr@UIDWriteTextFormat@@@WRL@Microsoft@@QEAAAEAV012@PEAUIDWriteTextFormat@@@Z @ 0x1801BCBE8 (--4-$ComPtr@UIDWriteTextFormat@@@WRL@Microsoft@@QEAAAEAV012@PEAUIDWriteTextFormat@@@Z.c)
 *     ??$ExperienceManager_ShowContactCard_Guid@AEAU_GUID@@@ExperienceManager_ShowContactCard@QuickConnectTelemetry@@QEAAXAEAU_GUID@@@Z @ 0x18025CE5C (--$ExperienceManager_ShowContactCard_Guid@AEAU_GUID@@@ExperienceManager_ShowContactCard@QuickCon.c)
 *     ??$ExperienceManager_ShowContactCard_Normalized@AEAMAEAMAEAMAEAM@ExperienceManager_ShowContactCard@QuickConnectTelemetry@@QEAAXAEAM000@Z @ 0x18025CEF8 (--$ExperienceManager_ShowContactCard_Normalized@AEAMAEAMAEAMAEAM@ExperienceManager_ShowContactCa.c)
 *     ??$ExperienceManager_ShowContactCard_Params@_NAEAMAEAMAEAMAEAMAEAW4Placement@Popups@UI@Windows@@AEAW4ContactCardHeaderKind@Contacts@ApplicationModel@4@AEAW4ContactCardTabKind@674@@ExperienceManager_ShowContactCard@QuickConnectTelemetry@@QEAAX$$QEA_NAEAM111AEAW4Placement@Popups@UI@Windows@@AEAW4ContactCardHeaderKind@Contacts@ApplicationModel@5@AEAW4ContactCardTabKind@785@@Z @ 0x18025CFBC (--$ExperienceManager_ShowContactCard_Params@_NAEAMAEAMAEAMAEAMAEAW4Placement@Popups@UI@Windows@@.c)
 *     ??$ExperienceManager_ShowContactCard_Scaled@AEAMAEAMAEAMAEAM@ExperienceManager_ShowContactCard@QuickConnectTelemetry@@QEAAXAEAM000@Z @ 0x18025D100 (--$ExperienceManager_ShowContactCard_Scaled@AEAMAEAMAEAMAEAM@ExperienceManager_ShowContactCard@Q.c)
 *     ??$Start@$$$V@ExperienceManager_ShowContactCard@QuickConnectTelemetry@@SA?AV01@XZ @ 0x18025D734 (--$Start@$$$V@ExperienceManager_ShowContactCard@QuickConnectTelemetry@@SA-AV01@XZ.c)
 *     ??1ExperienceManager_ShowContactCard@QuickConnectTelemetry@@QEAA@XZ @ 0x18025DE4C (--1ExperienceManager_ShowContactCard@QuickConnectTelemetry@@QEAA@XZ.c)
 *     ?ExperienceManager_ShowContactCard_Showing@ExperienceManager_ShowContactCard@QuickConnectTelemetry@@QEAAXXZ @ 0x18025ECA0 (-ExperienceManager_ShowContactCard_Showing@ExperienceManager_ShowContactCard@QuickConnectTelemet.c)
 *     ?ExperienceManager_ShowContactCard_SkipShowNewContactCardDueToOldOneStillExists@ExperienceManager_ShowContactCard@QuickConnectTelemetry@@QEAAXXZ @ 0x18025ED10 (-ExperienceManager_ShowContactCard_SkipShowNewContactCardDueToOldOneStillExists@ExperienceManage.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CQuickConnectExperienceManager::ShowContactCard(
        __int64 a1,
        _QWORD *a2,
        __int64 a3,
        __int64 a4,
        _OWORD *a5,
        int a6,
        __int64 a7,
        float a8,
        char a9)
{
  __int64 v13; // rax
  unsigned int LastErrorFailHr; // ebx
  __int64 v15; // r9
  __int64 v16; // rdx
  __int64 v17; // rax
  float *v18; // rsi
  int v19; // eax
  float *v20; // r14
  float *v21; // rax
  __int64 v22; // rcx
  wil::details *v23; // rcx
  int v25; // [rsp+58h] [rbp-B0h] BYREF
  tagPOINT Point; // [rsp+60h] [rbp-A8h] BYREF
  __int64 v27; // [rsp+68h] [rbp-A0h]
  volatile signed __int32 *v28[40]; // [rsp+78h] [rbp-90h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+200h] [rbp+F8h]

  v27 = -2LL;
  QuickConnectTelemetry::ExperienceManager_ShowContactCard::Start<>(
    (QuickConnectTelemetry::ExperienceManager_ShowContactCard *)v28,
    (char)a2);
  v13 = *a2 - *(_QWORD *)&GUID_NULL.Data1;
  if ( *a2 == *(_QWORD *)&GUID_NULL.Data1 )
    v13 = a2[1] - *(_QWORD *)GUID_NULL.Data4;
  if ( !v13 )
  {
    LastErrorFailHr = -2147024809;
    v15 = 2147942487LL;
    v16 = 312LL;
LABEL_26:
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)v16,
      (__int64)"shell\\twinui\\experiencemanagers\\lib\\quickconnectexperiencemanager.cpp",
      (const char *)v15);
    goto LABEL_28;
  }
  if ( !a3 )
  {
    LastErrorFailHr = -2147024809;
    v15 = 2147942487LL;
    v16 = 313LL;
    goto LABEL_26;
  }
  if ( !a4 )
  {
    LastErrorFailHr = -2147024809;
    v15 = 2147942487LL;
    v16 = 314LL;
    goto LABEL_26;
  }
  if ( !a7 )
  {
    LastErrorFailHr = -2147024809;
    v15 = 2147942487LL;
    v16 = 315LL;
    goto LABEL_26;
  }
  QuickConnectTelemetry::ExperienceManager_ShowContactCard::ExperienceManager_ShowContactCard_Guid<_GUID &>((__int64)v28);
  v17 = *(_QWORD *)(a1 + 240) - *(_QWORD *)&GUID_NULL.Data1;
  if ( !v17 )
    v17 = *(_QWORD *)(a1 + 248) - *(_QWORD *)GUID_NULL.Data4;
  if ( !v17 )
  {
    *(_OWORD *)(a1 + 240) = *(_OWORD *)a2;
    *(_QWORD *)(a1 + 232) = a3;
    Microsoft::WRL::ComPtr<IDWriteTextFormat>::operator=((__int64 *)(a1 + 264), a4);
    *(_BYTE *)(a1 + 300) = a9;
    v18 = (float *)(a1 + 280);
    *(_OWORD *)(a1 + 280) = *a5;
    *(_DWORD *)(a1 + 296) = a6;
    v19 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)a7 + 48LL))(a7, a1 + 272);
    LastErrorFailHr = v19;
    if ( v19 >= 0 )
    {
      v19 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)a7 + 64LL))(a7, a1 + 276);
      LastErrorFailHr = v19;
      if ( v19 >= 0 )
      {
        LOBYTE(v25) = *(_BYTE *)(a1 + 300) != 0;
        v20 = (float *)(a1 + 284);
        QuickConnectTelemetry::ExperienceManager_ShowContactCard::ExperienceManager_ShowContactCard_Params<bool,float &,float &,float &,float &,enum Windows::UI::Popups::Placement &,enum Windows::ApplicationModel::Contacts::ContactCardHeaderKind &,enum Windows::ApplicationModel::Contacts::ContactCardTabKind &>(
          (__int64)v28,
          (__int64)&v25,
          a1 + 280,
          a1 + 284,
          a1 + 288,
          a1 + 292,
          (int *)(a1 + 296),
          (int *)(a1 + 272),
          (int *)(a1 + 276));
        v21 = (float *)(a1 + 280);
        v22 = 4LL;
        do
        {
          *v21 = (float)(a8 / 96.0) * *v21;
          ++v21;
          --v22;
        }
        while ( v22 );
        QuickConnectTelemetry::ExperienceManager_ShowContactCard::ExperienceManager_ShowContactCard_Scaled<float &,float &,float &,float &>(
          (__int64)v28,
          a1 + 280,
          a1 + 284,
          a1 + 288,
          a1 + 292);
        Point.x = (int)*v18;
        Point.y = (int)*v20;
        if ( !ClientToScreen(*(HWND *)(a1 + 232), &Point) )
        {
          LastErrorFailHr = wil::details::GetLastErrorFailHr(v23);
          goto LABEL_28;
        }
        *v18 = (float)Point.x;
        *v20 = (float)Point.y;
        QuickConnectTelemetry::ExperienceManager_ShowContactCard::ExperienceManager_ShowContactCard_Normalized<float &,float &,float &,float &>(
          (__int64)v28,
          a1 + 280,
          a1 + 284,
          a1 + 288,
          a1 + 292);
        QuickConnectTelemetry::ExperienceManager_ShowContactCard::ExperienceManager_ShowContactCard_Showing((QuickConnectTelemetry::ExperienceManager_ShowContactCard *)v28);
        v19 = CSingleViewShellExperience::Show(a1 + 48, 0LL);
        LastErrorFailHr = v19;
        if ( v19 >= 0 )
        {
          wil::ActivityBase<1,35184372088832,5>::Stop((__int64)v28, 0);
          LastErrorFailHr = 0;
          goto LABEL_28;
        }
        v16 = 383LL;
      }
      else
      {
        v16 = 340LL;
      }
    }
    else
    {
      v16 = 339LL;
    }
    v15 = (unsigned int)v19;
    goto LABEL_26;
  }
  QuickConnectTelemetry::ExperienceManager_ShowContactCard::ExperienceManager_ShowContactCard_SkipShowNewContactCardDueToOldOneStillExists((QuickConnectTelemetry::ExperienceManager_ShowContactCard *)v28);
  wil::ActivityBase<1,35184372088832,5>::Stop((__int64)v28, 0);
  LastErrorFailHr = 1;
LABEL_28:
  QuickConnectTelemetry::ExperienceManager_ShowContactCard::~ExperienceManager_ShowContactCard(v28);
  return LastErrorFailHr;
}
