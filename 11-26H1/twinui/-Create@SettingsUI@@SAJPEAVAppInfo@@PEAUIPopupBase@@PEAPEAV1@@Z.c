/*
 * XREFs of ?Create@SettingsUI@@SAJPEAVAppInfo@@PEAUIPopupBase@@PEAPEAV1@@Z @ 0x1802E424C
 * Callers:
 *     ?Show@CSettingsFlowController@@UEAAJPEAUIUnknown@@PEAUIImmersiveMonitor@@W4SETTINGS_FLOW_INVOCATION_REASON@@PEAG@Z @ 0x1802E38E0 (-Show@CSettingsFlowController@@UEAAJPEAUIUnknown@@PEAUIImmersiveMonitor@@W4SETTINGS_FLOW_INVOCAT.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E52C (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18001D8D4 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     McGenEventWrite_EventWriteTransfer @ 0x180047758 (McGenEventWrite_EventWriteTransfer.c)
 *     ?allocate@heap_allocator@details@wil@@SAPEAX_K@Z @ 0x1800FF6C0 (-allocate@heap_allocator@details@wil@@SAPEAX_K@Z.c)
 *     __security_check_cookie @ 0x180105F50 (__security_check_cookie.c)
 *     ?InitializeResMessage@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEAUHINSTANCE__@@HZZ @ 0x1801244B0 (-InitializeResMessage@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@Q.c)
 *     ??0SettingsUI@@QEAA@XZ @ 0x1802E3CC4 (--0SettingsUI@@QEAA@XZ.c)
 *     CreateInAppSettingsPopup @ 0x1802E43E4 (CreateInAppSettingsPopup.c)
 *     ?Initialize@SettingsUI@@IEAAJPEAVAppInfo@@PEAUIPopupWindow@@@Z @ 0x1802E4560 (-Initialize@SettingsUI@@IEAAJPEAVAppInfo@@PEAUIPopupWindow@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall SettingsUI::Create(struct AppInfo *a1, struct IPopupBase *a2, struct SettingsUI **a3)
{
  int v6; // edi
  __int64 v7; // r8
  __int64 v8; // r8
  SettingsUI *v9; // rax
  SettingsUI *v10; // rsi
  struct IPopupWindow *v11; // rbx
  struct IPopupWindow *v12[3]; // [rsp+30h] [rbp-30h] BYREF
  struct IPopupWindow *v13[2]; // [rsp+48h] [rbp-18h] BYREF

  *a3 = 0LL;
  if ( !a1 )
    return 2147942487LL;
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McGenEventWrite_EventWriteTransfer(
      &MICROSOFT_TWINUI_PUBLISHER_Context,
      &Settings_SettingsLaunch_Start,
      (__int64)a3,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v13);
  memset(v12, 0, sizeof(v12));
  v6 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeResMessage(
         (__int64)v12,
         (HINSTANCE)&_ImageBase,
         5621LL);
  if ( v6 >= 0 )
  {
    v13[0] = 0LL;
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)v13);
    v6 = CreateInAppSettingsPopup(*((_QWORD *)a1 + 4), v12[0], v8, v13);
    if ( v6 >= 0 )
    {
      v9 = (SettingsUI *)wil::details::heap_allocator::allocate(0x100uLL);
      v10 = v9;
      if ( v9 )
      {
        SettingsUI::SettingsUI(v9);
        v11 = v13[0];
        v6 = SettingsUI::Initialize(v10, a1, v13[0]);
        if ( v6 < 0
          || (v6 = (*(__int64 (__fastcall **)(struct IPopupWindow *, SettingsUI *))(*(_QWORD *)v11 + 352LL))(v11, v10),
              v6 < 0) )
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
        v6 = -2147024882;
      }
    }
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)v13);
  }
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McGenEventWrite_EventWriteTransfer(
      &MICROSOFT_TWINUI_PUBLISHER_Context,
      &Settings_SettingsLaunch_Stop,
      v7,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v13);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v12);
  return (unsigned int)v6;
}
