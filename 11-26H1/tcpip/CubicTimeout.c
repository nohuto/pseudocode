/*
 * XREFs of CubicTimeout @ 0x14004D3BC
 * Callers:
 *     CcmClientTimeout @ 0x140043C74 (CcmClientTimeout.c)
 * Callees:
 *     ChangeHystartState @ 0x14004D4E0 (ChangeHystartState.c)
 */

__int64 __fastcall CubicTimeout(__int64 a1, _DWORD *a2, unsigned int *a3, int a4)
{
  unsigned int v8; // eax
  unsigned int v9; // eax
  __int64 result; // rax

  ChangeHystartState(a1, 2LL, (unsigned int)*a2, *a3);
  v8 = 2 * a4;
  if ( 2 * a4 <= 7 * *a2 / 0xAu )
    v8 = 7 * *a2 / 0xAu;
  *a3 = v8;
  *a2 = a4;
  v9 = *a3;
  *(_DWORD *)(a1 + 20) = *a3;
  *(_DWORD *)(a1 + 16) = v9;
  *(_DWORD *)(a1 + 24) = v9;
  result = 0LL;
  *(_QWORD *)(a1 + 8) = 0LL;
  return result;
}
