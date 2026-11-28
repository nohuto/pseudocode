/*
 * XREFs of ??1ForegroundStaging@@QEAA@XZ @ 0x180134B40
 * Callers:
 *     ??1CMultitaskingViewManager@@UEAA@XZ @ 0x180134A5C (--1CMultitaskingViewManager@@UEAA@XZ.c)
 *     ??1CMultitaskingViewServiceProvider@@UEAA@XZ @ 0x18037FCE0 (--1CMultitaskingViewServiceProvider@@UEAA@XZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIForegroundStagingWindow@@@WRL@Microsoft@@IEAAKXZ @ 0x1800F3064 (-InternalRelease@-$ComPtr@UIForegroundStagingWindow@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Destroy@ForegroundStagingWindow@@UEAAXXZ @ 0x180134BA0 (-Destroy@ForegroundStagingWindow@@UEAAXXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

void __fastcall ForegroundStaging::~ForegroundStaging(ForegroundStagingWindow **this, volatile int *a2)
{
  void (__fastcall *v3)(ForegroundStagingWindow *__hidden); // rsi
  volatile int *v4; // rdx

  if ( *this )
  {
    v3 = *(void (__fastcall **)(ForegroundStagingWindow *__hidden))(*(_QWORD *)*this + 32LL);
    if ( v3 == ForegroundStagingWindow::Destroy )
      ForegroundStagingWindow::Destroy(*this);
    else
      v3(*this);
    Microsoft::WRL::ComPtr<IForegroundStagingWindow>::InternalRelease((_DWORD **)this, v4);
  }
  Microsoft::WRL::ComPtr<IForegroundStagingWindow>::InternalRelease((_DWORD **)this, a2);
}
