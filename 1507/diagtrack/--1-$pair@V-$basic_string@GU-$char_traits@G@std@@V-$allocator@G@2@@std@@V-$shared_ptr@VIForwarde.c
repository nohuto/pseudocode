/*
 * XREFs of ??1?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@2@@std@@QEAA@XZ @ 0x180018208
 * Callers:
 *     _Microsoft::Diagnostics::Utils::CopyStateModel_::_1_::dtor$18 @ 0x1800DED1D (_Microsoft--Diagnostics--Utils--CopyStateModel_--_1_--dtor$18.c)
 *     _std::map_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____std::shared_ptr_Microsoft::Diagnostics::IForwarder__std::less_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short______std::allocator_std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____const__std::shared_ptr_Microsoft::Diagnostics::IForwarder_______::operator[]_::_1_::dtor$1 @ 0x1800E379D (_std--map_std--basic_string_unsigned_short_std--char_traits_unsigned_short__std--al_ea_1800E379D.c)
 *     _std::map_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____std::shared_ptr_Microsoft::Diagnostics::IForwarder__std::less_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short______std::allocator_std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____const__std::shared_ptr_Microsoft::Diagnostics::IForwarder_______::operator[]_::_1_::dtor$1_0 @ 0x1800E37BB (_std--map_std--basic_string_unsigned_short_std--char_traits_unsigned_short__std--al_ea_1800E37BB.c)
 *     _Microsoft::Diagnostics::CProperty::ConvertStructureArrayToDictionaryWork_::_1_::dtor$3 @ 0x1800E40CE (_Microsoft--Diagnostics--CProperty--ConvertStructureArrayToDictionaryWork_--_1_--dtor$3.c)
 * Callees:
 *     ??1?$shared_ptr@VIFilter@Diagnostics@Microsoft@@@std@@QEAA@XZ @ 0x180005150 (--1-$shared_ptr@VIFilter@Diagnostics@Microsoft@@@std@@QEAA@XZ.c)
 */

__int64 __fastcall std::pair<std::wstring,std::shared_ptr<Microsoft::Diagnostics::IForwarder>>::~pair<std::wstring,std::shared_ptr<Microsoft::Diagnostics::IForwarder>>(
        __int64 a1)
{
  __int64 result; // rax

  std::shared_ptr<Microsoft::Diagnostics::IFilter>::~shared_ptr<Microsoft::Diagnostics::IFilter>((_QWORD *)(a1 + 32));
  if ( *(_QWORD *)(a1 + 24) >= 8uLL )
    operator delete(*(void **)a1);
  result = 0LL;
  *(_QWORD *)(a1 + 24) = 7LL;
  *(_QWORD *)(a1 + 16) = 0LL;
  *(_WORD *)a1 = 0;
  return result;
}
