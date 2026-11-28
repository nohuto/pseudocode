/*
 * XREFs of ??1TouchpadGestureComponent@@UEAA@XZ @ 0x180135A84
 * Callers:
 *     ??_GTouchpadGestureComponent@@UEAAPEAXI@Z @ 0x180135A4C (--_GTouchpadGestureComponent@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UITouchpadGestureInputProvider@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BE31C (-InternalRelease@-$ComPtr@UITouchpadGestureInputProvider@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UITouchpadGestureHandler@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BEAEC (-InternalRelease@-$ComPtr@UITouchpadGestureHandler@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UITouchpadSettingsManager@@@WRL@Microsoft@@IEAAKXZ @ 0x1800DE3C8 (-InternalRelease@-$ComPtr@UITouchpadSettingsManager@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

void __fastcall TouchpadGestureComponent::~TouchpadGestureComponent(TouchpadSettingsManager **this)
{
  TouchpadSettingsManager *v2; // rcx
  TouchpadSettingsManager *v3; // rcx
  TouchpadSettingsManager *v4; // rdi

  Microsoft::WRL::ComPtr<ITouchpadSettingsManager>::InternalRelease(this + 11);
  Microsoft::WRL::ComPtr<ITouchpadGestureInputProvider>::InternalRelease(this + 10);
  Microsoft::WRL::ComPtr<ITouchpadGestureHandler>::InternalRelease(this + 9);
  *((_DWORD *)this + 17) = -1073741823;
  this[2] = (TouchpadSettingsManager *)&CImmersiveShellComponent::`vftable'{for `IImmersiveShellComponent'};
  this[3] = (TouchpadSettingsManager *)&CImmersiveShellComponent::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IServiceProvider,Microsoft::WRL::Details::Nil>,1,0>'};
  v2 = this[4];
  if ( v2 )
  {
    CoTaskMemFree(v2);
    this[4] = 0LL;
  }
  this[5] = 0LL;
  this[7] = 0LL;
  v3 = this[4];
  if ( v3 )
  {
    CoTaskMemFree(v3);
    this[4] = 0LL;
  }
  this[5] = 0LL;
  this[7] = 0LL;
  v4 = this[1];
  if ( v4 )
  {
    this[1] = 0LL;
    (*(void (__fastcall **)(TouchpadSettingsManager *))(*(_QWORD *)v4 + 16LL))(v4);
  }
}
