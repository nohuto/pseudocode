/*
 * XREFs of _std::make_pair_unsigned_int_const_&___ptr64_Microsoft::Diagnostics::CAppIdMetadata::ProcessInfo_const_&___ptr64__::_1_::dtor$1 @ 0x1800EA67C
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$pair@IUProcessInfo@CAppIdMetadata@Diagnostics@Microsoft@@@std@@QEAA@XZ @ 0x180097114 (--1-$pair@IUProcessInfo@CAppIdMetadata@Diagnostics@Microsoft@@@std@@QEAA@XZ.c)
 */

void __fastcall std::make_pair_unsigned_int_const_____ptr64_Microsoft::Diagnostics::CAppIdMetadata::ProcessInfo_const_____ptr64__::_1_::dtor_1(
        __int64 a1,
        __int64 a2)
{
  if ( (*(_DWORD *)(a2 + 32) & 1) != 0 )
  {
    *(_DWORD *)(a2 + 32) &= ~1u;
    std::pair<unsigned int,Microsoft::Diagnostics::CAppIdMetadata::ProcessInfo>::~pair<unsigned int,Microsoft::Diagnostics::CAppIdMetadata::ProcessInfo>(*(_QWORD *)(a2 + 48));
  }
}
