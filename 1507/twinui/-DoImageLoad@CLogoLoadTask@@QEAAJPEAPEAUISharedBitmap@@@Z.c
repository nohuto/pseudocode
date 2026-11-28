/*
 * XREFs of ?DoImageLoad@CLogoLoadTask@@QEAAJPEAPEAUISharedBitmap@@@Z @ 0x180103EF0
 * Callers:
 *     ?_LoadAndCacheLogo@CLogoCachePrePopulateTask@@AEAAJPEBGPEAUITileCacheManager@@@Z @ 0x1800FDAD0 (-_LoadAndCacheLogo@CLogoCachePrePopulateTask@@AEAAJPEBGPEAUITileCacheManager@@@Z.c)
 *     ?Run@CLogoLoadTask@@UEAAJXZ @ 0x180338210 (-Run@CLogoLoadTask@@UEAAJXZ.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002B294 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Unmarshal@CMarshaledInterface@@AEAAJAEBU_GUID@@PEAPEAX_N@Z @ 0x18004C920 (-_Unmarshal@CMarshaledInterface@@AEAAJAEBU_GUID@@PEAPEAX_N@Z.c)
 *     ?GetScaleFactorForPart@CLauncherSettings@@QEAA?AW4DEVICE_SCALE_FACTOR@@W4ScalablePart@@@Z @ 0x18005BE48 (-GetScaleFactorForPart@CLauncherSettings@@QEAA-AW4DEVICE_SCALE_FACTOR@@W4ScalablePart@@@Z.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?IsEnabled_@TraceLoggingProvider@wil@@IEBA_NXZ @ 0x18006F884 (-IsEnabled_@TraceLoggingProvider@wil@@IEBA_NXZ.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BF104 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?IsStartMenuEnabled@@YA_NXZ @ 0x1800DC6EC (-IsStartMenuEnabled@@YA_NXZ.c)
 *     ?LoadScalingOverrides@@YAXXZ @ 0x1800E6240 (-LoadScalingOverrides@@YAXXZ.c)
 *     ?Instance@CScalingCompatTelemetry@ScalingCompatTelemetry@@KAPEAV12@XZ @ 0x1800E6364 (-Instance@CScalingCompatTelemetry@ScalingCompatTelemetry@@KAPEAV12@XZ.c)
 *     ?ScalingCompatCalulationInvoked_@CScalingCompatTelemetry@ScalingCompatTelemetry@@QEBAXW4AppType@2@II@Z @ 0x1800E6460 (-ScalingCompatCalulationInvoked_@CScalingCompatTelemetry@ScalingCompatTelemetry@@QEBAXW4AppType@.c)
 *     ?GetIconForShellItemFromExtractIcon@@YAJPEAUIShellItem@@UtagSIZE@@PEAPEAUHICON__@@@Z @ 0x180102A60 (-GetIconForShellItemFromExtractIcon@@YAJPEAUIShellItem@@UtagSIZE@@PEAPEAUHICON__@@@Z.c)
 *     ?GetIconAsSharedBitmap@@YAJPEAUHICON__@@UtagSIZE@@PEAPEAUISharedBitmap@@@Z @ 0x1801035D0 (-GetIconAsSharedBitmap@@YAJPEAUHICON__@@UtagSIZE@@PEAPEAUISharedBitmap@@@Z.c)
 *     ?GetBool@CLauncherSettings@@QEBA_NPEBG_N@Z @ 0x180120648 (-GetBool@CLauncherSettings@@QEBA_NPEBG_N@Z.c)
 *     ?GetIconForShellItemFromImageList2@@YAJPEAUIShellItem@@UtagSIZE@@PEAPEAUHICON__@@@Z @ 0x18012C870 (-GetIconForShellItemFromImageList2@@YAJPEAUIShellItem@@UtagSIZE@@PEAPEAUHICON__@@@Z.c)
 *     ?GetPremultipliedIconFromLegacyShortcut@@YAJPEAUIShellItem@@AEBUtagSIZE@@HPEAPEAUISharedBitmap@@@Z @ 0x18012F4FC (-GetPremultipliedIconFromLegacyShortcut@@YAJPEAUIShellItem@@AEBUtagSIZE@@HPEAPEAUISharedBitmap@@.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?Release@?$CTSmartObj@PEAUHICON__@@V?$CAutoHandle_Policy@PEAUHICON__@@@@@@QEAAXXZ @ 0x1801BF230 (-Release@-$CTSmartObj@PEAUHICON__@@V-$CAutoHandle_Policy@PEAUHICON__@@@@@@QEAAXXZ.c)
 *     ?s_GetNextLowerImmersiveScalingPlateau@CLauncherSettings@@CA?AW4DEVICE_SCALE_FACTOR@@W42@@Z @ 0x18027F228 (-s_GetNextLowerImmersiveScalingPlateau@CLauncherSettings@@CA-AW4DEVICE_SCALE_FACTOR@@W42@@Z.c)
 *     ?_LoadSmallLogoAsset@CLogoLoadTask@@AEAAJPEAUIShellItem@@UtagSIZE@@W4DEVICE_SCALE_FACTOR@@PEAPEAUISharedBitmap@@@Z @ 0x1803382F4 (-_LoadSmallLogoAsset@CLogoLoadTask@@AEAAJPEAUIShellItem@@UtagSIZE@@W4DEVICE_SCALE_FACTOR@@PEAPEA.c)
 *     ?GetFallbackIcon@@YAJPEAUIShellItem@@PEBGIUtagSIZE@@PEAPEAUHICON__@@@Z @ 0x18052DF84 (-GetFallbackIcon@@YAJPEAUIShellItem@@PEBGIUtagSIZE@@PEAPEAUHICON__@@@Z.c)
 */

