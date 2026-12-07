/*
 * XREFs of _CTypeAheadSearchHistorySettings::ClearSearchHistory_::_1_::dtor$5
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CAutoHandle@PEAUHKEY__@@@@QEAA@XZ
 */

int __fastcall CTypeAheadSearchHistorySettings::ClearSearchHistory_::_1_::dtor_5(__int64 a1, __int64 a2)
{
  return CAutoHandle<HKEY__ *>::~CAutoHandle<HKEY__ *>((HKEY *)(a2 + 48));
}
