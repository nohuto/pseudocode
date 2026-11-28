/*
 * XREFs of _GetPidlsFromTaskbarLayout_::_1_::dtor$33 @ 0x1805D1BA1
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@XZ @ 0x1800695D0 (--1-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@XZ.c)
 */

void __fastcall GetPidlsFromTaskbarLayout_::_1_::dtor_33(__int64 a1, __int64 a2)
{
  if ( (*(_DWORD *)(a2 + 120) & 8) != 0 )
  {
    *(_DWORD *)(a2 + 120) &= ~8u;
    std::wstring::~wstring((void *)(a2 + 56));
  }
}
