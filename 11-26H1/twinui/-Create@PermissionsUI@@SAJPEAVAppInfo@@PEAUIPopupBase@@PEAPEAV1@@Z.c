/*
 * XREFs of ?Create@PermissionsUI@@SAJPEAVAppInfo@@PEAUIPopupBase@@PEAPEAV1@@Z @ 0x1803B29C0
 * Callers:
 *     ?_HandleSpecialButtons@SettingsController@@AEAAXPEAVElement@DirectUI@@@Z @ 0x1802E684C (-_HandleSpecialButtons@SettingsController@@AEAAXPEAVElement@DirectUI@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E52C (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     McGenEventWrite_EventWriteTransfer @ 0x180047758 (McGenEventWrite_EventWriteTransfer.c)
 *     ?allocate@heap_allocator@details@wil@@SAPEAX_K@Z @ 0x1800FF6C0 (-allocate@heap_allocator@details@wil@@SAPEAX_K@Z.c)
 *     __security_check_cookie @ 0x180105F50 (__security_check_cookie.c)
 *     CreateSettingsPopup @ 0x1802E7D9C (CreateSettingsPopup.c)
 *     ??0PermissionsUI@@QEAA@XZ @ 0x1803B2038 (--0PermissionsUI@@QEAA@XZ.c)
 *     ?Initialize@PermissionsUI@@IEAAJPEAVAppInfo@@PEAUIPopupWindow@@@Z @ 0x1803B2B80 (-Initialize@PermissionsUI@@IEAAJPEAVAppInfo@@PEAUIPopupWindow@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall PermissionsUI::Create(struct AppInfo *a1, struct IPopupBase *a2, struct PermissionsUI **a3)
{
  int SettingsPopup; // edi
  __int64 v8; // r8
  PermissionsUI *v9; // rax
  PermissionsUI *v10; // rsi
  struct IPopupWindow *v11; // rbx
  struct IPopupWindow *v12[2]; // [rsp+30h] [rbp-158h] BYREF
  _BYTE v13[16]; // [rsp+40h] [rbp-148h] BYREF
  WCHAR Buffer[128]; // [rsp+50h] [rbp-138h] BYREF

  *a3 = 0LL;
  if ( !a1 )
    return 2147942487LL;
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McGenEventWrite_EventWriteTransfer(
      &MICROSOFT_TWINUI_PUBLISHER_Context,
      &Settings_PermissionsLaunch_Start,
      (__int64)a3,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v12);
  LoadStringW((HINSTANCE)&_ImageBase, 0x1591u, Buffer, 128);
  v12[0] = 0LL;
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)v12);
  SettingsPopup = CreateSettingsPopup((__int64)Buffer, (__int64)a2, v12);
  if ( SettingsPopup >= 0 )
  {
    v9 = (PermissionsUI *)wil::details::heap_allocator::allocate(0xE8uLL);
    v10 = v9;
    if ( v9 )
    {
      PermissionsUI::PermissionsUI(v9);
      v11 = v12[0];
      SettingsPopup = PermissionsUI::Initialize(v10, a1, v12[0]);
      if ( SettingsPopup < 0
        || (SettingsPopup = (*(__int64 (__fastcall **)(struct IPopupWindow *, PermissionsUI *))(*(_QWORD *)v11 + 352LL))(
                              v11,
                              v10),
            SettingsPopup < 0) )
      {
        DirectUI::Element::Destroy(v10, 0);
      }
      else
      {
        *a3 = v10;
      }
    }
    else
    {
      SettingsPopup = -2147024882;
    }
  }
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McGenEventWrite_EventWriteTransfer(
      &MICROSOFT_TWINUI_PUBLISHER_Context,
      &Settings_PermissionsLaunch_Stop,
      v8,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v13);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)v12);
  return (unsigned int)SettingsPopup;
}
