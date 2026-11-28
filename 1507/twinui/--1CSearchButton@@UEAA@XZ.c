/*
 * XREFs of ??1CSearchButton@@UEAA@XZ @ 0x18029ADB8
 * Callers:
 *     ??_ECSearchButton@@UEAAPEAXI@Z @ 0x18029AED0 (--_ECSearchButton@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?UninitThread@CDUIResourceManager@@QEAAXXZ @ 0x18005DD14 (-UninitThread@CDUIResourceManager@@QEAAXXZ.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x180075798 (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 */

void __fastcall CSearchButton::~CSearchButton(CSearchButton *this, volatile int *a2)
{
  *(_QWORD *)this = &CSearchButton::`vftable'{for `CGlyphButton'};
  *((_QWORD *)this + 47) = &CSearchButton::`vftable'{for `Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CWRLObjectWithSite,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>'};
  *((_DWORD *)this + 99) = -1073741823;
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((CEdgeUiInput **)this + 48, a2);
  if ( *((int *)this + 100) >= 0 )
  {
    CDUIResourceManager::UninitThread(g_drmLauncherApps);
    *((_DWORD *)this + 100) = -2147024875;
  }
  *(_QWORD *)this = &CGlyphButton::`vftable';
  DirectUI::TouchButton::~TouchButton(this);
}
