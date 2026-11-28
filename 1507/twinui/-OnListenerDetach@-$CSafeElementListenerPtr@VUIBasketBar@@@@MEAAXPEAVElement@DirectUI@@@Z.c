/*
 * XREFs of ?OnListenerDetach@?$CSafeElementListenerPtr@VUIBasketBar@@@@MEAAXPEAVElement@DirectUI@@@Z @ 0x18010C530
 * Callers:
 *     <none>
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CSafeElementListenerPtr<UIBasketBar>::OnListenerDetach(__int64 a1, __int64 a2)
{
  __int64 v3; // rsi
  __int64 result; // rax

  if ( *(_QWORD *)(a1 + 8) )
  {
    v3 = *(_QWORD *)(a1 + 16);
    if ( v3 )
    {
      *(_DWORD *)(a1 + 24) = 2;
      result = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v3 + 8LL))(v3, a2);
      *(_DWORD *)(a1 + 24) = 0;
    }
    *(_QWORD *)(a1 + 8) = 0LL;
    *(_QWORD *)(a1 + 16) = 0LL;
  }
  return result;
}
