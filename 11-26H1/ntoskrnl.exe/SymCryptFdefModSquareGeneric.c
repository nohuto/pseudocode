/*
 * XREFs of SymCryptFdefModSquareGeneric
 * Callers:
 *     <none>
 * Callees:
 *     SymCryptFdefRawDivMod
 *     SymCryptFdefRawSquare
 *     xHalTimerWatchdogStop
 */

void __fastcall SymCryptFdefModSquareGeneric(
        __int64 a1,
        unsigned __int64 *a2,
        void *a3,
        unsigned __int64 *a4,
        __int64 a5)
{
  unsigned int v5; // esi
  void *v10; // [rsp+20h] [rbp-58h]

  v5 = *(_DWORD *)(a1 + 4);
  xHalTimerWatchdogStop((__int64)a4, a5, (v5 << 8) | 0x40, (__int64)a4, (__int64)v10);
  SymCryptFdefRawSquare(a2, v5, a4);
  SymCryptFdefRawDivMod(a4, 2 * v5, (_DWORD *)(a1 + 64), 0LL, a3, &a4[16 * v5], a5 - (v5 << 7));
}
