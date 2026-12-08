/*
 * XREFs of ?Create@PermissionsUI@@SAJPEAVAppInfo@@PEAUIPopupBase@@PEAPEAV1@@Z
 * Callers:
 *     ?_HandleSpecialButtons@SettingsController@@AEAAXPEAVElement@DirectUI@@@Z
 * Callees:
 *     ??0PermissionsUI@@QEAA@XZ
 *     ?allocate@heap_allocator@details@wil@@SAPEAX_K@Z
 *     ?Initialize@PermissionsUI@@IEAAJPEAVAppInfo@@PEAUIPopupWindow@@@Z
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     CreateSettingsPopup
 *     McGenEventWrite_EventWriteTransfer
 */

__int64 __fastcall PermissionsUI::Create(const unsigned __int16 **a1, struct IPopupBase *a2, struct PermissionsUI **a3)
{
  int v7; // edi
  __int64 v8; // r8
  PermissionsUI *v9; // rax
  PermissionsUI *v10; // rsi
  ULONGLONG Ptr; // rbx
  _EVENT_DATA_DESCRIPTOR v12; // [rsp+30h] [rbp-158h] BYREF
  _EVENT_DATA_DESCRIPTOR v13; // [rsp+40h] [rbp-148h] BYREF
  WCHAR Buffer[128]; // [rsp+50h] [rbp-138h] BYREF

  *a3 = 0LL;
  if ( !a1 )
  {
    return 2147942487LL;
  }
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
  {
    McGenEventWrite_EventWriteTransfer(
      &MICROSOFT_TWINUI_PUBLISHER_Context,
      &Settings_PermissionsLaunch_Start,
      (__int64)a3,
      1u,
      &v12);
  }
  LoadStringW((HINSTANCE)&_ImageBase, 0x1591u, Buffer, 128);
  v12.Ptr = 0LL;
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v12);
  v7 = CreateSettingsPopup((__int64)Buffer, (__int64)a2, &v12);
  if ( v7 >= 0 )
  {
    v9 = (PermissionsUI *)wil::details::heap_allocator::allocate(0xE8uLL);
    v10 = v9;
    if ( v9 )
    {
      PermissionsUI::PermissionsUI(v9);
      Ptr = v12.Ptr;
      v7 = PermissionsUI::Initialize(v10, a1, (struct IPopupWindow *)v12.Ptr);
      if ( v7 < 0
        || (v7 = (*(__int64 (__fastcall **)(ULONGLONG, PermissionsUI *))(*(_QWORD *)Ptr + 352LL))(Ptr, v10), v7 < 0) )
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
      v7 = -2147024882;
    }
  }
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
  {
    McGenEventWrite_EventWriteTransfer(
      &MICROSOFT_TWINUI_PUBLISHER_Context,
      &Settings_PermissionsLaunch_Stop,
      v8,
      1u,
      &v13);
  }
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v12);
  return (unsigned int)v7;
}
