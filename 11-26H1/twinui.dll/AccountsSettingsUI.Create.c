/*
 * XREFs of ?Create@AccountsSettingsUI@@SAJPEAVAppInfo@@PEAUIPopupBase@@_NPEAPEAV1@@Z
 * Callers:
 *     ?_HandleSpecialButtons@SettingsController@@AEAAXPEAVElement@DirectUI@@@Z
 *     ?OnListenedEvent@AccountsSettingsController@@UEAAXPEAVElement@DirectUI@@PEAUEvent@3@@Z
 *     ?Show@CSettingsFlowController@@UEAAJPEAUIUnknown@@PEAUIImmersiveMonitor@@W4SETTINGS_FLOW_INVOCATION_REASON@@PEAG@Z
 * Callees:
 *     ??0AccountsSettingsUI@@QEAA@XZ
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 *     ?allocate@heap_allocator@details@wil@@SAPEAX_K@Z
 *     ?Initialize@AccountsSettingsUI@@IEAAJPEAVAppInfo@@PEAUIPopupWindow@@_NPEBG@Z
 *     ?InitializeResMessage@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEAUHINSTANCE__@@HZZ
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     CreateSettingsPopup
 */

__int64 __fastcall AccountsSettingsUI::Create(
        struct AppInfo *a1,
        struct IPopupBase *a2,
        char a3,
        struct AccountsSettingsUI **a4)
{
  int v9; // edi
  unsigned __int16 *v10; // r15
  AccountsSettingsUI *v11; // rax
  AccountsSettingsUI *v12; // rsi
  char v13; // r9
  struct IPopupWindow *v14; // rbx
  unsigned __int16 *v15[4]; // [rsp+30h] [rbp-38h] BYREF
  struct IPopupWindow *v16; // [rsp+70h] [rbp+8h] BYREF

  *a4 = 0LL;
  if ( !a1 )
  {
    return 2147942487LL;
  }
  memset(v15, 0, 24);
  v9 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeResMessage(
         (__int64)v15,
         &_ImageBase,
         a3 != 0 ? 11408 : 11402);
  if ( v9 >= 0 )
  {
    v16 = 0LL;
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v16);
    v10 = v15[0];
    v9 = CreateSettingsPopup((__int64)v15[0], (__int64)a2, &v16);
    if ( v9 >= 0 )
    {
      v11 = (AccountsSettingsUI *)wil::details::heap_allocator::allocate(0x100uLL);
      v12 = v11;
      if ( v11 )
      {
        AccountsSettingsUI::AccountsSettingsUI(v11);
        v13 = a3;
        v14 = v16;
        v9 = AccountsSettingsUI::Initialize(v12, a1, v16, v13, v10);
        if ( v9 < 0
          || (v9 = (*(__int64 (__fastcall **)(struct IPopupWindow *, AccountsSettingsUI *))(*(_QWORD *)v14 + 352LL))(
                     v14,
                     v12),
              v9 < 0) )
        {
          DirectUI::Element::Destroy((__int64)v12, 0LL);
        }
        else
        {
          *a4 = v12;
        }
      }
      else
      {
        v9 = -2147024882;
      }
    }
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v16);
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v15);
  return (unsigned int)v9;
}
