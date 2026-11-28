/*
 * XREFs of ?GetNamedValue@PersonalizePreview@Personalization@SystemSettings@@MEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x1801630E0
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x180005570 (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x18000D060 (__security_check_cookie.c)
 *     ?CreateBoolean@PropValueHelper@DataModel@SystemSettings@@SAJEPEAPEAUIInspectable@@@Z @ 0x1800128C4 (-CreateBoolean@PropValueHelper@DataModel@SystemSettings@@SAJEPEAPEAUIInspectable@@@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001295C (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x18001F8B0 (-CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEAUHSTRING__@@PEAPEAUIInspectable@@@.c)
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z @ 0x18001F91C (-CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z.c)
 *     ?CreateUInt32@PropValueHelper@DataModel@SystemSettings@@SAJIPEAPEAUIInspectable@@@Z @ 0x18001F974 (-CreateUInt32@PropValueHelper@DataModel@SystemSettings@@SAJIPEAPEAUIInspectable@@@Z.c)
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z @ 0x180021534 (-GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z.c)
 *     ?IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z @ 0x1800230B0 (-IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180024428 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180025EF4 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     WPP_SF_sqd @ 0x180026F5C (WPP_SF_sqd.c)
 *     WPP_SF_sqS @ 0x18002E66C (WPP_SF_sqS.c)
 *     ?CreateDouble@PropValueHelper@DataModel@SystemSettings@@SAJNPEAPEAUIInspectable@@@Z @ 0x18004DA28 (-CreateDouble@PropValueHelper@DataModel@SystemSettings@@SAJNPEAPEAUIInspectable@@@Z.c)
 *     ?Stop@?$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@QEAAXJ@Z @ 0x1800C3BFC (-Stop@-$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@QEAAXJ@Z.c)
 *     ?GetColor@CImmersiveColor@@SAKW4IMMERSIVE_COLOR_TYPE@@@Z @ 0x1800D1810 (-GetColor@CImmersiveColor@@SAKW4IMMERSIVE_COLOR_TYPE@@@Z.c)
 *     ??$Start@AEAPEBG@PersonalizePreviewGetNamedValue@PersonalizeSettingsTelemetry@@SA?AV01@AEAPEBG@Z @ 0x180162D40 (--$Start@AEAPEBG@PersonalizePreviewGetNamedValue@PersonalizeSettingsTelemetry@@SA-AV01@AEAPEBG@Z.c)
 *     ??1PersonalizePreviewGetNamedValue@PersonalizeSettingsTelemetry@@QEAA@XZ @ 0x180162FA0 (--1PersonalizePreviewGetNamedValue@PersonalizeSettingsTelemetry@@QEAA@XZ.c)
 *     ?IsPreviewVisible@Personalization@SystemSettings@@YAJPEA_N@Z @ 0x180164180 (-IsPreviewVisible@Personalization@SystemSettings@@YAJPEA_N@Z.c)
 *     ?GetBackgroundColor@DesktopWallpaperHelper@Personalization@SystemSettings@@QEAAJPEAK@Z @ 0x1801660CC (-GetBackgroundColor@DesktopWallpaperHelper@Personalization@SystemSettings@@QEAAJPEAK@Z.c)
 *     ?GetCurrentBackgroundType@Personalization@SystemSettings@@YAJPEAW4BackgroundType@@@Z @ 0x18016611C (-GetCurrentBackgroundType@Personalization@SystemSettings@@YAJPEAW4BackgroundType@@@Z.c)
 *     ?GetPosition@DesktopWallpaperHelper@Personalization@SystemSettings@@QEAAJPEAW4DESKTOP_WALLPAPER_POSITION@@@Z @ 0x180166164 (-GetPosition@DesktopWallpaperHelper@Personalization@SystemSettings@@QEAAJPEAW4DESKTOP_WALLPAPER_.c)
 *     ?GetWallpaper@DesktopWallpaperHelper@Personalization@SystemSettings@@QEAAJPEAPEAG@Z @ 0x1801661B4 (-GetWallpaper@DesktopWallpaperHelper@Personalization@SystemSettings@@QEAAJPEAPEAG@Z.c)
 *     ?GetRegBoolean@ColorSingleton@Personalization@SystemSettings@@KAJPEAUHKEY__@@PEAG1PEAE@Z @ 0x180169110 (-GetRegBoolean@ColorSingleton@Personalization@SystemSettings@@KAJPEAUHKEY__@@PEAG1PEAE@Z.c)
 */

