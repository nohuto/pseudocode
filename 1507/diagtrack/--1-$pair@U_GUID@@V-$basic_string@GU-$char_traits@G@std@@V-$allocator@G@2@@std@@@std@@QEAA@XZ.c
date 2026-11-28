/*
 * XREFs of ??1?$pair@U_GUID@@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@QEAA@XZ @ 0x18004C9F0
 * Callers:
 *     _std::map__GUID_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____Microsoft::Diagnostics::EventMetadata::CLookupContext::lessGuid_std::allocator_std::pair__GUID_const__std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short_________::operator[]_::_1_::dtor$1 @ 0x1800E3D7C (_std--map__GUID_std--basic_string_unsigned_short_std--char_traits_unsigned_short__s_ea_1800E3D7C.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall std::pair<_GUID,std::wstring>::~pair<_GUID,std::wstring>(__int64 a1)
{
  __int64 result; // rax

  if ( *(_QWORD *)(a1 + 40) >= 8uLL )
    operator delete(*(void **)(a1 + 16));
  result = 0LL;
  *(_QWORD *)(a1 + 40) = 7LL;
  *(_QWORD *)(a1 + 32) = 0LL;
  *(_WORD *)(a1 + 16) = 0;
  return result;
}
