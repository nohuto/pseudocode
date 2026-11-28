/*
 * XREFs of ??1CDCompWindowThumbnail@@UEAA@XZ @ 0x1801BA5A8
 * Callers:
 *     ??1CDCompAbstractThumbnail@@IEAA@XZ @ 0x18008E630 (--1CDCompAbstractThumbnail@@IEAA@XZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

void __fastcall CDCompWindowThumbnail::~CDCompWindowThumbnail(CDCompWindowThumbnail *this)
{
  __int64 v1; // rbp
  volatile int *v3; // rdx

  v1 = *((_QWORD *)this + 74);
  *(_QWORD *)this = &CDCompWindowThumbnail::`vftable';
  *((_QWORD *)this + 2) = &CDCompWindowThumbnail::`vftable'{for `IDCompThumbnail'};
  *((_QWORD *)this + 3) = &CEmptyThumbnail::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IDCompThumbnailChild,Microsoft::WRL::Details::Nil>,1,0>'};
  if ( v1 )
  {
    (*(void (__fastcall **)(_QWORD, __int64))(**((_QWORD **)this + 55) + 112LL))(*((_QWORD *)this + 55), v1);
    *((_QWORD *)this + 74) = 0LL;
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 76);
  *((_DWORD *)this + 143) = -1073741823;
  CDCompAbstractThumbnail::~CDCompAbstractThumbnail(this, v3);
}
