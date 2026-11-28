/*
 * XREFs of ?_UpdateStartViewStateOnScenarioStarting@CImmersiveLauncherApps@@AEAAXW4IMMERSIVELAUNCHERSCENARIO@@@Z @ 0x180296A98
 * Callers:
 *     ?OnScenarioStarting@CImmersiveLauncherApps@@UEAAJW4IMMERSIVELAUNCHERSCENARIO@@0@Z @ 0x180290370 (-OnScenarioStarting@CImmersiveLauncherApps@@UEAAJW4IMMERSIVELAUNCHERSCENARIO@@0@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BF104 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?_InScenario@CImmersiveLauncherApps@@AEBA_NW4IMMERSIVELAUNCHERSCENARIO@@@Z @ 0x1802930F4 (-_InScenario@CImmersiveLauncherApps@@AEBA_NW4IMMERSIVELAUNCHERSCENARIO@@@Z.c)
 *     ?_IsCurrentView@CImmersiveLauncherApps@@AEBA_NAEBU_GUID@@@Z @ 0x180293C4C (-_IsCurrentView@CImmersiveLauncherApps@@AEBA_NAEBU_GUID@@@Z.c)
 *     ?_IsViewSearchable@CImmersiveLauncherApps@@AEBA_NAEBU_GUID@@@Z @ 0x180293DE0 (-_IsViewSearchable@CImmersiveLauncherApps@@AEBA_NAEBU_GUID@@@Z.c)
 *     ?_IsVisible@CImmersiveLauncherApps@@AEBA_NXZ @ 0x180293E68 (-_IsVisible@CImmersiveLauncherApps@@AEBA_NXZ.c)
 *     ?IsEmpty@CAppsSearchBox@@QEAA_NXZ @ 0x18029CFCC (-IsEmpty@CAppsSearchBox@@QEAA_NXZ.c)
 *     ?GetFromImmersiveLauncherDismissMethod@How@Exit@AppsStartView@SqmValues@@YA?AW411234@W4IMMERSIVELAUNCHERDISMISSMETHOD@@@Z @ 0x18057AD6C (-GetFromImmersiveLauncherDismissMethod@How@Exit@AppsStartView@SqmValues@@YA-AW411234@W4IMMERSIVE.c)
 *     ?GetFromImmersiveLauncherShowMethod@How@Enter@AppsStartView@SqmValues@@YA?AW411234@W4IMMERSIVELAUNCHERSHOWMETHOD@@@Z @ 0x18057ADB8 (-GetFromImmersiveLauncherShowMethod@How@Enter@AppsStartView@SqmValues@@YA-AW411234@W4IMMERSIVELA.c)
 *     ?GetFromImmersiveSystemMode@WhereTo@Exit@AppsStartView@SqmValues@@YA?AW411234@W4IMM_SYSTEM_MODE@@@Z @ 0x18057AE24 (-GetFromImmersiveSystemMode@WhereTo@Exit@AppsStartView@SqmValues@@YA-AW411234@W4IMM_SYSTEM_MODE@.c)
 */

