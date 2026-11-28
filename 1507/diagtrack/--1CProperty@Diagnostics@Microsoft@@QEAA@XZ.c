/*
 * XREFs of ??1CProperty@Diagnostics@Microsoft@@QEAA@XZ @ 0x18004E364
 * Callers:
 *     ?ParseSettings@CSettingsManager@Diagnostics@Microsoft@@AEAAJAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_N@Z @ 0x1800230E4 (-ParseSettings@CSettingsManager@Diagnostics@Microsoft@@AEAAJAEAV-$basic_string@GU-$char_traits@G.c)
 *     ??_GCProperty@Diagnostics@Microsoft@@QEAAPEAXI@Z @ 0x180026FC8 (--_GCProperty@Diagnostics@Microsoft@@QEAAPEAXI@Z.c)
 *     ?_Destroy@?$_Ref_count@VCProperty@Diagnostics@Microsoft@@@std@@EEAAXXZ @ 0x180027000 (-_Destroy@-$_Ref_count@VCProperty@Diagnostics@Microsoft@@@std@@EEAAXXZ.c)
 *     ?_Destroy@?$_Ref_count_obj@VCProperty@Diagnostics@Microsoft@@@std@@EEAAXXZ @ 0x18004DAF0 (-_Destroy@-$_Ref_count_obj@VCProperty@Diagnostics@Microsoft@@@std@@EEAAXXZ.c)
 *     _Microsoft::Diagnostics::CSettingsManager::ParseSettings_::_1_::dtor$1 @ 0x1800E01DA (_Microsoft--Diagnostics--CSettingsManager--ParseSettings_--_1_--dtor$1.c)
 * Callees:
 *     ?_Tidy@?$vector@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$shared_ptr@VCProperty@Diagnostics@Microsoft@@@2@@std@@V?$allocator@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$shared_ptr@VCProperty@Diagnostics@Microsoft@@@2@@std@@@2@@std@@IEAAXXZ @ 0x180028B88 (-_Tidy@-$vector@U-$pair@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V-$shared_.c)
 */

void __fastcall Microsoft::Diagnostics::CProperty::~CProperty(Microsoft::Diagnostics::CProperty *this)
{
  __int64 v1; // rdi
  __int64 v3; // rsi

  v1 = *((_QWORD *)this + 4);
  if ( v1 )
  {
    v3 = *((_QWORD *)this + 5);
    while ( v1 != v3 )
    {
      std::vector<std::pair<std::wstring,std::shared_ptr<Microsoft::Diagnostics::CProperty>>>::_Tidy(v1);
      v1 += 24LL;
    }
    operator delete(*((void **)this + 4));
    *((_QWORD *)this + 4) = 0LL;
    *((_QWORD *)this + 5) = 0LL;
    *((_QWORD *)this + 6) = 0LL;
  }
  std::vector<PropertyKey>::_Tidy((char *)this + 8);
}
