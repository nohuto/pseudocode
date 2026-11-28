/*
 * XREFs of ??1MultitaskingData@@EEAA@XZ @ 0x1800ADFF8
 * Callers:
 *     ??_GMultitaskingData@@EEAAPEAXI@Z @ 0x1800ADCB0 (--_GMultitaskingData@@EEAAPEAXI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIVirtualDesktopThumbnailWindowFilter@@@WRL@Microsoft@@IEAAKXZ @ 0x1800ACB3C (-InternalRelease@-$ComPtr@UIVirtualDesktopThumbnailWindowFilter@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Destroy@VirtualDesktopItemCollection@@UEAAXXZ @ 0x1800AE3F0 (-Destroy@VirtualDesktopItemCollection@@UEAAXXZ.c)
 *     ?InternalRelease@?$ComPtr@UIObservableObjectArray@@@WRL@Microsoft@@IEAAKXZ @ 0x1800AF054 (-InternalRelease@-$ComPtr@UIObservableObjectArray@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Destroy@SwitchItemCollection@@UEAAXXZ @ 0x1800AFB90 (-Destroy@SwitchItemCollection@@UEAAXXZ.c)
 *     ?InternalRelease@?$ComPtr@UIVirtualDesktopNotificationService@@@WRL@Microsoft@@IEAAKXZ @ 0x1800DB904 (-InternalRelease@-$ComPtr@UIVirtualDesktopNotificationService@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIVirtualDesktopManagerPrivate@@@WRL@Microsoft@@IEAAKXZ @ 0x1800E00F8 (-InternalRelease@-$ComPtr@UIVirtualDesktopManagerPrivate@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

void __fastcall MultitaskingData::~MultitaskingData(MultitaskingData *this)
{
  SwitchItemCollection *v1; // rdi
  void (__fastcall *v3)(SwitchItemCollection *__hidden); // rsi
  __int64 v4; // rdi
  void (__fastcall *v5)(VirtualDesktopItemCollection *__hidden); // rsi

  v1 = (SwitchItemCollection *)*((_QWORD *)this + 2);
  *(_QWORD *)this = &MultitaskingData::`vftable';
  if ( v1 )
  {
    v3 = *(void (__fastcall **)(SwitchItemCollection *__hidden))(*(_QWORD *)v1 + 72LL);
    if ( v3 == SwitchItemCollection::Destroy )
      SwitchItemCollection::Destroy(v1);
    else
      v3(v1);
  }
  v4 = *((_QWORD *)this + 5);
  if ( v4 )
  {
    v5 = *(void (__fastcall **)(VirtualDesktopItemCollection *__hidden))(*(_QWORD *)v4 + 72LL);
    if ( v5 == VirtualDesktopItemCollection::Destroy )
      VirtualDesktopItemCollection::Destroy(*((VirtualDesktopItemCollection **)this + 5));
    else
      v5(*((VirtualDesktopItemCollection **)this + 5));
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 7);
  Microsoft::WRL::ComPtr<IVirtualDesktopThumbnailWindowFilter>::InternalRelease((VirtualDesktopThumbnailWindowFilter **)this + 6);
  Microsoft::WRL::ComPtr<IObservableObjectArray>::InternalRelease((char *)this + 40);
  Microsoft::WRL::ComPtr<IVirtualDesktopNotificationService>::InternalRelease((char *)this + 32);
  Microsoft::WRL::ComPtr<IVirtualDesktopManagerPrivate>::InternalRelease((char *)this + 24);
  Microsoft::WRL::ComPtr<IObservableObjectArray>::InternalRelease((char *)this + 16);
  *((_DWORD *)this + 3) = -1073741823;
}
