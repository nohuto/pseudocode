/*
 * XREFs of SymCryptFdefModElementSetValueGeneric
 * Callers:
 *     SymCryptModElementSetValue
 * Callees:
 *     SymCryptFdefRawDivMod
 *     SymCryptFdefRawSetValue
 *     xHalTimerWatchdogStop
 */

__int64 __fastcall SymCryptFdefModElementSetValueGeneric(
        unsigned __int8 *a1,
        __int64 a2,
        int a3,
        __int64 a4,
        void *Src,
        _QWORD *a6,
        __int64 a7)
{
  int v7; // r14d
  __int64 result; // rax
  void *v13; // [rsp+20h] [rbp-68h]

  v7 = *(_DWORD *)(a4 + 4);
  xHalTimerWatchdogStop((__int64)a6, a7, (v7 << 8) | 0x40u, a4, (__int64)v13);
  result = SymCryptFdefRawSetValue(a1, a2, a3, (__int64)Src, v7);
  if ( !(_DWORD)result )
  {
    SymCryptFdefRawDivMod(Src, v7, (_DWORD *)(a4 + 64), 0LL, Src, a6, a7);
    return 0LL;
  }
  return result;
}