// Hidden C++ exception states: #wind=7
__int64 __fastcall SystemSettings::Personalization::PersonalizePreview::GetNamedValue(
        SystemSettings::Personalization::PersonalizePreview *this,
        SystemSettings::DataModel *a2,
        struct IInspectable **a3)
{
  wchar_t *StringRawBuffer; // rdi
  const unsigned __int16 *v7; // r8
  _DWORD *Value; // r14
  unsigned int v9; // ecx
  __int64 v10; // rcx
  enum BackgroundType *v11; // rdx
  const unsigned __int16 *v12; // r8
  int Wallpaper; // eax
  unsigned int v14; // edi
  __int64 v15; // rdx
  int v16; // eax
  const unsigned __int16 *v17; // r8
  int BackgroundColor; // eax
  __int64 v19; // r9
  __int64 v20; // rdx
  int UInt32; // eax
  const unsigned __int16 *v22; // r8
  int Position; // eax
  bool *v24; // rdx
  int Boolean; // eax
  int IsPreviewVisible; // eax
  int v27; // eax
  const unsigned __int16 *v28; // r8
  int v29; // eax
  bool *v30; // rdx
  int v31; // eax
  int v32; // eax
  int v33; // eax
  const unsigned __int16 *v34; // r8
  HSTRING *v35; // r8
  int ResourceStringById; // eax
  HSTRING v37; // rbx
  __int64 v38; // rdx
  const WCHAR *v39; // rax
  HKEY v40; // rcx
  const unsigned __int16 *v41; // r8
  int RegBoolean; // eax
  unsigned int Color; // eax
  int v44; // eax
  HKEY v45; // rcx
  const unsigned __int16 *v46; // r8
  int v47; // eax
  double v48; // xmm0_8
  int Double; // eax
  HKEY v50; // rcx
  const unsigned __int16 *v51; // r8
  int v52; // eax
  unsigned int v53; // eax
  int v54; // eax
  HKEY v55; // rcx
  const unsigned __int16 *v56; // r8
  int v57; // eax
  double v58; // xmm0_8
  int v59; // eax
  const unsigned __int16 *v60; // r8
  unsigned int v61; // eax
  int v62; // eax
  const unsigned __int16 *v63; // r8
  unsigned int v64; // eax
  int v65; // eax
  const unsigned __int16 *v66; // r8
  unsigned int v67; // eax
  int v68; // eax
  HKEY v69; // rcx
  const unsigned __int16 *v70; // r8
  int v71; // eax
  double v72; // xmm0_8
  int v73; // eax
  const unsigned __int16 *v74; // r8
  unsigned int v75; // eax
  int v76; // eax
  const unsigned __int16 *v77; // r8
  unsigned int v78; // eax
  int v79; // eax
  const unsigned __int16 *v80; // r8
  int v81; // eax
  int v82; // eax
  int v83; // eax
  int v84; // eax
  int v85; // eax
  int v86; // eax
  int v87; // eax
  const unsigned __int16 *v88; // r8
  int v89; // eax
  const unsigned __int16 *v90; // r8
  int v91; // eax
  HSTRING *v92; // r8
  unsigned int v93; // edx
  __int64 v94; // r12
  __int64 v96; // [rsp+30h] [rbp-D8h]
  unsigned __int8 v97[8]; // [rsp+38h] [rbp-D0h] BYREF
  HSTRING string; // [rsp+40h] [rbp-C8h] BYREF
  unsigned __int16 *v99; // [rsp+48h] [rbp-C0h] BYREF
  __int64 v100; // [rsp+50h] [rbp-B8h]
  __int64 v101; // [rsp+58h] [rbp-B0h]
  DWORD v102; // [rsp+60h] [rbp-A8h] BYREF
  _QWORD TlsValue[4]; // [rsp+68h] [rbp-A0h] BYREF
  _BYTE v104[320]; // [rsp+88h] [rbp-80h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+210h] [rbp+108h]

