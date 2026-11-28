/*
 * XREFs of ?Create@PermissionsUI@@SAJPEAVAppInfo@@PEAUIPopupBase@@PEAPEAV1@@Z @ 0x18059EE68
 * Callers:
 *     ?_LaunchPermissionsUI@SettingsController@@AEAAXXZ @ 0x18045FE60 (-_LaunchPermissionsUI@SettingsController@@AEAAXXZ.c)
 * Callees:
 *     TemplateEventDescriptor @ 0x18002B604 (TemplateEventDescriptor.c)
 *     ?AccHAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x1800608D4 (-AccHAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     ?InternalRelease@?$ComPtr@UIFrameTaskManager@@@WRL@Microsoft@@IEAAKXZ @ 0x1800B7A9C (-InternalRelease@-$ComPtr@UIFrameTaskManager@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??0PermissionsUI@@QEAA@XZ @ 0x18059E67C (--0PermissionsUI@@QEAA@XZ.c)
 *     CreateSettingsPopup @ 0x18059EFC0 (CreateSettingsPopup.c)
 *     ?Initialize@PermissionsUI@@IEAAJPEAVAppInfo@@PEAUIPopupWindow@@@Z @ 0x18059F11C (-Initialize@PermissionsUI@@IEAAJPEAVAppInfo@@PEAUIPopupWindow@@@Z.c)
 */

__int64 __fastcall PermissionsUI::Create(struct AppInfo *a1, struct IPopupBase *a2, struct PermissionsUI **a3)
{
  int SettingsPopup; // edi
  PermissionsUI *v8; // rax
  PermissionsUI *v9; // rsi
  struct IPopupWindow *v10; // rbx
  struct IPopupWindow *v11[2]; // [rsp+20h] [rbp-148h] BYREF
  WCHAR Buffer[128]; // [rsp+30h] [rbp-138h] BYREF

  *a3 = 0LL;
  if ( !a1 )
    return 2147942487LL;
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 1) != 0 )
    TemplateEventDescriptor(Microsoft_Windows_Immersive_ShellHandle, &Settings_PermissionsLaunch_Start);
  LoadStringW((HINSTANCE)&_ImageBase, 0x1591u, Buffer, 128);
  v11[0] = 0LL;
  Microsoft::WRL::ComPtr<IFrameTaskManager>::InternalRelease((__int64 *)v11);
  SettingsPopup = CreateSettingsPopup(Buffer, a2, v11);
  if ( SettingsPopup >= 0 )
  {
    v8 = (PermissionsUI *)DirectUI::AccHAllocAndZero((DirectUI *)0xE0);
    v9 = v8;
    if ( v8 )
    {
      PermissionsUI::PermissionsUI(v8);
      v10 = v11[0];
      SettingsPopup = PermissionsUI::Initialize(v9, a1, v11[0]);
      if ( SettingsPopup >= 0
        && (SettingsPopup = (*(__int64 (__fastcall **)(struct IPopupWindow *, PermissionsUI *))(*(_QWORD *)v10 + 344LL))(
                              v10,
                              v9),
            SettingsPopup >= 0)
        || (DirectUI::Element::Destroy(v9, 0), SettingsPopup >= 0) )
      {
        *a3 = v9;
      }
    }
    else
    {
      SettingsPopup = -2147024882;
    }
  }
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 1) != 0 )
    TemplateEventDescriptor(Microsoft_Windows_Immersive_ShellHandle, &Settings_PermissionsLaunch_Stop);
  Microsoft::WRL::ComPtr<IFrameTaskManager>::InternalRelease((__int64 *)v11);
  return (unsigned int)SettingsPopup;
}
