/*
 * XREFs of ?OnViewChanged@CImmersiveLauncherApps@@UEAAXPEBUVIEW@@0@Z @ 0x180290A00
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?_AdjustAccessibilityForView@CImmersiveLauncherApps@@AEAAXAEBU_GUID@@@Z @ 0x180292174 (-_AdjustAccessibilityForView@CImmersiveLauncherApps@@AEAAXAEBU_GUID@@@Z.c)
 *     ?_EnableTypeToSearchHook@CImmersiveLauncherApps@@AEAAX_N@Z @ 0x180292C18 (-_EnableTypeToSearchHook@CImmersiveLauncherApps@@AEAAX_N@Z.c)
 *     ?_IsDefaultView@CImmersiveLauncherApps@@AEBA_NAEBU_GUID@@@Z @ 0x180293CF4 (-_IsDefaultView@CImmersiveLauncherApps@@AEBA_NAEBU_GUID@@@Z.c)
 *     ?_NotifyHostedControlsViewChange@CImmersiveLauncherApps@@AEBAJW4HOSTED_CONTROL_VIEWCHANGE_NOTIFICATION@1@PEBUVIEW@@1@Z @ 0x180293F8C (-_NotifyHostedControlsViewChange@CImmersiveLauncherApps@@AEBAJW4HOSTED_CONTROL_VIEWCHANGE_NOTIFI.c)
 *     ?IsEmpty@CAppsSearchBox@@QEAA_NXZ @ 0x18029CFCC (-IsEmpty@CAppsSearchBox@@QEAA_NXZ.c)
 *     ?SetContentString@CAppsSearchBox@@QEAAJPEBG_N@Z @ 0x18029D47C (-SetContentString@CAppsSearchBox@@QEAAJPEBG_N@Z.c)
 *     ??$As@UIViewChangesListener@@@?$ComPtr@UILauncherPager@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIViewChangesListener@@@WRL@Microsoft@@@Details@12@@Z @ 0x1802A196C (--$As@UIViewChangesListener@@@-$ComPtr@UILauncherPager@@@WRL@Microsoft@@QEBAJV-$ComPtrRef@V-$Com.c)
 */

void __fastcall CImmersiveLauncherApps::OnViewChanged(
        DirectUI::Element **this,
        const struct VIEW *a2,
        const struct VIEW *a3)
{
  CImmersiveLauncherApps *v3; // r14
  __int64 v7; // rax
  const unsigned __int16 *v8; // rbx
  char v9; // di
  const unsigned __int16 *v10; // rdx
  bool v11; // bl
  bool v12; // r15
  bool IsDefaultView; // r14
  __int64 v14; // rcx
  bool v15; // zf
  CAppsSearchBox *v16; // rcx
  bool v17; // di
  bool v18; // al
  __int64 v19; // [rsp+50h] [rbp+8h] BYREF

  v3 = (CImmersiveLauncherApps *)(this - 12);
  CImmersiveLauncherApps::_EnableTypeToSearchHook((CImmersiveLauncherApps *)(this - 12), 1);
  v7 = *(_QWORD *)a3 - *(_QWORD *)&VIEW_GUID_START.Data1;
  if ( *(_QWORD *)a3 == *(_QWORD *)&VIEW_GUID_START.Data1 )
    v7 = *((_QWORD *)a3 + 1) - *(_QWORD *)VIEW_GUID_START.Data4;
  v8 = L"starttitle";
  if ( v7 )
  {
    v9 = 0;
    v10 = L"inactivetitle";
  }
  else
  {
    v9 = 1;
    v10 = L"starttitle";
  }
  DirectUI::Element::SetID(this[18], v10);
  if ( v9 )
    v8 = L"inactivetitle";
  DirectUI::Element::SetID(this[30], v8);
  CImmersiveLauncherApps::_AdjustAccessibilityForView(v3, (const struct _GUID *)a3);
  v19 = 0LL;
  Microsoft::WRL::ComPtr<ILauncherPager>::As<IViewChangesListener>(this + 70, &v19);
  (*(void (__fastcall **)(__int64, const struct VIEW *, const struct VIEW *))(*(_QWORD *)v19 + 32LL))(v19, a2, a3);
  CImmersiveLauncherApps::_NotifyHostedControlsViewChange(v3, 1LL, a2, a3);
  v11 = a2 && *((_DWORD *)a2 + 16) == 1;
  v12 = *((_DWORD *)a3 + 16) == 1;
  IsDefaultView = CImmersiveLauncherApps::_IsDefaultView(v3, &VIEW_GUID_ALLAPPS);
  v14 = *(_QWORD *)a3 - *(_QWORD *)&VIEW_GUID_ALLAPPS.Data1;
  if ( *(_QWORD *)a3 == *(_QWORD *)&VIEW_GUID_ALLAPPS.Data1 )
    v14 = *((_QWORD *)a3 + 1) - *(_QWORD *)VIEW_GUID_ALLAPPS.Data4;
  v15 = v14 == 0;
  v16 = this[32];
  v17 = v15;
  v18 = v16 && !CAppsSearchBox::IsEmpty(v16);
  if ( v11 && (!v12 || v17 && IsDefaultView) && v18 )
    CAppsSearchBox::SetContentString(this[32], &pszStr1, 1);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v19);
}
