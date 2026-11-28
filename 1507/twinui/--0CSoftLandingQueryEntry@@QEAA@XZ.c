/*
 * XREFs of ??0CSoftLandingQueryEntry@@QEAA@XZ @ 0x1804B527C
 * Callers:
 *     ??$Make@VCSoftLandingQueryEntry@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCSoftLandingQueryEntry@@@12@XZ @ 0x1804B50CC (--$Make@VCSoftLandingQueryEntry@@@Details@WRL@Microsoft@@YA-AV-$ComPtr@VCSoftLandingQueryEntry@@.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

CSoftLandingQueryEntry *__fastcall CSoftLandingQueryEntry::CSoftLandingQueryEntry(CSoftLandingQueryEntry *this)
{
  struct Microsoft::WRL::Details::ModuleBase *v1; // rsi
  CSoftLandingQueryEntry *result; // rax

  v1 = Microsoft::WRL::Details::ModuleBase::module_;
  *(_QWORD *)this = &Microsoft::WRL::ChainInterfaces<IVirtualDesktopItemInternal,IVirtualDesktopItem,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::`vftable';
  *(_QWORD *)this = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,ISoftLandingQueryEntry,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::`vftable';
  *((_DWORD *)this + 3) = 1;
  if ( v1 )
    (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)v1 + 8LL))(v1);
  *((_DWORD *)this + 5) = -1;
  *((_QWORD *)this + 3) = 0LL;
  *((_QWORD *)this + 4) = 0LL;
  *((_QWORD *)this + 5) = 0LL;
  *(_QWORD *)this = &CSoftLandingQueryEntry::`vftable';
  result = this;
  *((_WORD *)this + 8) = 256;
  return result;
}
