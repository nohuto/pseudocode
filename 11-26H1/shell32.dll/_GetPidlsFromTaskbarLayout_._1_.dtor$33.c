/*
 * XREFs of _GetPidlsFromTaskbarLayout_::_1_::dtor$33
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@XZ
 */

void __fastcall GetPidlsFromTaskbarLayout_::_1_::dtor_33(__int64 a1, __int64 a2)
{
  if ( (*(_DWORD *)(a2 + 120) & 8) != 0 )
  {
    *(_DWORD *)(a2 + 120) &= ~8u;
    std::wstring::~wstring((char **)(a2 + 56));
  }
}
