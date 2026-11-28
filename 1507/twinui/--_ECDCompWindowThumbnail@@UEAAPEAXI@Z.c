/*
 * XREFs of ??_ECDCompWindowThumbnail@@UEAAPEAXI@Z @ 0x180096B90
 * Callers:
 *     <none>
 * Callees:
 *     ??1CDCompAbstractThumbnail@@IEAA@XZ @ 0x18008E630 (--1CDCompAbstractThumbnail@@IEAA@XZ.c)
 *     ?AddThumbnailToUnregister@CSwitchThumbnailDeviceManager@@UEAAXPEAX@Z @ 0x180092CC0 (-AddThumbnailToUnregister@CSwitchThumbnailDeviceManager@@UEAAXPEAX@Z.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

CDCompWindowThumbnail *__fastcall CDCompWindowThumbnail::`vector deleting destructor'(
        CDCompWindowThumbnail *this,
        volatile int *a2)
{
  void *v2; // rbx
  char v3; // r14
  void (__fastcall *v5)(CSwitchThumbnailDeviceManager *, void *); // rbp
  __int64 v6; // rsi

  v2 = (void *)*((_QWORD *)this + 74);
  *(_QWORD *)this = &CDCompWindowThumbnail::`vftable';
  *((_QWORD *)this + 2) = &CDCompWindowThumbnail::`vftable'{for `IDCompThumbnail'};
  *((_QWORD *)this + 3) = &CEmptyThumbnail::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IDCompThumbnailChild,Microsoft::WRL::Details::Nil>,1,0>'};
  v3 = (char)a2;
  if ( v2 )
  {
    v5 = *(void (__fastcall **)(CSwitchThumbnailDeviceManager *, void *))(**((_QWORD **)this + 55) + 112LL);
    if ( v5 == CSwitchThumbnailDeviceManager::AddThumbnailToUnregister )
      CSwitchThumbnailDeviceManager::AddThumbnailToUnregister(*((CSwitchThumbnailDeviceManager **)this + 55), v2);
    else
      v5(*((CSwitchThumbnailDeviceManager **)this + 55), v2);
    *((_QWORD *)this + 74) = 0LL;
  }
  v6 = *((_QWORD *)this + 76);
  if ( v6 )
  {
    *((_QWORD *)this + 76) = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
  }
  *((_DWORD *)this + 143) = -1073741823;
  CDCompAbstractThumbnail::~CDCompAbstractThumbnail(this, a2);
  if ( (v3 & 1) != 0 )
    operator delete(this);
  return this;
}
