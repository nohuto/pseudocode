/*
 * XREFs of ?_Shutdown@CImmersiveLauncherSearchMediator@@AEAAXXZ @ 0x18027D040
 * Callers:
 *     ?SetSite@CImmersiveLauncherSearchMediator@@UEAAJPEAUIUnknown@@@Z @ 0x18027CE10 (-SetSite@CImmersiveLauncherSearchMediator@@UEAAJPEAUIUnknown@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?_UnregisterGrid@CImmersiveLauncherSearchMediator@@AEAAXXZ @ 0x18027D0D0 (-_UnregisterGrid@CImmersiveLauncherSearchMediator@@AEAAXXZ.c)
 */

void __fastcall CImmersiveLauncherSearchMediator::_Shutdown(CImmersiveLauncherSearchMediator *this)
{
  IUnknown *v2; // rcx
  __int64 v3; // r14

  CImmersiveLauncherSearchMediator::_UnregisterGrid(this);
  v2 = (IUnknown *)*((_QWORD *)this + 14);
  if ( v2 )
  {
    IUnknown_SetSite(v2, 0LL);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 14);
  }
  v3 = *((_QWORD *)this + 13);
  if ( v3 )
  {
    (*(void (__fastcall **)(_QWORD, char *))(*(_QWORD *)v3 + 40LL))(*((_QWORD *)this + 13), (char *)this + 8);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 13);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 15);
}
