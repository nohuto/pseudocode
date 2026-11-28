/*
 * XREFs of ?OnListenedEvent@?$CSafeElementListenerPtr@VTouchHWNDElement@DirectUI@@@@MEAAXPEAVElement@DirectUI@@PEAUEvent@3@@Z @ 0x180416110
 * Callers:
 *     <none>
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

_UNKNOWN **__fastcall CSafeElementListenerPtr<DirectUI::TouchHWNDElement>::OnListenedEvent(
        __int64 a1,
        __int64 a2,
        __int64 a3)
{
  _UNKNOWN **result; // rax
  __int64 v4; // rsi
  _UNKNOWN *retaddr; // [rsp+28h] [rbp+0h] BYREF

  result = &retaddr;
  v4 = *(_QWORD *)(a1 + 16);
  if ( v4 )
  {
    *(_DWORD *)(a1 + 24) = 1;
    result = (_UNKNOWN **)(*(__int64 (__fastcall **)(__int64, __int64, __int64))(*(_QWORD *)v4 + 40LL))(v4, a2, a3);
    *(_DWORD *)(a1 + 24) = 0;
  }
  return result;
}