  TlsValue[1] = -2LL;
  StringRawBuffer = (wchar_t *)WindowsGetStringRawBuffer((HSTRING)a2, 0LL);
  string = (HSTRING)StringRawBuffer;
  PersonalizeSettingsTelemetry::PersonalizePreviewGetNamedValue::Start<unsigned short const * &>(
    (struct wil::details::IFailureCallback *)v104,
    (const unsigned __int16 **)&string);
  Value = TlsGetValue(__g_tracingTlsSlot);
  v102 = -1;
  if ( !Value )
  {
    Value = TlsValue;
    LODWORD(TlsValue[0]) = 0;
    v102 = __g_tracingTlsSlot;
    TlsSetValue(__g_tracingTlsSlot, TlsValue);
  }
  TlsValue[2] = Value;
  if ( Value )
    ++*Value;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v9 = 5 * *Value;
    if ( v9 > 0x1E1 )
      v10 = 0LL;
    else
      v10 = 479LL - v9;
    WPP_SF_sqS(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0xEu,
      &WPP_682cc01226ca289ac46a9f617332696e_Traceguids,
      &asc_1802F3A40[v10],
      (char)this,
      StringRawBuffer);
  }
  *a3 = 0LL;
  if ( !SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802F35A8, v7) )
  {
    if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802F3668, v12) )
    {
      BackgroundColor = SystemSettings::Personalization::DesktopWallpaperHelper::GetBackgroundColor(
                          (SystemSettings::Personalization::PersonalizePreview *)((char *)this + 248),
                          (unsigned int *)&string);
      v14 = BackgroundColor;
      if ( BackgroundColor >= 0 )
      {
        UInt32 = SystemSettings::DataModel::PropValueHelper::CreateUInt32((unsigned int)string, a3);
        v14 = UInt32;
        if ( UInt32 >= 0 )
          goto LABEL_138;
        v19 = (unsigned int)UInt32;
        v20 = 172LL;
      }
      else
      {
        v19 = (unsigned int)BackgroundColor;
        v20 = 171LL;
      }
      goto LABEL_146;
    }
    if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802F36C0, v17) )
    {
      Position = SystemSettings::Personalization::DesktopWallpaperHelper::GetPosition(
                   (SystemSettings::Personalization::PersonalizePreview *)((char *)this + 248),
                   (enum DESKTOP_WALLPAPER_POSITION *)&string);
      v14 = Position;
      if ( Position >= 0 )
      {
        if ( (_DWORD)string == 1 )
        {
          Boolean = SystemSettings::DataModel::PropValueHelper::CreateBoolean(0, a3);
          v14 = Boolean;
          if ( Boolean >= 0 )
            goto LABEL_138;
          v19 = (unsigned int)Boolean;
          v20 = 181LL;
        }
        else
        {
          IsPreviewVisible = SystemSettings::Personalization::IsPreviewVisible(
                               (SystemSettings::Personalization *)v97,
                               v24);
          v14 = IsPreviewVisible;
          if ( IsPreviewVisible >= 0 )
          {
            v27 = SystemSettings::DataModel::PropValueHelper::CreateBoolean(v97[0], a3);
            v14 = v27;
            if ( v27 >= 0 )
              goto LABEL_138;
            v19 = (unsigned int)v27;
            v20 = 187LL;
          }
          else
          {
            v19 = (unsigned int)IsPreviewVisible;
            v20 = 186LL;
          }
        }
      }
      else
      {
        v19 = (unsigned int)Position;
        v20 = 177LL;
      }
      goto LABEL_146;
    }
    if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802F3688, v22) )
    {
      v29 = SystemSettings::Personalization::DesktopWallpaperHelper::GetPosition(
              (SystemSettings::Personalization::PersonalizePreview *)((char *)this + 248),
              (enum DESKTOP_WALLPAPER_POSITION *)&string);
      v14 = v29;
      if ( v29 >= 0 )
      {
        if ( (_DWORD)string == 1 )
        {
          v32 = SystemSettings::Personalization::IsPreviewVisible((SystemSettings::Personalization *)v97, v30);
          v14 = v32;
          if ( v32 >= 0 )
          {
            v33 = SystemSettings::DataModel::PropValueHelper::CreateBoolean(v97[0], a3);
            v14 = v33;
            if ( v33 >= 0 )
              goto LABEL_138;
            v19 = (unsigned int)v33;
            v20 = 203LL;
          }
          else
          {
            v19 = (unsigned int)v32;
            v20 = 202LL;
          }
        }
        else
        {
          v31 = SystemSettings::DataModel::PropValueHelper::CreateBoolean(0, a3);
          v14 = v31;
          if ( v31 >= 0 )
            goto LABEL_138;
          v19 = (unsigned int)v31;
          v20 = 197LL;
        }
      }
      else
      {
        v19 = (unsigned int)v29;
        v20 = 193LL;
      }
      goto LABEL_146;
    }
    if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802F3860, v28) )
    {
      string = 0LL;
      WindowsDeleteString(0LL);
      string = 0LL;
      ResourceStringById = SystemSettings::DataModel::GetResourceStringById(
                             (SystemSettings::DataModel *)L"SystemSettings_PersonalizePreviewDescription",
                             &string,
                             v35);
      v14 = ResourceStringById;
      v37 = string;
      if ( ResourceStringById < 0 )
      {
        v38 = 209LL;
LABEL_55:
        wil::details::in1diag3::Return_HrPreRelease(
          retaddr,
          v38,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\personalizepreview.cpp",
          (const char *)(unsigned int)ResourceStringById);
        WindowsDeleteString(v37);
        string = 0LL;
        goto LABEL_147;
      }
      v39 = WindowsGetStringRawBuffer(string, 0LL);
      ResourceStringById = SystemSettings::DataModel::PropValueHelper::CreateString(v39, a3);
      v14 = ResourceStringById;
      if ( ResourceStringById < 0 )
      {
        v38 = 210LL;
        goto LABEL_55;
      }
LABEL_137:
      WindowsDeleteString(v37);
      string = 0LL;
      goto LABEL_138;
    }
    if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802F3748, v34) )
    {
      v97[0] = 0;
      RegBoolean = SystemSettings::Personalization::ColorSingleton::GetRegBoolean(
                     v40,
                     L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\Themes\\Personalize",
                     L"ColorPrevalence",
                     v97);
      if ( RegBoolean < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0xD8,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\personalizepreview.cpp",
          (const char *)(unsigned int)RegBoolean);
      Color = CImmersiveColor::GetColor(v97[0] != 0 ? 6 : 214);
      v44 = SystemSettings::DataModel::PropValueHelper::CreateUInt32(Color, a3);
      v14 = v44;
      if ( v44 >= 0 )
        goto LABEL_138;
      v19 = (unsigned int)v44;
      v20 = 220LL;
      goto LABEL_146;
    }
    if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802F3728, v41) )
    {
      v97[0] = 0;
      v47 = SystemSettings::Personalization::ColorSingleton::GetRegBoolean(
              v45,
              L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\Themes\\Personalize",
              L"EnableTransparency",
              v97);
      if ( v47 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0xE2,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\personalizepreview.cpp",
          (const char *)(unsigned int)v47);
      if ( v97[0] )
        v48 = DOUBLE_0_95;
      else
        v48 = DOUBLE_1_0;
      Double = SystemSettings::DataModel::PropValueHelper::CreateDouble(v48, a3);
      v14 = Double;
      if ( Double >= 0 )
        goto LABEL_138;
      v19 = (unsigned int)Double;
      v20 = 228LL;
      goto LABEL_146;
    }
    if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802F3710, v46) )
    {
      v97[0] = 0;
      v52 = SystemSettings::Personalization::ColorSingleton::GetRegBoolean(
              v50,
              L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\Themes\\Personalize",
              L"ColorPrevalence",
              v97);
      if ( v52 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0xEA,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\personalizepreview.cpp",
          (const char *)(unsigned int)v52);
      v53 = CImmersiveColor::GetColor(v97[0] != 0 ? 5 : 214);
      v54 = SystemSettings::DataModel::PropValueHelper::CreateUInt32(v53, a3);
      v14 = v54;
      if ( v54 >= 0 )
        goto LABEL_138;
      v19 = (unsigned int)v54;
      v20 = 238LL;
      goto LABEL_146;
    }
    if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802F36F0, v51) )
    {
      v97[0] = 0;
      v57 = SystemSettings::Personalization::ColorSingleton::GetRegBoolean(
              v55,
              L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\Themes\\Personalize",
              L"EnableTransparency",
              v97);
      if ( v57 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0xF4,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\personalizepreview.cpp",
          (const char *)(unsigned int)v57);
      if ( v97[0] )
        v58 = DOUBLE_0_8;
      else
        v58 = DOUBLE_1_0;
      v59 = SystemSettings::DataModel::PropValueHelper::CreateDouble(v58, a3);
      v14 = v59;
      if ( v59 >= 0 )
        goto LABEL_138;
      v19 = (unsigned int)v59;
      v20 = 246LL;
      goto LABEL_146;
    }
    if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802F37D0, v56) )
    {
      v61 = CImmersiveColor::GetColor(0xD1u);
      v62 = SystemSettings::DataModel::PropValueHelper::CreateUInt32(v61, a3);
      v14 = v62;
      if ( v62 >= 0 )
        goto LABEL_138;
      v19 = (unsigned int)v62;
      v20 = 251LL;
    }
    else if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802F37B8, v60) )
    {
      v64 = CImmersiveColor::GetColor(4u);
      v65 = SystemSettings::DataModel::PropValueHelper::CreateUInt32(v64, a3);
      v14 = v65;
      if ( v65 >= 0 )
        goto LABEL_138;
      v19 = (unsigned int)v65;
      v20 = 256LL;
    }
    else if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802F37A0, v63) )
    {
      v67 = CImmersiveColor::GetColor(4u);
      v68 = SystemSettings::DataModel::PropValueHelper::CreateUInt32(v67, a3);
      v14 = v68;
      if ( v68 >= 0 )
        goto LABEL_138;
      v19 = (unsigned int)v68;
      v20 = 261LL;
    }
    else
    {
      if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802F3788, v66) )
      {
        v97[0] = 0;
        v71 = SystemSettings::Personalization::ColorSingleton::GetRegBoolean(
                v69,
                L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\Themes\\Personalize",
                L"EnableTransparency",
                v97);
        if ( v71 < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0x10B,
            (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\personalizepreview.cpp",
            (const char *)(unsigned int)v71);
        if ( v97[0] )
          v72 = DOUBLE_0_8;
        else
          v72 = DOUBLE_1_0;
        v73 = SystemSettings::DataModel::PropValueHelper::CreateDouble(v72, a3);
        v14 = v73;
        if ( v73 >= 0 )
          goto LABEL_138;
        v19 = (unsigned int)v73;
        v20 = 269LL;
        goto LABEL_146;
      }
      if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802F3930, v70) )
      {
        v75 = CImmersiveColor::GetColor(0);
        v76 = SystemSettings::DataModel::PropValueHelper::CreateUInt32(v75, a3);
        v14 = v76;
        if ( v76 >= 0 )
          goto LABEL_138;
        v19 = (unsigned int)v76;
        v20 = 274LL;
      }
      else if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802F3908, v74) )
      {
        v78 = CImmersiveColor::GetColor(0x147u);
        v79 = SystemSettings::DataModel::PropValueHelper::CreateUInt32(v78, a3);
        v14 = v79;
        if ( v79 >= 0 )
          goto LABEL_138;
        v19 = (unsigned int)v79;
        v20 = 279LL;
      }
      else if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802F3650, v77) )
      {
        LODWORD(string) = 0;
        v81 = SystemSettings::Personalization::DesktopWallpaperHelper::GetPosition(
                (SystemSettings::Personalization::PersonalizePreview *)((char *)this + 248),
                (enum DESKTOP_WALLPAPER_POSITION *)&string);
        v14 = v81;
        if ( v81 >= 0 )
        {
          if ( (_DWORD)string )
          {
            switch ( (_DWORD)string )
            {
              case 2:
                v83 = SystemSettings::DataModel::PropValueHelper::CreateString((const WCHAR *)L"Fill", a3);
                v14 = v83;
                if ( v83 >= 0 )
                  goto LABEL_138;
                v19 = (unsigned int)v83;
                v20 = 292LL;
                break;
              case 3:
                v84 = SystemSettings::DataModel::PropValueHelper::CreateString((const WCHAR *)L"Uniform", a3);
                v14 = v84;
                if ( v84 >= 0 )
                  goto LABEL_138;
                v19 = (unsigned int)v84;
                v20 = 296LL;
                break;
              case 4:
                v85 = SystemSettings::DataModel::PropValueHelper::CreateString((const WCHAR *)L"UniformToFill", a3);
                v14 = v85;
                if ( v85 >= 0 )
                  goto LABEL_138;
                v19 = (unsigned int)v85;
                v20 = 300LL;
                break;
              case 1:
                v86 = SystemSettings::DataModel::PropValueHelper::CreateString((const WCHAR *)L"None", a3);
                v14 = v86;
                if ( v86 >= 0 )
                  goto LABEL_138;
                v19 = (unsigned int)v86;
                v20 = 304LL;
                break;
              default:
                v87 = SystemSettings::DataModel::PropValueHelper::CreateString((const WCHAR *)L"UniformToFill", a3);
                v14 = v87;
                if ( v87 >= 0 )
                  goto LABEL_138;
                v19 = (unsigned int)v87;
                v20 = 308LL;
                break;
            }
          }
          else
          {
            v82 = SystemSettings::DataModel::PropValueHelper::CreateString((const WCHAR *)L"None", a3);
            v14 = v82;
            if ( v82 >= 0 )
              goto LABEL_138;
            v19 = (unsigned int)v82;
            v20 = 288LL;
          }
        }
        else
        {
          v19 = (unsigned int)v81;
          v20 = 284LL;
        }
      }
      else if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802F2530, v80) )
      {
        v89 = SystemSettings::DataModel::PropValueHelper::CreateBoolean(0, a3);
        v14 = v89;
        if ( v89 >= 0 )
          goto LABEL_138;
        v19 = (unsigned int)v89;
        v20 = 313LL;
      }
      else
      {
        if ( !SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802F3978, v88) )
        {
          if ( !SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802F3950, v90) )
          {
            *a3 = 0LL;
            v14 = -2147024809;
            v19 = 2147942487LL;
            v20 = 327LL;
            goto LABEL_146;
          }
          string = 0LL;
          WindowsDeleteString(0LL);
          string = 0LL;
          ResourceStringById = SystemSettings::DataModel::GetResourceStringById(
                                 (SystemSettings::DataModel *)L"SystemSettings_PersonalizePerview_SampleTextContent",
                                 &string,
                                 v92);
          v14 = ResourceStringById;
          v37 = string;
          if ( ResourceStringById < 0 )
          {
            v38 = 322LL;
            goto LABEL_55;
          }
          ResourceStringById = SystemSettings::DataModel::PropValueHelper::CreateString(string, a3);
          v14 = ResourceStringById;
          if ( ResourceStringById < 0 )
          {
            v38 = 323LL;
            goto LABEL_55;
          }
          goto LABEL_137;
        }
        v91 = SystemSettings::DataModel::PropValueHelper::CreateBoolean(0, a3);
        v14 = v91;
        if ( v91 >= 0 )
          goto LABEL_138;
        v19 = (unsigned int)v91;
        v20 = 317LL;
      }
    }
