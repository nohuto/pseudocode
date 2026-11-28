/*
 * XREFs of ?OnListenedPropertyChanging@?$CSafeElementListenerPtr@VUIUNCAutoCompleteList@@@@MEAA_NPEAVElement@DirectUI@@PEBUPropertyInfo@3@HPEAVValue@3@2@Z @ 0x18010C4A0
 * Callers:
 *     <none>
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

char __fastcall CSafeElementListenerPtr<UIUNCAutoCompleteList>::OnListenedPropertyChanging(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        unsigned int a4,
        __int64 a5,
        __int64 a6)
{
  __int64 v6; // rsi
  char result; // al

  v6 = *(_QWORD *)(a1 + 16);
  result = 0;
  if ( v6 )
  {
    *(_DWORD *)(a1 + 24) = 1;
    result = (*(__int64 (__fastcall **)(__int64, __int64, __int64, _QWORD, __int64, __int64))(*(_QWORD *)v6 + 16LL))(
               v6,
               a2,
               a3,
               a4,
               a5,
               a6);
    *(_DWORD *)(a1 + 24) = 0;
  }
  return result;
}
