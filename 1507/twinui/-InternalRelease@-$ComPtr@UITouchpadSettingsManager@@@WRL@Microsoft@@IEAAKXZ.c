/*
 * XREFs of ?InternalRelease@?$ComPtr@UITouchpadSettingsManager@@@WRL@Microsoft@@IEAAKXZ @ 0x1800DE3C8
 * Callers:
 *     ??$MakeAndInitialize@VTouchpadGestureHandler@@UITouchpadGestureHandler@@AEAPEAUITouchpadSettingsManager@@@Details@WRL@Microsoft@@YAJPEAPEAUITouchpadGestureHandler@@AEAPEAUITouchpadSettingsManager@@@Z @ 0x1800BEA04 (--$MakeAndInitialize@VTouchpadGestureHandler@@UITouchpadGestureHandler@@AEAPEAUITouchpadSettings.c)
 *     ?SubscribeToServices@TouchpadGestureComponent@@UEAAJPEAUIServiceProvider@@@Z @ 0x1800DDC60 (-SubscribeToServices@TouchpadGestureComponent@@UEAAJPEAUIServiceProvider@@@Z.c)
 *     ?TouchpadSettingsManager_CreateInstance@@YAJPEAUIServiceProvider@@PEAUIImmersiveSettingsCache@@AEBU_GUID@@PEAPEAX@Z @ 0x1800DE1C4 (-TouchpadSettingsManager_CreateInstance@@YAJPEAUIServiceProvider@@PEAUIImmersiveSettingsCache@@A.c)
 *     ?UnsubscribeFromServices@TouchpadGestureComponent@@UEAAJPEAUIServiceProvider@@@Z @ 0x1801359F0 (-UnsubscribeFromServices@TouchpadGestureComponent@@UEAAJPEAUIServiceProvider@@@Z.c)
 *     ??1TouchpadGestureComponent@@UEAA@XZ @ 0x180135A84 (--1TouchpadGestureComponent@@UEAA@XZ.c)
 *     ??_ETouchpadGestureHandler@@UEAAPEAXI@Z @ 0x180138020 (--_ETouchpadGestureHandler@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UITouchpadSettingsManager@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800DE4A0 (-Release@-$RuntimeClass@U-$InterfaceList@UITouchpadSettingsManager@@VNil@Details@WRL@Microsoft@@.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall Microsoft::WRL::ComPtr<ITouchpadSettingsManager>::InternalRelease(TouchpadSettingsManager **a1)
{
  TouchpadSettingsManager *v1; // rbx
  __int64 result; // rax
  __int64 (__fastcall *v3)(TouchpadSettingsManager *); // rdi

  v1 = *a1;
  result = 0LL;
  if ( *a1 )
  {
    *a1 = 0LL;
    v3 = *(__int64 (__fastcall **)(TouchpadSettingsManager *))(*(_QWORD *)v1 + 16LL);
    if ( v3 == Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<ITouchpadSettingsManager,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
      return Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<ITouchpadSettingsManager,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(v1);
    else
      return v3(v1);
  }
  return result;
}
