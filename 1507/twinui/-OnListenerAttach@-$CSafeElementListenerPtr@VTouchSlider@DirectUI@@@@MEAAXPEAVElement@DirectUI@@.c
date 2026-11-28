/*
 * XREFs of ?OnListenerAttach@?$CSafeElementListenerPtr@VTouchSlider@DirectUI@@@@MEAAXPEAVElement@DirectUI@@@Z @ 0x18010C5B0
 * Callers:
 *     <none>
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CSafeElementListenerPtr<DirectUI::TouchSlider>::OnListenerAttach(__int64 a1, __int64 a2)
{
  __int64 (__fastcall ***v2)(_QWORD, __int64); // rsi
  __int64 result; // rax

  v2 = *(__int64 (__fastcall ****)(_QWORD, __int64))(a1 + 16);
  if ( v2 )
  {
    *(_DWORD *)(a1 + 24) = 1;
    result = (**v2)(v2, a2);
    *(_DWORD *)(a1 + 24) = 0;
  }
  return result;
}
