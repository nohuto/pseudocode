/*
 * XREFs of SymCryptFdefModElementGetValue
 * Callers:
 *     SymCryptModElementGetValue
 * Callees:
 *     _guard_dispatch_icall_nop
 *     SymCryptFdefRawGetValue
 *     xHalTimerWatchdogStop
 */

__int64 __fastcall SymCryptFdefModElementGetValue(
        _DWORD *a1,
        __int64 a2,
        _BYTE *a3,
        __int64 a4,
        int a5,
        __int64 a6,
        __int64 a7)
{
  int v7; // esi
  __int64 v12; // rax
  __int64 v14; // [rsp+20h] [rbp-38h]

  v7 = a1[1];
  xHalTimerWatchdogStop(a6, a7, (v7 << 8) | 0x40u, a4, v14);
  v12 = (*(__int64 (__fastcall **)(_DWORD *, __int64, __int64, __int64))((char *)off_1400063D8
                                                                       + ((unsigned int)g_SymCryptModFnsMask & *a1)))(
          a1,
          a2,
          a6,
          a7);
  return SymCryptFdefRawGetValue(v12, v7, a3, a4, a5);
}
