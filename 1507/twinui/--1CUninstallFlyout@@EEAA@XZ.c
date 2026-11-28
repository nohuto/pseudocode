/*
 * XREFs of ??1CUninstallFlyout@@EEAA@XZ @ 0x1802C55C8
 * Callers:
 *     ??_ECUninstallFlyout@@EEAAPEAXI@Z @ 0x1802C570C (--_ECUninstallFlyout@@EEAAPEAXI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIFrameTaskManager@@@WRL@Microsoft@@IEAAKXZ @ 0x1800B7A9C (-InternalRelease@-$ComPtr@UIFrameTaskManager@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Unassign@?$CSafeElementPtr@VElement@DirectUI@@@@QEAAXXZ @ 0x180110540 (-Unassign@-$CSafeElementPtr@VElement@DirectUI@@@@QEAAXXZ.c)
 *     ??1UninstallEntry@@QEAA@XZ @ 0x1802C56D4 (--1UninstallEntry@@QEAA@XZ.c)
 *     ?Unassign@?$CSafeElementPtr@VModernProgressRing@DirectUI@@@@QEAAXXZ @ 0x180347DA4 (-Unassign@-$CSafeElementPtr@VModernProgressRing@DirectUI@@@@QEAAXXZ.c)
 */

void __fastcall CUninstallFlyout::~CUninstallFlyout(CUninstallFlyout *this)
{
  _QWORD *v2; // rcx
  unsigned __int64 v3; // rdi
  __int64 v4; // rsi
  unsigned __int64 v5; // rdi
  __int64 v6; // rsi

  *(_QWORD *)this = &CUninstallFlyout::`vftable'{for `DirectUI::IElementListener'};
  *((_QWORD *)this + 1) = &CUninstallFlyout::`vftable'{for `Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IAppUninstallFlyout,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>'};
  v2 = (_QWORD *)((char *)this + 152);
  *v2 = &CSafeElementPtr<DirectUI::TouchSlider>::`vftable';
  CSafeElementPtr<DirectUI::Element>::Unassign((__int64)v2);
  *((_QWORD *)this + 17) = &CSafeElementPtr<DirectUI::TouchSlider>::`vftable';
  CSafeElementPtr<DirectUI::ModernProgressRing>::Unassign((char *)this + 136);
  if ( *((_QWORD *)this + 13) )
  {
    v3 = 0LL;
    if ( *((_QWORD *)this + 14) )
    {
      v4 = 0LL;
      do
      {
        UninstallEntry::~UninstallEntry((UninstallEntry *)(v4 + *((_QWORD *)this + 13)));
        ++v3;
        v4 += 80LL;
      }
      while ( v3 < *((_QWORD *)this + 14) );
    }
    CoTaskMemFree(*((LPVOID *)this + 13));
    *((_QWORD *)this + 13) = 0LL;
  }
  *((_QWORD *)this + 14) = 0LL;
  *((_QWORD *)this + 16) = 0LL;
  if ( *((_QWORD *)this + 9) )
  {
    v5 = 0LL;
    if ( *((_QWORD *)this + 10) )
    {
      v6 = 0LL;
      do
      {
        UninstallEntry::~UninstallEntry((UninstallEntry *)(v6 + *((_QWORD *)this + 9)));
        ++v5;
        v6 += 80LL;
      }
      while ( v5 < *((_QWORD *)this + 10) );
    }
    CoTaskMemFree(*((LPVOID *)this + 9));
    *((_QWORD *)this + 9) = 0LL;
  }
  *((_QWORD *)this + 10) = 0LL;
  *((_QWORD *)this + 12) = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 8);
  Microsoft::WRL::ComPtr<IFrameTaskManager>::InternalRelease((__int64 *)this + 7);
  *((_DWORD *)this + 5) = -1073741823;
}
