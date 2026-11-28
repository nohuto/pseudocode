/*
 * XREFs of ?CanPaste@CAppsSearchBox@@QEAA_NXZ @ 0x18029CB1C
 * Callers:
 *     ?HandleMessage@CImmersiveLauncherApps@@UEAAJW4MESSAGE_HANDLER_MESSAGE_TYPE@@I_K_JPEA_J@Z @ 0x18028E120 (-HandleMessage@CImmersiveLauncherApps@@UEAAJW4MESSAGE_HANDLER_MESSAGE_TYPE@@I_K_JPEA_J@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

bool __fastcall CAppsSearchBox::CanPaste(CAppsSearchBox *this)
{
  bool v2; // si
  __int64 v4; // [rsp+40h] [rbp+8h] BYREF
  __int64 v5; // [rsp+48h] [rbp+10h] BYREF

  v2 = 0;
  v4 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v4);
  if ( (*(int (__fastcall **)(CAppsSearchBox *, __int64 *))(*(_QWORD *)this + 368LL))(this, &v4) >= 0 )
  {
    v5 = 0LL;
    if ( (*(int (__fastcall **)(__int64, __int64, _QWORD, _QWORD, __int64 *))(*(_QWORD *)v4 + 24LL))(
           v4,
           1074LL,
           0LL,
           0LL,
           &v5) >= 0 )
      v2 = v5 != 0;
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v4);
  return v2;
}