__int64 __fastcall CLogoLoadTask::DoImageLoad(CLogoLoadTask *this, struct ISharedBitmap **a2)
{
  enum DEVICE_SCALE_FACTOR v2; // r15d
  enum DEVICE_SCALE_FACTOR NextLowerImmersiveScalingPlateau; // eax
  enum DEVICE_SCALE_FACTOR v6; // r14d
  CLauncherSettings *v7; // rcx
  unsigned int v8; // ebx
  int v9; // edx
  int v10; // eax
  struct ISharedBitmap *v11; // rbx
  int v12; // esi
  __int64 v13; // rcx
  struct IShellItem *v14; // rsi
  HBITMAP v15; // rdi
  int IconAsSharedBitmap; // eax
  HICON v17; // rcx
  enum DEVICE_SCALE_FACTOR v18; // eax
  int v19; // eax
  struct IShellItem *v20; // r14
  int PremultipliedIconFromLegacyShortcut; // eax
  int IconForShellItemFromImageList2; // eax
  wil::TraceLoggingProvider *v24; // rax
  __int64 v25; // rcx
  const unsigned __int16 *v26; // rdx
  unsigned int v27; // r8d
  int FallbackIcon; // eax
  CLogoLoadTask *v29; // rcx
  char started; // al
  CLauncherSettings *v31; // rcx
  CLogoLoadTask *v32; // rcx
  int v33; // eax
  _BYTE v34[24]; // [rsp+30h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+40h]
  HICON hIcon; // [rsp+90h] [rbp+48h] BYREF
  enum DEVICE_SCALE_FACTOR v37; // [rsp+98h] [rbp+50h] BYREF
  struct ISharedBitmap *v38; // [rsp+A0h] [rbp+58h] BYREF
  struct IShellItem *v39; // [rsp+A8h] [rbp+60h] BYREF

  *a2 = 0LL;
  v2 = SCALE_100_PERCENT;
  NextLowerImmersiveScalingPlateau = nNumerator;
  v37 = SCALE_100_PERCENT;
  v6 = SCALE_100_PERCENT;
  if ( nNumerator )
    goto LABEL_46;
  if ( qword_18072D080 )
  {
    if ( (int)GetScaleFactorForWindow(qword_18072D080, &hIcon) >= 0 )
    {
      v8 = (unsigned int)hIcon;
      LoadScalingOverrides();
      v6 = g_legacyCompatScalingOverride;
      if ( g_legacyCompatScalingOverride == DEVICE_SCALE_FACTOR_INVALID )
      {
        v9 = 0;
        v7 = 0LL;
        v6 = SCALE_100_PERCENT;
        do
        {
          if ( v8 >= *(_DWORD *)((char *)&ModernScaleFactorCutoffs + (_QWORD)v7) )
            v6 = *(_DWORD *)((char *)&unk_18061AD5C + (_QWORD)v7);
          ++v9;
          v7 = (CLauncherSettings *)((char *)v7 + 4);
        }
        while ( (unsigned __int64)v9 < 2 );
      }
      if ( !byte_18072F88C )
      {
        v24 = ScalingCompatTelemetry::CScalingCompatTelemetry::Instance();
        if ( wil::TraceLoggingProvider::IsEnabled_(v24) )
        {
          ScalingCompatTelemetry::CScalingCompatTelemetry::Instance();
          ScalingCompatTelemetry::CScalingCompatTelemetry::ScalingCompatCalulationInvoked_(v25, 1, v8, v6);
        }
        byte_18072F88C = 1;
      }
    }
    v10 = dword_18072D070;
    if ( !dword_18072D070 )
    {
      if ( CLauncherSettings::GetBool(v7, L"Layout_ShowMoreAPVApps", 0) )
      {
        dword_18072D070 = 1;
LABEL_45:
        NextLowerImmersiveScalingPlateau = CLauncherSettings::s_GetNextLowerImmersiveScalingPlateau(v6);
LABEL_46:
        v6 = NextLowerImmersiveScalingPlateau;
        goto LABEL_12;
      }
      v10 = 2;
      dword_18072D070 = 2;
    }
    if ( v10 != 1 )
      goto LABEL_12;
    goto LABEL_45;
  }
LABEL_12:
  v11 = 0LL;
  v39 = 0LL;
  v12 = -2147467259;
  v38 = 0LL;
  if ( *((_QWORD *)this + 7) )
  {
    v12 = CMarshaledInterface::_Unmarshal(
            (LPSTREAM **)this + 7,
            &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
            (void **)&v39,
            1);
    if ( v12 >= 0 )
    {
      if ( (*((_BYTE *)this + 72) & 4) != 0 )
      {
        v14 = v39;
        v15 = (HBITMAP)*((_QWORD *)this + 5);
        hIcon = 0LL;
        v38 = 0LL;
        if ( (int)GetIconForShellItemFromExtractIcon(v39, (struct tagSIZE)v15, &hIcon) < 0 )
        {
          IconForShellItemFromImageList2 = GetIconForShellItemFromImageList2(v14, (struct tagSIZE)v15, &hIcon);
          if ( IconForShellItemFromImageList2 < 0 )
          {
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              (void *)0xE9,
              (__int64)"shell\\lib\\tilehelpers\\tileiconloader.cpp",
              (const char *)(unsigned int)IconForShellItemFromImageList2);
            FallbackIcon = GetFallbackIcon(v14, v26, v27, (struct tagSIZE)v15, &hIcon);
            v12 = FallbackIcon;
            if ( FallbackIcon < 0 )
            {
              wil::details::in1diag3::Return_HrPreRelease(
                retaddr,
                (void *)0xEB,
                (__int64)"shell\\lib\\tilehelpers\\tileiconloader.cpp",
                (const char *)(unsigned int)FallbackIcon);
              CTSmartObj<HICON__ *,CAutoHandle_Policy<HICON__ *>>::Release(&hIcon);
              goto LABEL_21;
            }
          }
        }
        IconAsSharedBitmap = GetIconAsSharedBitmap(hIcon, v15, &v38);
        v12 = IconAsSharedBitmap;
        if ( IconAsSharedBitmap < 0 )
          wil::details::in1diag3::Return_HrPreRelease(
            retaddr,
            (void *)0xEF,
            (__int64)"shell\\lib\\tilehelpers\\tileiconloader.cpp",
            (const char *)(unsigned int)IconAsSharedBitmap);
        v17 = hIcon;
        hIcon = 0LL;
        if ( v17 )
          DestroyIcon(v17);
      }
      else
      {
        if ( v6 == (unsigned int)CLauncherSettings::GetScaleFactorForPart(v13, 0) )
        {
          Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v38);
          PremultipliedIconFromLegacyShortcut = GetPremultipliedIconFromLegacyShortcut(
                                                  v39,
                                                  (const struct tagSIZE *)this + 5,
                                                  *((_DWORD *)this + 18),
                                                  &v38);
        }
        else
        {
          Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v38);
          PremultipliedIconFromLegacyShortcut = CLogoLoadTask::_LoadSmallLogoAsset(
                                                  v29,
                                                  v39,
                                                  *(struct tagSIZE *)((char *)this + 40),
                                                  v6,
                                                  &v38);
        }
        v12 = PremultipliedIconFromLegacyShortcut;
      }
      v11 = v38;
    }
  }