LABEL_146:
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      v20,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\personalizepreview.cpp",
      (const char *)v19);
    goto LABEL_147;
  }
  LODWORD(string) = 0;
  SystemSettings::Personalization::GetCurrentBackgroundType((SystemSettings::Personalization *)&string, v11);
  if ( (_DWORD)string )
  {
    if ( (_DWORD)string != 2 )
      goto LABEL_138;
    v99 = 0LL;
    v100 = 0LL;
    v101 = 0LL;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v99);
    v100 = -1LL;
    v101 = -1LL;
    if ( (int)SystemSettings::Personalization::DesktopWallpaperHelper::GetWallpaper(
                (SystemSettings::Personalization::PersonalizePreview *)((char *)this + 248),
                &v99) >= 0 )
    {
      v16 = SystemSettings::DataModel::PropValueHelper::CreateString((const WCHAR *)v99, a3);
      v14 = v16;
      if ( v16 < 0 )
      {
        wil::details::in1diag3::Return_HrPreRelease(
          retaddr,
          164LL,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\personalizepreview.cpp",
          (const char *)(unsigned int)v16);
        goto LABEL_18;
      }
    }
  }
  else
  {
    v99 = 0LL;
    v100 = 0LL;
    v101 = 0LL;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v99);
    v100 = -1LL;
    v101 = -1LL;
    Wallpaper = SystemSettings::Personalization::DesktopWallpaperHelper::GetWallpaper(
                  (SystemSettings::Personalization::PersonalizePreview *)((char *)this + 248),
                  &v99);
    v14 = Wallpaper;
    if ( Wallpaper < 0 )
    {
      v15 = 154LL;
LABEL_17:
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        v15,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\personalizepreview.cpp",
        (const char *)(unsigned int)Wallpaper);
LABEL_18:
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v99);
      goto LABEL_147;
    }
    Wallpaper = SystemSettings::DataModel::PropValueHelper::CreateString((const WCHAR *)v99, a3);
    v14 = Wallpaper;
    if ( Wallpaper < 0 )
    {
      v15 = 155LL;
      goto LABEL_17;
    }
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v99);
LABEL_138:
  wil::ActivityBase<1,70368744177664,5>::Stop((__int64)v104, 0);
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v93 = 5 * *Value;
    if ( v93 > 0x1E1 )
      v94 = 0LL;
    else
      v94 = 479LL - v93;
    LODWORD(v96) = 0;
    WPP_SF_sqd(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0xFu,
      &WPP_682cc01226ca289ac46a9f617332696e_Traceguids,
      &asc_1802F3A40[v94],
      this,
      v96);
  }
  v14 = 0;
LABEL_147:
  if ( Value )
    --*Value;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>(&v102);
  PersonalizeSettingsTelemetry::PersonalizePreviewGetNamedValue::~PersonalizePreviewGetNamedValue((PersonalizeSettingsTelemetry::PersonalizePreviewGetNamedValue *)v104);
  return v14;
}
