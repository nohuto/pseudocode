/*
 * XREFs of ??0CDisplayData@@QEAA@XZ @ 0x1800C8F90
 * Callers:
 *     ??$Make@VCDisplayData@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCDisplayData@@@12@XZ @ 0x1800B4D98 (--$Make@VCDisplayData@@@Details@WRL@Microsoft@@YA-AV-$ComPtr@VCDisplayData@@@12@XZ.c)
 * Callees:
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000D550 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     ?Create@?$CDPA_Base@UIDisplaySettingEventHandler@@V?$CTContainer_PolicyRelease@UIDisplaySettingEventHandler@@@@@@QEAAHH@Z @ 0x1800C95B0 (-Create@-$CDPA_Base@UIDisplaySettingEventHandler@@V-$CTContainer_PolicyRelease@UIDisplaySettingE.c)
 */

CDisplayData *__fastcall CDisplayData::CDisplayData(CDisplayData *this)
{
  struct Microsoft::WRL::Details::ModuleBase *v1; // rsi

  v1 = Microsoft::WRL::Details::ModuleBase::module_;
  *((_DWORD *)this + 3) = 1;
  *(_QWORD *)this = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IDisplayData,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::`vftable';
  if ( v1 )
    (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)v1 + 8LL))(v1);
  *((_DWORD *)this + 4) = 0x10000;
  *(_QWORD *)this = &CDisplayData::`vftable';
  *((_WORD *)this + 10) = 0;
  *((_BYTE *)this + 22) = 0;
  *((_QWORD *)this + 5) = 0LL;
  *((_QWORD *)this + 6) = 0LL;
  *((_QWORD *)this + 7) = 0LL;
  *((_QWORD *)this + 8) = 0LL;
  *((_QWORD *)this + 9) = 0LL;
  *((_QWORD *)this + 10) = 0LL;
  *((_DWORD *)this + 27) = -1;
  *((_DWORD *)this + 28) = -1;
  *((_QWORD *)this + 11) = 0LL;
  *((_QWORD *)this + 12) = 0LL;
  *((_DWORD *)this + 26) = 0;
  *((_DWORD *)this + 30) = 0;
  *((_QWORD *)this + 16) = 0LL;
  *((_DWORD *)this + 34) = 0;
  *((_QWORD *)this + 18) = 0LL;
  *((_QWORD *)this + 19) = 0LL;
  CDPA_Base<IDisplaySettingEventHandler,CTContainer_PolicyRelease<IDisplaySettingEventHandler>>::Create();
  return this;
}