LABEL_21:
  v18 = nNumerator;
  LODWORD(hIcon) = 100;
  if ( nNumerator )
  {
LABEL_52:
    v2 = v18;
    goto LABEL_26;
  }
  if ( !qword_18072D080 )
    goto LABEL_26;
  GetStartTilesScaleFactorForLauncherWindow(qword_18072D080, &hIcon);
  v19 = dword_18072D06C;
  if ( !dword_18072D06C )
  {
    started = IsStartMenuEnabled();
    if ( CLauncherSettings::GetBool(v31, L"Layout_ShowMaxRows", started) )
    {
      dword_18072D06C = 1;
      goto LABEL_25;
    }
    v19 = 2;
    dword_18072D06C = 2;
  }
  if ( v19 == 1 )
  {
LABEL_25:
    GetScaleFactorForWindow(qword_18072D080, &v37);
    v2 = (int)hIcon;
    if ( (_DWORD)hIcon != v37 )
      goto LABEL_26;
    v18 = CLauncherSettings::s_GetNextLowerImmersiveScalingPlateau(v37);
    goto LABEL_52;
  }
  v2 = (int)hIcon;
LABEL_26:
  if ( v12 >= 0 )
  {
    if ( *((_DWORD *)this + 17) == 2 && v2 != v6 )
    {
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v38);
      v33 = CLogoLoadTask::_LoadSmallLogoAsset(v32, v39, *(struct tagSIZE *)((char *)this + 40), v2, &v38);
      v11 = v38;
      v12 = v33;
    }
    if ( v12 >= 0 )
    {
      ((void (__fastcall *)(struct ISharedBitmap *, _BYTE *))v11->lpVtbl->GetSize)(v11, v34);
      v12 = ((__int64 (__fastcall *)(struct ISharedBitmap *, GUID *, struct ISharedBitmap **))v11->lpVtbl->QueryInterface)(
              v11,
              &GUID_091162a4_bc96_411f_aae8_c5122cd03363,
              a2);
    }
  }
  v20 = v39;
  if ( v39 )
  {
    v39 = 0LL;
    ((void (__fastcall *)(struct IShellItem *))v20->lpVtbl->Release)(v20);
  }
  if ( v11 )
    ((void (__fastcall *)(struct ISharedBitmap *))v11->lpVtbl->Release)(v11);
  return (unsigned int)v12;
}
