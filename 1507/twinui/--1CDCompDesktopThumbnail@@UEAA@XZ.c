/*
 * XREFs of ??1CDCompDesktopThumbnail@@UEAA@XZ @ 0x1802444E0
 * Callers:
 *     ??_ECDCompDesktopThumbnail@@UEAAPEAXI@Z @ 0x1802448D0 (--_ECDCompDesktopThumbnail@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

void __fastcall CDCompDesktopThumbnail::~CDCompDesktopThumbnail(CDCompDesktopThumbnail *this, volatile int *a2)
{
  __int64 v2; // rbp

  v2 = *((_QWORD *)this + 73);
  *(_QWORD *)this = &CDCompDesktopThumbnail::`vftable';
  *((_QWORD *)this + 2) = &CDCompDesktopThumbnail::`vftable'{for `IDCompThumbnail'};
  *((_QWORD *)this + 3) = &CDCompDesktopThumbnail::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IDCompThumbnailChild,Microsoft::WRL::Details::Nil>,1,0>'};
  if ( v2 )
  {
    (*(void (__fastcall **)(_QWORD, __int64))(**((_QWORD **)this + 55) + 112LL))(*((_QWORD *)this + 55), v2);
    *((_QWORD *)this + 73) = 0LL;
  }
  *((_DWORD *)this + 143) = -1073741823;
  CDCompAbstractThumbnail::~CDCompAbstractThumbnail(this, a2);
}
