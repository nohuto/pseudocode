/*
 * XREFs of ?_UnregisterGrid@CImmersiveLauncherSearchMediator@@AEAAXXZ @ 0x18027D0D0
 * Callers:
 *     ?SetGridSearchObserver@CImmersiveLauncherSearchMediator@@UEAAJPEAUIImmersiveLauncherSearchObserver@@@Z @ 0x18027CCF0 (-SetGridSearchObserver@CImmersiveLauncherSearchMediator@@UEAAJPEAUIImmersiveLauncherSearchObserv.c)
 *     ?_Shutdown@CImmersiveLauncherSearchMediator@@AEAAXXZ @ 0x18027D040 (-_Shutdown@CImmersiveLauncherSearchMediator@@AEAAXXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

void __fastcall CImmersiveLauncherSearchMediator::_UnregisterGrid(CImmersiveLauncherSearchMediator *this)
{
  __int64 *v1; // r14
  __int64 v2; // rsi

  v1 = (__int64 *)((char *)this + 96);
  v2 = *((_QWORD *)this + 12);
  if ( v2 )
  {
    (*(void (__fastcall **)(_QWORD, char *))(*(_QWORD *)v2 + 40LL))(*((_QWORD *)this + 12), (char *)this + 8);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v1);
  }
}
