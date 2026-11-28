/*
 * XREFs of ??1CPropertySet@Diagnostics@Microsoft@@UEAA@XZ @ 0x18004CD18
 * Callers:
 *     ??_ECPropertySet@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x18004CCE0 (--_ECPropertySet@Diagnostics@Microsoft@@UEAAPEAXI@Z.c)
 *     ??1ITrigger@Diagnostics@Microsoft@@UEAA@XZ @ 0x180092BE8 (--1ITrigger@Diagnostics@Microsoft@@UEAA@XZ.c)
 * Callees:
 *     ?_Tidy@?$vector@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$shared_ptr@VCProperty@Diagnostics@Microsoft@@@2@@std@@V?$allocator@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$shared_ptr@VCProperty@Diagnostics@Microsoft@@@2@@std@@@2@@std@@IEAAXXZ @ 0x180028B88 (-_Tidy@-$vector@U-$pair@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V-$shared_.c)
 */

void __fastcall Microsoft::Diagnostics::CPropertySet::~CPropertySet(void **this)
{
  *this = &Microsoft::Diagnostics::CPropertySet::`vftable';
  if ( (unsigned __int64)this[13] >= 8 )
    operator delete(this[10]);
  this[13] = (void *)7;
  this[12] = 0LL;
  *((_WORD *)this + 40) = 0;
  std::vector<std::pair<std::wstring,std::shared_ptr<Microsoft::Diagnostics::CProperty>>>::_Tidy((__int64)(this + 7));
  std::vector<std::pair<std::wstring,std::shared_ptr<Microsoft::Diagnostics::CProperty>>>::_Tidy((__int64)(this + 4));
  std::vector<std::pair<std::wstring,std::shared_ptr<Microsoft::Diagnostics::CProperty>>>::_Tidy((__int64)(this + 1));
}
