/*
 * XREFs of ?Shutdown@ProjectCharmSession@@UEAAXXZ @ 0x180482870
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     WPP_SF_ @ 0x1801F137C (WPP_SF_.c)
 *     ?ShutdownDeviceUninstaller@ProjectCharmSession@@AEAAXXZ @ 0x180482960 (-ShutdownDeviceUninstaller@ProjectCharmSession@@AEAAXXZ.c)
 */

void __fastcall ProjectCharmSession::Shutdown(ProjectCharmSession *this)
{
  __int64 v2; // rsi
  __int64 *v3; // rsi
  __int64 v4; // r14

  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 2) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 12), 0xBu, (__int64)&WPP_c5391f05d05f9eae08cd56c976639e09_Traceguids);
  }
  ProjectCharmSession::ShutdownDeviceUninstaller(this);
  v2 = *((_QWORD *)this + 16);
  if ( v2 )
  {
    (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v2 + 24LL))(*((_QWORD *)this + 16));
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 16);
  }
  v3 = (__int64 *)((char *)this + 112);
  v4 = *((_QWORD *)this + 14);
  if ( v4 )
  {
    if ( *((_QWORD *)this + 15) )
    {
      (*(void (__fastcall **)(_QWORD, _QWORD))(*(_QWORD *)v4 + 48LL))(*((_QWORD *)this + 14), *((_QWORD *)this + 15));
      *((_QWORD *)this + 15) = 0LL;
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)*v3 + 32LL))(*v3);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v3);
  }
}
