/*
 * XREFs of ?_Destroy@?$vector@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$shared_ptr@VCProperty@Diagnostics@Microsoft@@@2@@std@@V?$allocator@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$shared_ptr@VCProperty@Diagnostics@Microsoft@@@2@@std@@@2@@std@@IEAAXPEAU?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$shared_ptr@VCProperty@Diagnostics@Microsoft@@@2@@2@0@Z @ 0x180028B20
 * Callers:
 *     _std::vector_std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____std::shared_ptr_Microsoft::Diagnostics::CProperty____std::allocator_std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____std::shared_ptr_Microsoft::Diagnostics::CProperty_______::_Insert_std::move_iterator_std::_Vector_iterator_std::_Vector_val_std::_Simple_types_std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____std::shared_ptr_Microsoft::Diagnostics::CProperty______________::_1_::catch$0 @ 0x1800E41E0 (_std--vector_std--pair_std--basic_string_unsigned_short_std--char_traits_unsigned_s_ea_1800E41E0.c)
 *     _std::vector_std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____std::shared_ptr_Microsoft::Diagnostics::CProperty____std::allocator_std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____std::shared_ptr_Microsoft::Diagnostics::CProperty_______::_Insert_std::_Vector_const_iterator_std::_Vector_val_std::_Simple_types_std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____std::shared_ptr_Microsoft::Diagnostics::CProperty____________::_1_::catch$0 @ 0x1800E6B80 (_std--vector_std--pair_std--basic_string_unsigned_short_std--char_traits_unsigned_s_ea_1800E6B80.c)
 * Callees:
 *     ??1?$shared_ptr@VIFilter@Diagnostics@Microsoft@@@std@@QEAA@XZ @ 0x180005150 (--1-$shared_ptr@VIFilter@Diagnostics@Microsoft@@@std@@QEAA@XZ.c)
 */

_QWORD *__fastcall std::vector<std::pair<std::wstring,std::shared_ptr<Microsoft::Diagnostics::CProperty>>>::_Destroy(
        __int64 a1,
        _QWORD *a2,
        _QWORD *a3)
{
  _QWORD *v4; // rbx
  _QWORD *result; // rax

  if ( a2 != a3 )
  {
    v4 = a2 + 3;
    do
    {
      std::shared_ptr<Microsoft::Diagnostics::IFilter>::~shared_ptr<Microsoft::Diagnostics::IFilter>(v4 + 1);
      if ( *v4 >= 8uLL )
        operator delete((void *)*(v4 - 3));
      *v4 = 7LL;
      *(v4 - 1) = 0LL;
      *((_WORD *)v4 - 12) = 0;
      v4 += 6;
      result = v4 - 3;
    }
    while ( v4 - 3 != a3 );
  }
  return result;
}
