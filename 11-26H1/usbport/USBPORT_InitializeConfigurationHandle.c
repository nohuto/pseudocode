/*
 * XREFs of USBPORT_InitializeConfigurationHandle @ 0x180042DC0
 * Callers:
 *     USBPORT_SelectConfiguration @ 0x180042E70 (USBPORT_SelectConfiguration.c)
 * Callees:
 *     memmove @ 0x1800454C0 (memmove.c)
 */

_QWORD *__fastcall USBPORT_InitializeConfigurationHandle(__int64 a1, __int64 a2, unsigned __int16 *a3)
{
  size_t v3; // rdi
  _QWORD *v6; // rsi
  _QWORD *Pool2; // rax
  _QWORD *v8; // rbx

  v3 = a3[1];
  if ( (unsigned int)v3 < 9 )
    return 0LL;
  v6 = 0LL;
  Pool2 = (_QWORD *)ExAllocatePool2(64LL, v3 + 32, 1885500277LL);
  v8 = Pool2;
  if ( Pool2 )
  {
    Pool2[3] = Pool2 + 2;
    Pool2[2] = Pool2 + 2;
    v6 = Pool2;
    Pool2[1] = Pool2 + 4;
    memmove(Pool2 + 4, a3, v3);
    *(_WORD *)(v8[1] + 2LL) = v3;
    *(_DWORD *)v8 = 1214735939;
  }
  return v6;
}
