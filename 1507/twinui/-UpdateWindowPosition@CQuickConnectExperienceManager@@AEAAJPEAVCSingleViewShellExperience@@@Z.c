/*
 * XREFs of ?UpdateWindowPosition@CQuickConnectExperienceManager@@AEAAJPEAVCSingleViewShellExperience@@@Z @ 0x180262200
 * Callers:
 *     ?OnViewPropertiesChanging@CQuickConnectExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@@Z @ 0x18025F9C0 (-OnViewPropertiesChanging@CQuickConnectExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@@.c)
 * Callees:
 *     ??1RoVariant@@QEAA@XZ @ 0x18005D1AC (--1RoVariant@@QEAA@XZ.c)
 *     ?Attach@RoVariant@@QEAAXPEAUIInspectable@@@Z @ 0x18005D1F4 (-Attach@RoVariant@@QEAAXPEAUIInspectable@@@Z.c)
 *     ??$As@U?$IMap@PEAUHSTRING__@@PEAUIInspectable@@@Collections@Foundation@Windows@@@?$ComPtr@UIPropertySet@Collections@Foundation@Windows@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@U?$IMap@PEAUHSTRING__@@PEAUIInspectable@@@Collections@Foundation@Windows@@@WRL@Microsoft@@@Details@12@@Z @ 0x1800610C8 (--$As@U-$IMap@PEAUHSTRING__@@PEAUIInspectable@@@Collections@Foundation@Windows@@@-$ComPtr@UIProp.c)
 *     ?GetInt32@Accessor@RoVariant@@QEBAJPEAH@Z @ 0x180062570 (-GetInt32@Accessor@RoVariant@@QEBAJPEAH@Z.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Stop@?$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@QEAAXJ@Z @ 0x18006BAB0 (-Stop@-$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@QEAAXJ@Z.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x1800749E8 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     memset_0 @ 0x18014A246 (memset_0.c)
 *     ?Return_GetLastErrorPreRelease@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1801CC56C (-Return_GetLastErrorPreRelease@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ??$ExperienceManager_UpdateWindowPosition_Params@AEAHAEAH@ExperienceManager_UpdateWindowPosition@QuickConnectTelemetry@@QEAAXAEAH0@Z @ 0x18025D1C4 (--$ExperienceManager_UpdateWindowPosition_Params@AEAHAEAH@ExperienceManager_UpdateWindowPosition.c)
 *     ??$ExperienceManager_UpdateWindowPosition_SetPosition@AEAJAEAJAEAJAEAJ@ExperienceManager_UpdateWindowPosition@QuickConnectTelemetry@@QEAAXAEAJ000@Z @ 0x18025D260 (--$ExperienceManager_UpdateWindowPosition_SetPosition@AEAJAEAJAEAJAEAJ@ExperienceManager_UpdateW.c)
 *     ??$Start@$$$V@ExperienceManager_UpdateWindowPosition@QuickConnectTelemetry@@SA?AV01@XZ @ 0x18025D754 (--$Start@$$$V@ExperienceManager_UpdateWindowPosition@QuickConnectTelemetry@@SA-AV01@XZ.c)
 *     ??1ExperienceManager_UpdateWindowPosition@QuickConnectTelemetry@@QEAA@XZ @ 0x18025DE78 (--1ExperienceManager_UpdateWindowPosition@QuickConnectTelemetry@@QEAA@XZ.c)
 *     ?FinalizeWindowPlacement@CQuickConnectExperienceManager@@AEAAJHHAEBUtagRECT@@@Z @ 0x18025EEA4 (-FinalizeWindowPlacement@CQuickConnectExperienceManager@@AEAAJHHAEBUtagRECT@@@Z.c)
 *     ?FinalizeWindowPosition@CQuickConnectExperienceManager@@AEAAJHHAEBUtagRECT@@@Z @ 0x18025F060 (-FinalizeWindowPosition@CQuickConnectExperienceManager@@AEAAJHHAEBUtagRECT@@@Z.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall CQuickConnectExperienceManager::UpdateWindowPosition(
        CQuickConnectExperienceManager *this,
        struct CSingleViewShellExperience *a2)
{
  int v4; // eax
  unsigned int LastErrorPreRelease; // ebx
  __int64 v6; // rdi
  int Int32; // eax
  __int64 v8; // rdx
  float v9; // xmm0_4
  float v10; // xmm1_4
  HMONITOR v11; // rbx
  const char *v12; // r9
  __int64 v13; // rdx
  __int64 v14; // rdi
  int v16; // [rsp+38h] [rbp-D0h]
  int v17; // [rsp+3Ch] [rbp-CCh]
  struct tagRECT rcWork; // [rsp+40h] [rbp-C8h] BYREF
  __int64 v19; // [rsp+50h] [rbp-B8h] BYREF
  __int64 v20; // [rsp+58h] [rbp-B0h] BYREF
  __int64 v21; // [rsp+60h] [rbp-A8h]
  __int64 v22; // [rsp+68h] [rbp-A0h]
  RECT rc; // [rsp+70h] [rbp-98h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+80h] [rbp-88h] BYREF
  __int64 v25; // [rsp+98h] [rbp-70h]
  tagMONITORINFO mi; // [rsp+A0h] [rbp-68h] BYREF
  volatile signed __int32 *v27[40]; // [rsp+C8h] [rbp-40h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+230h] [rbp+128h]

  v22 = -2LL;
  QuickConnectTelemetry::ExperienceManager_UpdateWindowPosition::Start<>(
    (QuickConnectTelemetry::ExperienceManager_UpdateWindowPosition *)v27,
    (char)a2);
  v16 = (int)*((float *)a2 + 13);
  v17 = (int)*((float *)a2 + 14);
  QuickConnectTelemetry::ExperienceManager_UpdateWindowPosition::ExperienceManager_UpdateWindowPosition_Params<int &,int &>((__int64)v27);
  v19 = 0LL;
  v4 = Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IPropertySet>::As<Windows::Foundation::Collections::IMap<HSTRING__ *,IInspectable *>>(
         (_QWORD *)a2 + 5,
         (__int64)&v19);
  LastErrorPreRelease = v4;
  if ( v4 >= 0 )
  {
    v20 = 0LL;
    LODWORD(v21) = 0;
    v6 = v19;
    *(_QWORD *)&rcWork.left = &v20;
    *(_QWORD *)&rcWork.right = 0LL;
    v25 = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(&hstringHeader, L"MaxHeight", 0xAu, 9u);
    (*(void (__fastcall **)(__int64, __int64, LONG *))(*(_QWORD *)v6 + 48LL))(v6, v25, &rcWork.right);
    v25 = 0LL;
    RoVariant::Attach((RoVariant *)&v20, *(struct IInspectable **)&rcWork.right);
    if ( v20 )
    {
      *(_QWORD *)&rcWork.left = v20;
      rcWork.right = v21;
      Int32 = RoVariant::Accessor::GetInt32((RoVariant::Accessor *)&rcWork, (int *)this + 86);
      LastErrorPreRelease = Int32;
      if ( Int32 < 0 )
      {
        v8 = 633LL;
        goto LABEL_18;
      }
    }
    v9 = *((float *)this + 76);
    rc.left = (int)v9;
    v10 = *((float *)this + 77);
    rc.top = (int)v10;
    rc.right = (int)(float)(v9 + *((float *)this + 78));
    rc.bottom = (int)(float)(v10 + *((float *)this + 79));
    v11 = MonitorFromRect(&rc, 0);
    if ( v11 == (HMONITOR)-1LL )
    {
      v13 = 645LL;
    }
    else
    {
      mi.cbSize = 40;
      memset_0(&mi.rcMonitor, 0, 0x24uLL);
      if ( GetMonitorInfoW(v11, &mi) )
      {
        rcWork = mi.rcWork;
        Int32 = CQuickConnectExperienceManager::FinalizeWindowPlacement(this, v16, v17, &rcWork);
        LastErrorPreRelease = Int32;
        if ( Int32 >= 0 )
        {
          Int32 = CQuickConnectExperienceManager::FinalizeWindowPosition(this, v16, v17, &rcWork);
          LastErrorPreRelease = Int32;
          if ( Int32 >= 0 )
          {
            v14 = *((_QWORD *)a2 + 3);
            if ( v14 )
            {
              Int32 = (*(__int64 (__fastcall **)(__int64, char *))(*(_QWORD *)v14 + 32LL))(v14, (char *)this + 352);
              LastErrorPreRelease = Int32;
              if ( Int32 < 0 )
              {
                v8 = 662LL;
                goto LABEL_18;
              }
              QuickConnectTelemetry::ExperienceManager_UpdateWindowPosition::ExperienceManager_UpdateWindowPosition_SetPosition<long &,long &,long &,long &>(
                (__int64)v27,
                (__int64)this + 352,
                (__int64)this + 356,
                (__int64)this + 360,
                (__int64)this + 364);
            }
            wil::ActivityBase<1,35184372088832,5>::Stop((__int64)v27, 0);
            LastErrorPreRelease = 0;
            goto LABEL_21;
          }
          v8 = 657LL;
        }
        else
        {
          v8 = 654LL;
        }
LABEL_18:
        wil::details::in1diag3::Return_HrPreRelease(
          retaddr,
          (void *)v8,
          (__int64)"shell\\twinui\\experiencemanagers\\lib\\quickconnectexperiencemanager.cpp",
          (const char *)(unsigned int)Int32);
        goto LABEL_21;
      }
      v13 = 647LL;
    }
    LastErrorPreRelease = wil::details::in1diag3::Return_GetLastErrorPreRelease(
                            retaddr,
                            (void *)v13,
                            (__int64)"shell\\twinui\\experiencemanagers\\lib\\quickconnectexperiencemanager.cpp",
                            v12);
LABEL_21:
    RoVariant::~RoVariant((RoVariant *)&v20);
    goto LABEL_22;
  }
  wil::details::in1diag3::Return_HrPreRelease(
    retaddr,
    (void *)0x272,
    (__int64)"shell\\twinui\\experiencemanagers\\lib\\quickconnectexperiencemanager.cpp",
    (const char *)(unsigned int)v4);
LABEL_22:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v19);
  QuickConnectTelemetry::ExperienceManager_UpdateWindowPosition::~ExperienceManager_UpdateWindowPosition(v27);
  return LastErrorPreRelease;
}
