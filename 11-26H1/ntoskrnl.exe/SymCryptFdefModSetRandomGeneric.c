/*
 * XREFs of SymCryptFdefModSetRandomGeneric
 * Callers:
 *     SymCryptModSetRandom
 * Callees:
 *     SymCryptCallbackRandom_HashlibDefault
 *     SymCryptFatal
 *     SymCryptFdefRawAddUint32
 *     SymCryptFdefRawIsLessThan
 *     SymCryptFdefRawSubUint32
 *     SymCryptWipe
 *     xHalTimerWatchdogStop
 */

void __fastcall __noreturn SymCryptFdefModSetRandomGeneric(int *a1, __int64 a2, char a3, __int64 a4, __int64 a5)
{
  int v5; // r14d
  _DWORD *v6; // r12
  unsigned int v11; // edi
  BOOL v12; // ecx
  unsigned int v13; // eax
  __int64 v14; // rax
  __int64 v15; // r8
  __int64 v16; // r9
  __int64 v17; // [rsp+20h] [rbp-38h]
  __int64 v18; // [rsp+68h] [rbp+10h]

  v5 = a1[1];
  v6 = a1 + 32;
  xHalTimerWatchdogStop(a4, a5, (v5 << 8) | 0x40u, a4, v17);
  if ( (a3 & 1) != 0 )
  {
    v11 = 0;
  }
  else
  {
    v11 = 2 - ((a3 & 2) != 0);
  }
  v12 = (a3 & 4) == 0;
  if ( (unsigned int)a1[19] < 3 )
  {
    v12 = 0;
    v13 = *v6 - 1;
    if ( v11 < v13 )
    {
      v13 = v11;
    }
    v11 = v13;
  }
  SymCryptFdefRawSubUint32((__int64)v6, v12 + v11, a4, v5);
  v14 = (unsigned int)(a1[19] + 7) >> 3;
  v18 = (unsigned int)v14;
  SymCryptWipe(a2 + v14, (unsigned int)((v5 << 6) - v14));
  SymCryptCallbackRandom_HashlibDefault(a2, v18, v15, v16);
}
