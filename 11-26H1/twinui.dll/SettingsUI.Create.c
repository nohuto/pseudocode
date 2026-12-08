/*
 * XREFs of ?Create@SettingsUI@@SAJPEAVAppInfo@@PEAUIPopupBase@@PEAPEAV1@@Z
 * Callers:
 *     ?Show@CSettingsFlowController@@UEAAJPEAUIUnknown@@PEAUIImmersiveMonitor@@W4SETTINGS_FLOW_INVOCATION_REASON@@PEAG@Z
 * Callees:
 *     ??0SettingsUI@@QEAA@XZ
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 *     ?allocate@heap_allocator@details@wil@@SAPEAX_K@Z
 *     ?Initialize@SettingsUI@@IEAAJPEAVAppInfo@@PEAUIPopupWindow@@@Z
 *     ?InitializeResMessage@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEAUHINSTANCE__@@HZZ
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     CreateInAppSettingsPopup
 *     McGenEventWrite_EventWriteTransfer
 */

__int64 __fastcall SettingsUI::Create(struct AppInfo *a1, struct IPopupBase *a2, struct SettingsUI **a3)
{
  int v6; // edi
  __int64 v7; // r8
  __int64 v8; // r8
  SettingsUI *v9; // rax
  SettingsUI *v10; // rsi
  ULONGLONG Ptr; // rbx
  __int64 v12[3]; // [rsp+30h] [rbp-30h] BYREF
  _EVENT_DATA_DESCRIPTOR v13; // [rsp+48h] [rbp-18h] BYREF

  *a3 = 0LL;
  if ( !a1 )
  {
    return 2147942487LL;
  }
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
  {
    McGenEventWrite_EventWriteTransfer(
      &MICROSOFT_TWINUI_PUBLISHER_Context,
      &Settings_SettingsLaunch_Start,
      (__int64)a3,
      1u,
      &v13);
  }
  memset(v12, 0, sizeof(v12));
  v6 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeResMessage(
         (__int64)v12,
         (HINSTANCE)&_ImageBase,
         5621LL);
  if ( v6 >= 0 )
  {
    v13.Ptr = 0LL;
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v13);
    v6 = CreateInAppSettingsPopup(*((_QWORD *)a1 + 4), v12[0], v8, &v13);
    if ( v6 >= 0 )
    {
      v9 = (SettingsUI *)wil::details::heap_allocator::allocate(0x100uLL);
      v10 = v9;
      if ( v9 )
      {
        SettingsUI::SettingsUI(v9);
        Ptr = v13.Ptr;
        v6 = SettingsUI::Initialize(v10, a1, (struct IPopupWindow *)v13.Ptr);
        if ( v6 < 0
          || (v6 = (*(__int64 (__fastcall **)(ULONGLONG, SettingsUI *))(*(_QWORD *)Ptr + 352LL))(Ptr, v10), v6 < 0) )
        {
          DirectUI::Element::Destroy((__int64)v10, 0LL);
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
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v13);
  }
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
  {
    McGenEventWrite_EventWriteTransfer(&MICROSOFT_TWINUI_PUBLISHER_Context, &Settings_SettingsLaunch_Stop, v7, 1u, &v13);
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v12);
  return (unsigned int)v6;
}
