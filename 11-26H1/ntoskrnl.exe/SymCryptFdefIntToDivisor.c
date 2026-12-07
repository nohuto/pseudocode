/*
 * XREFs of SymCryptFdefIntToDivisor
 * Callers:
 *     SymCryptIntToDivisor
 * Callees:
 *     SymCryptFdefIntCopy
 *     SymCryptIntBitsizeOfValue
 *     SymCryptIntSetValueUint32
 *     xHalTimerWatchdogStop
 */

__int64 __fastcall SymCryptFdefIntToDivisor(__int64 a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5, __int64 a6)
{
  int v8; // ebx
  unsigned int v9; // r9d
  unsigned int v10; // r8d
  unsigned int v11; // r10d
  unsigned int v12; // r8d
  unsigned __int64 v13; // rdx
  __int64 i; // r11
  __int64 v15; // rcx
  __int64 result; // rax
  __int64 v17; // [rsp+20h] [rbp-8h]

  xHalTimerWatchdogStop(a5, a6, (unsigned int)(16 * *(_DWORD *)(a1 + 4)), a4, v17);
  SymCryptFdefIntCopy(a1, a2 + 32);
  v8 = SymCryptIntBitsizeOfValue(a2 + 32);
  if ( !v8 )
  {
    SymCryptIntSetValueUint32(1, a2 + 32);
  }
  *(_DWORD *)(a2 + 12) = v8;
  v9 = (unsigned int)(v8 + 31) >> 5;
  v10 = 0;
  v11 = 0x80000000;
  do
  {
    v12 = v11 | v10;
    v13 = 0LL;
    for ( i = 0LL; (unsigned int)i < v9; v13 = v15 + ((v15 * v12 + v13) >> 32) )
    {
      v15 = *(unsigned int *)(a2 + 4 * i + 64);
      i = (unsigned int)(i + 1);
    }
    v10 = v11 & -((v13 >> (((v8 - 1) & 0x1Fu) + 1)) & 1) ^ v12;
    v11 >>= 1;
  }
  while ( v11 );
  result = v10;
  *(_QWORD *)(a2 + 24) = v10;
  return result;
}
