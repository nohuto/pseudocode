/*
 * XREFs of SymCryptFdefModNegGeneric
 * Callers:
 *     <none>
 * Callees:
 *     SymCryptFdefRawIsEqualUint32
 *     SymCryptFdefRawSub
 *     xHalTimerWatchdogStop
 */

_BOOL8 __fastcall SymCryptFdefModNegGeneric(__int64 a1, _DWORD *a2, _QWORD *a3, __int64 a4, __int64 a5)
{
  int v5; // r14d
  int IsEqualUint32; // esi
  _BOOL8 result; // rax
  __int64 v11; // rcx
  unsigned int v12; // r14d
  int v13; // esi
  __int64 v14; // [rsp+20h] [rbp-28h]

  v5 = *(_DWORD *)(a1 + 4);
  xHalTimerWatchdogStop(a4, a5, (v5 << 8) | 0x40u, a4, v14);
  IsEqualUint32 = SymCryptFdefRawIsEqualUint32(a2, v5, 0);
  result = SymCryptFdefRawSub((unsigned __int64 *)(a1 + 128), a2, a3, v5);
  v11 = 0LL;
  v12 = 16 * v5;
  if ( v12 )
  {
    v13 = ~IsEqualUint32;
    do
    {
      *((_DWORD *)a3 + v11) &= v13;
      v11 = (unsigned int)(v11 + 1);
    }
    while ( (unsigned int)v11 < v12 );
  }
  return result;
}
