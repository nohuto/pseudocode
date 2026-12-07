/*
 * XREFs of SymCryptFdefModElementSetValueNegUint32
 * Callers:
 *     SymCryptModElementSetValueNegUint32
 * Callees:
 *     _guard_dispatch_icall_nop
 *     SymCryptFdefRawSubUint32
 *     SymCryptWipe
 *     xHalTimerWatchdogStop
 */

__int64 __fastcall SymCryptFdefModElementSetValueNegUint32(
        unsigned int a1,
        _DWORD *a2,
        __int64 a3,
        __int64 a4,
        __int64 a5)
{
  int v5; // edi
  unsigned int v10; // ecx
  __int64 v12; // [rsp+20h] [rbp-38h]

  v5 = a2[1];
  xHalTimerWatchdogStop(a4, a5, (v5 << 8) | 0x40u, a4, v12);
  if ( a2[19] <= 0x20u )
  {
    v10 = a2[32];
    if ( a1 >= v10 )
    {
      a1 %= v10;
    }
  }
  if ( a1 )
  {
    SymCryptFdefRawSubUint32((__int64)(a2 + 32), a1, a3, v5);
  }
  else
  {
    SymCryptWipe(a3, (unsigned int)(v5 << 6));
  }
  return (*(__int64 (__fastcall **)(_DWORD *, __int64, __int64, __int64))((char *)off_1400063D0
                                                                        + ((unsigned int)g_SymCryptModFnsMask & *a2)))(
           a2,
           a3,
           a4,
           a5);
}