void __fastcall CImmersiveLauncherApps::_UpdateStartViewStateOnScenarioStarting(__int64 a1, int a2)
{
  int v4; // r14d
  bool v5; // bl
  bool v6; // di
  char v7; // r12
  unsigned int v8; // eax
  int v9; // eax
  __int64 v10; // rax
  __int64 v11; // rdi
  unsigned int v12; // eax
  unsigned int v13; // eax
  int v14; // eax
  __int64 v15; // rcx
  unsigned int v16; // [rsp+50h] [rbp+30h] BYREF
  void *ppvOut; // [rsp+60h] [rbp+40h] BYREF

  if ( !*(_QWORD *)(a1 + 640) )
    return;
  if ( !*(_QWORD *)(a1 + 840) )
    return;
  if ( !*(_QWORD *)(a1 + 64) )
    return;
  v4 = 1;
  if ( (unsigned int)(a2 - 12) <= 1 )
    return;
  v5 = *(_DWORD *)(a1 + 832) != -1 || CImmersiveLauncherApps::_InScenario(a1, 0xCu) && *(_QWORD *)(a1 + 1472) != -1LL;
  v6 = *(_DWORD *)(a1 + 836) != -1 || CImmersiveLauncherApps::_InScenario(a1, 0xDu);
  v7 = 0;
  if ( !CImmersiveLauncherApps::_IsVisible((CImmersiveLauncherApps *)a1) )
  {
    if ( v5 )
      return;
    if ( !a2 )
    {
      *(_DWORD *)(a1 + 1448) = 2;
      *(_DWORD *)(a1 + 1452) = 2;
LABEL_37:
      *(_DWORD *)(a1 + 832) = a2;
      *(_QWORD *)(a1 + 1472) = GetTickCount64();
      return;
    }
    if ( a2 == 9
      && CImmersiveLauncherApps::_IsCurrentView((CImmersiveLauncherApps *)a1, &VIEW_GUID_START)
      && !CImmersiveLauncherApps::_InScenario(a1, 0)
      && (*(unsigned int (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 840) + 24LL))(*(_QWORD *)(a1 + 840)) != 3 )
    {
      v8 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 840) + 24LL))(*(_QWORD *)(a1 + 840));
      v9 = SqmValues::AppsStartView::Enter::How::GetFromImmersiveLauncherShowMethod(v8);
      ppvOut = 0LL;
      *(_DWORD *)(a1 + 1452) = v9;
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&ppvOut);
      if ( IUnknown_QueryService(
             *(IUnknown **)(a1 + 64),
             &IID_IImmersiveSystemMode,
             &GUID_ea9aac7d_0cac_4ceb_981c_4545a28bada2,
             &ppvOut) >= 0
        && (*(int (__fastcall **)(void *, unsigned int *))(*(_QWORD *)ppvOut + 24LL))(ppvOut, &v16) >= 0 )
      {
        if ( v16 == -1 )
        {
          v4 = -1;
        }
        else if ( v16 )
        {
          v4 = -(v16 != 1);
        }
        *(_DWORD *)(a1 + 1448) = v4;
      }
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&ppvOut);
      goto LABEL_37;
    }
    return;
  }
  if ( CImmersiveLauncherApps::_IsCurrentView((CImmersiveLauncherApps *)a1, &VIEW_GUID_START) )
  {
    if ( v6 )
      return;
    switch ( a2 )
    {
      case 11:
        if ( (*(unsigned int (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 840) + 24LL))(*(_QWORD *)(a1 + 840)) == 3
          && CImmersiveLauncherApps::_IsViewSearchable((CImmersiveLauncherApps *)a1, (const struct _GUID *)(a1 + 1508))
          && !CAppsSearchBox::IsEmpty(*(CAppsSearchBox **)(a1 + 352)) )
        {
          return;
        }
        *(_DWORD *)(a1 + 1460) = 3;
        *(_DWORD *)(a1 + 1456) = 3;
        goto LABEL_66;
      case 8:
        *(_DWORD *)(a1 + 1460) = 2;
        break;
      case 6:
        *(_DWORD *)(a1 + 1456) = 0;
        ppvOut = 0LL;
        Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&ppvOut);
        if ( IUnknown_QueryService(
               *(IUnknown **)(a1 + 64),
               &IID_IImmersiveSystemMode,
               &GUID_ea9aac7d_0cac_4ceb_981c_4545a28bada2,
               &ppvOut) >= 0
          && (*(int (__fastcall **)(void *, unsigned int *))(*(_QWORD *)ppvOut + 24LL))(ppvOut, &v16) >= 0 )
        {
          *(_DWORD *)(a1 + 1460) = SqmValues::AppsStartView::Exit::WhereTo::GetFromImmersiveSystemMode(v16);
        }
        Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&ppvOut);
        goto LABEL_66;
      case 7:
        *(_DWORD *)(a1 + 1460) = 1;
        break;
      case 3:
        ppvOut = 0LL;
        Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&ppvOut);
        if ( IUnknown_QueryService(
               *(IUnknown **)(a1 + 64),
               &IID_IImmersiveSystemMode,
               &GUID_ea9aac7d_0cac_4ceb_981c_4545a28bada2,
               &ppvOut) >= 0
          && (*(int (__fastcall **)(void *, unsigned int *))(*(_QWORD *)ppvOut + 24LL))(ppvOut, &v16) >= 0 )
        {
          v13 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 840) + 40LL))(*(_QWORD *)(a1 + 840));
          if ( v16 == -1 )
          {
            if ( v13 == 5 )
            {
              v7 = 1;
              *(_DWORD *)(a1 + 1456) = 7;
              *(_DWORD *)(a1 + 1460) = 1;
            }
          }
          else
          {
            v7 = 1;
            v14 = SqmValues::AppsStartView::Exit::How::GetFromImmersiveLauncherDismissMethod(v13);
            v15 = v16;
            *(_DWORD *)(a1 + 1456) = v14;
            *(_DWORD *)(a1 + 1460) = SqmValues::AppsStartView::Exit::WhereTo::GetFromImmersiveSystemMode(v15);
          }
        }
        Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&ppvOut);
        if ( !v7 )
          return;
LABEL_66:
        *(_DWORD *)(a1 + 836) = a2;
        if ( *(_QWORD *)(a1 + 1472) != -1LL )
          *(_DWORD *)(a1 + 1480) = ((unsigned int)GetTickCount64() - *(_DWORD *)(a1 + 1472)) / 0x3E8;
        return;
      default:
        if ( a2 != 10 || !CImmersiveLauncherApps::_InScenario(a1, 1u) )
          return;
        *(_DWORD *)(a1 + 1460) = 0;
        break;
    }
    *(_DWORD *)(a1 + 1456) = 4;
    goto LABEL_66;
  }
  if ( !v5 && a2 == 11 )
  {
    v10 = *(_QWORD *)(a1 + 1508) - *(_QWORD *)&VIEW_GUID_START.Data1;
    if ( !v10 )
      v10 = *(_QWORD *)(a1 + 1516) - *(_QWORD *)VIEW_GUID_START.Data4;
    if ( !v10 )
    {
      v11 = *(_QWORD *)(a1 + 840);
      *(_DWORD *)(a1 + 1448) = 3;
      v12 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v11 + 24LL))(v11);
      *(_DWORD *)(a1 + 1452) = SqmValues::AppsStartView::Enter::How::GetFromImmersiveLauncherShowMethod(v12);
      goto LABEL_37;
    }
  }
}
