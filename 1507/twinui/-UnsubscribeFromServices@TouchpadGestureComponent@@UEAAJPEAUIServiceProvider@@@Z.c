/*
 * XREFs of ?UnsubscribeFromServices@TouchpadGestureComponent@@UEAAJPEAUIServiceProvider@@@Z @ 0x1801359F0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UITouchpadSettingsManager@@@WRL@Microsoft@@IEAAKXZ @ 0x1800DE3C8 (-InternalRelease@-$ComPtr@UITouchpadSettingsManager@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Shutdown@TouchpadGestureInputProvider@@UEAAXXZ @ 0x180135B20 (-Shutdown@TouchpadGestureInputProvider@@UEAAXXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall TouchpadGestureComponent::UnsubscribeFromServices(
        TouchpadGestureComponent *this,
        struct IServiceProvider *a2)
{
  __int64 v2; // rbx
  void (__fastcall *v4)(TouchpadGestureInputProvider *__hidden); // rsi

  v2 = *((_QWORD *)this + 8);
  if ( v2 )
  {
    v4 = *(void (__fastcall **)(TouchpadGestureInputProvider *__hidden))(*(_QWORD *)v2 + 24LL);
    if ( v4 == TouchpadGestureInputProvider::Shutdown )
      TouchpadGestureInputProvider::Shutdown(*((TouchpadGestureInputProvider **)this + 8));
    else
      ((void (__fastcall *)(_QWORD, struct IServiceProvider *))v4)(*((_QWORD *)this + 8), a2);
  }
  Microsoft::WRL::ComPtr<ITouchpadSettingsManager>::InternalRelease((TouchpadSettingsManager **)this + 9);
  return 0LL;
}
