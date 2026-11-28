/*
 * XREFs of ?_OnSortOptionChanged@CImmersiveLauncherApps@@AEAAXHH@Z @ 0x18029474C
 * Callers:
 *     ?OnMessage@CImmersiveLauncherApps@@EEAAJI_K_JPEA_J@Z @ 0x18028FE60 (-OnMessage@CImmersiveLauncherApps@@EEAAJI_K_JPEA_J@Z.c)
 * Callees:
 *     TemplateEventDescriptor @ 0x18002B604 (TemplateEventDescriptor.c)
 *     ?InternalRelease@?$ComPtr@UIFrameTaskManager@@@WRL@Microsoft@@IEAAKXZ @ 0x1800B7A9C (-InternalRelease@-$ComPtr@UIFrameTaskManager@@@WRL@Microsoft@@IEAAKXZ.c)
 *     Template_qq @ 0x1801029CC (Template_qq.c)
 *     SHRegSetDWORDW @ 0x180136A38 (SHRegSetDWORDW.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??$As@UIImmersiveLauncherGrid@@@?$ComPtr@UIImmersiveLauncherControl@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIImmersiveLauncherGrid@@@WRL@Microsoft@@@Details@12@@Z @ 0x18028C970 (--$As@UIImmersiveLauncherGrid@@@-$ComPtr@UIImmersiveLauncherControl@@@WRL@Microsoft@@QEBAJV-$Com.c)
 */

void __fastcall CImmersiveLauncherApps::_OnSortOptionChanged(CImmersiveLauncherApps *this, unsigned int a2, int a3)
{
  _QWORD *v4; // rcx
  __int64 v7; // r8
  __int64 v8; // rax
  bool v9; // bp
  __int64 v10[2]; // [rsp+20h] [rbp-A8h] BYREF
  _QWORD v11[12]; // [rsp+30h] [rbp-98h] BYREF

  v10[0] = 0LL;
  v4 = (_QWORD *)((char *)this + 568);
  if ( *v4
    && (int)Microsoft::WRL::ComPtr<IImmersiveLauncherControl>::As<IImmersiveLauncherGrid>(v4, v10) >= 0
    && (*(int (__fastcall **)(_QWORD, _QWORD *))(**((_QWORD **)this + 75) + 48LL))(*((_QWORD *)this + 75), v11) >= 0 )
  {
    v8 = v11[0] - *(_QWORD *)&VIEW_GUID_ALLAPPS.Data1;
    if ( v11[0] == *(_QWORD *)&VIEW_GUID_ALLAPPS.Data1 )
      v8 = v11[1] - *(_QWORD *)VIEW_GUID_ALLAPPS.Data4;
    v9 = v8 == 0;
    if ( (Microsoft_Windows_Immersive_ShellEnableBits & 1) != 0 )
      Template_qq(Microsoft_Windows_Immersive_ShellHandle, &Grid_AllApps_Sort_Change_Start, a3, a2);
    LOBYTE(v7) = v9;
    if ( (*(int (__fastcall **)(__int64, _QWORD, __int64))(*(_QWORD *)v10[0] + 264LL))(v10[0], a2, v7) >= 0
      && g_launcherSettings )
    {
      SHRegSetDWORDW(
        HKEY_CURRENT_USER,
        L"Software\\Microsoft\\Windows\\CurrentVersion\\ImmersiveShell\\Grid",
        (const WCHAR *)L"LauncherSortOption",
        a2);
    }
    if ( (Microsoft_Windows_Immersive_ShellEnableBits & 1) != 0 )
      TemplateEventDescriptor(Microsoft_Windows_Immersive_ShellHandle, &Grid_AllApps_Sort_Change_Stop);
  }
  Microsoft::WRL::ComPtr<IFrameTaskManager>::InternalRelease(v10);
}
