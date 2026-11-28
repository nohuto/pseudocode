/*
 * XREFs of ?SetGridSearchObserver@CImmersiveLauncherSearchMediator@@UEAAJPEAUIImmersiveLauncherSearchObserver@@@Z @ 0x18027CCF0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?_UnregisterGrid@CImmersiveLauncherSearchMediator@@AEAAXXZ @ 0x18027D0D0 (-_UnregisterGrid@CImmersiveLauncherSearchMediator@@AEAAXXZ.c)
 */

__int64 __fastcall CImmersiveLauncherSearchMediator::SetGridSearchObserver(
        CImmersiveLauncherSearchMediator *this,
        struct IImmersiveLauncherSearchObserver *a2)
{
  char *v4; // rsi
  __int64 v6; // [rsp+30h] [rbp+8h] BYREF

  CImmersiveLauncherSearchMediator::_UnregisterGrid(this);
  v4 = 0LL;
  if ( *((struct IImmersiveLauncherSearchObserver **)this + 12) != a2 )
  {
    if ( a2 )
      (*(void (__fastcall **)(struct IImmersiveLauncherSearchObserver *))(*(_QWORD *)a2 + 8LL))(a2);
    v6 = *((_QWORD *)this + 12);
    *((_QWORD *)this + 12) = a2;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v6);
  }
  if ( this )
    v4 = (char *)this + 8;
  return (*(__int64 (__fastcall **)(_QWORD, char *))(**((_QWORD **)this + 12) + 32LL))(*((_QWORD *)this + 12), v4);
}
