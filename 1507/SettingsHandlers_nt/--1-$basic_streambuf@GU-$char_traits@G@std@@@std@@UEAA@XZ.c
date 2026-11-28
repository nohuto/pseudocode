/*
 * XREFs of ??1?$basic_streambuf@GU?$char_traits@G@std@@@std@@UEAA@XZ @ 0x18020C990
 * Callers:
 *     _std::basic_ostringstream_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short___::basic_ostringstream_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____::_1_::dtor$4 @ 0x18020C64C (_std--basic_ostringstream_unsigned_short_std--char_traits_unsigned_short__std--allo_ea_18020C64C.c)
 *     ??1?$basic_stringbuf@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@UEAA@XZ @ 0x18020C9BC (--1-$basic_stringbuf@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@UEAA@XZ.c)
 *     ??_E?$basic_streambuf@GU?$char_traits@G@std@@@std@@UEAAPEAXI@Z @ 0x18020CD40 (--_E-$basic_streambuf@GU-$char_traits@G@std@@@std@@UEAAPEAXI@Z.c)
 * Callees:
 *     ??_Glocale@std@@QEAAPEAXI@Z @ 0x18020CE40 (--_Glocale@std@@QEAAPEAXI@Z.c)
 */

void **__fastcall std::basic_streambuf<unsigned short>::~basic_streambuf<unsigned short,std::char_traits<unsigned short>>(
        _QWORD *a1)
{
  void **result; // rax
  std::locale *v2; // rcx

  result = &std::basic_streambuf<unsigned short>::`vftable';
  *a1 = &std::basic_streambuf<unsigned short>::`vftable';
  v2 = (std::locale *)a1[12];
  if ( v2 )
    return (void **)std::locale::`scalar deleting destructor'(v2, 1u);
  return result;
}
