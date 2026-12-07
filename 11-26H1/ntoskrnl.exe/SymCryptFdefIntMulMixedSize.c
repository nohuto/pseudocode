/*
 * XREFs of SymCryptFdefIntMulMixedSize
 * Callers:
 *     SymCryptIntMulMixedSize
 * Callees:
 *     SymCryptFdefRawMul
 *     SymCryptWipe
 *     xHalTimerWatchdogStop
 */

__int64 __fastcall SymCryptFdefIntMulMixedSize(__int64 a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5)
{
  unsigned int v5; // esi
  unsigned int v7; // ebp
  unsigned int v8; // r15d
  __int64 result; // rax
  __int64 v12; // [rsp+20h] [rbp-48h]

  v5 = *(_DWORD *)(a3 + 4);
  v7 = *(_DWORD *)(a1 + 4);
  v8 = *(_DWORD *)(a2 + 4);
  xHalTimerWatchdogStop(a4, a5, 16 * v5, a4, v12);
  SymCryptFdefRawMul((unsigned __int64 *)(a1 + 32), v7, (unsigned __int64 *)(a2 + 32), v8, (_QWORD *)(a3 + 32));
  result = v8 + v7;
  if ( (unsigned int)result < v5 )
  {
    return SymCryptWipe(a3 + ((4LL * (unsigned int)(16 * result)) | 0x20), (v5 - v8 - v7) << 6);
  }
  return result;
}
