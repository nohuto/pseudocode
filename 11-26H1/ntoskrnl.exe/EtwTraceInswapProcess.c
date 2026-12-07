/*
 * XREFs of EtwTraceInswapProcess
 * Callers:
 *     MmInSwapProcess
 * Callees:
 *     __security_check_cookie
 *     EtwTraceKernelEvent
 */

void __fastcall EtwTraceInswapProcess(__int64 a1)
{
  unsigned __int64 v1; // rax
  unsigned __int64 v2; // [rsp+30h] [rbp-38h] BYREF
  int v3; // [rsp+38h] [rbp-30h]
  int v4; // [rsp+3Ch] [rbp-2Ch]
  _QWORD v5[2]; // [rsp+40h] [rbp-28h] BYREF

  v3 = *(_DWORD *)(a1 + 464);
  v1 = *(_QWORD *)(a1 + 40) & 0xFFFFFFFFFFFFF000uLL;
  v4 = 0;
  v2 = v1;
  v5[1] = 12LL;
  v5[0] = &v2;
  EtwTraceKernelEvent((__int64)v5, 1u, 0x20000800u, 803, 0x601902u);
}
