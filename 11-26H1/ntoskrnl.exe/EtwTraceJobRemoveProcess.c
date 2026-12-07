/*
 * XREFs of EtwTraceJobRemoveProcess
 * Callers:
 *     PspRemoveProcessFromJobChain
 * Callees:
 *     __security_check_cookie
 *     EtwTraceKernelEvent
 */

__int64 __fastcall EtwTraceJobRemoveProcess(__int64 a1, unsigned int a2, int a3)
{
  __int64 v3; // rax
  __int128 v5; // [rsp+30h] [rbp-40h] BYREF
  __int128 v6; // [rsp+40h] [rbp-30h]
  _QWORD v7[2]; // [rsp+50h] [rbp-20h] BYREF

  v5 = 0LL;
  v6 = 0LL;
  if ( a1 && (v3 = *(_QWORD *)(a1 + 672), LODWORD(a1) = *(_DWORD *)(a1 + 464), v3) )
  {
    LODWORD(v6) = *(_DWORD *)(v3 + 1468);
  }
  else
  {
    LODWORD(v6) = 0;
  }
  *(_QWORD *)((char *)&v6 + 4) = __PAIR64__(a2, a1);
  HIDWORD(v6) = a3;
  v7[0] = &v5;
  v7[1] = 32LL;
  return EtwTraceKernelEvent((unsigned int)v7, 1, 0x80000, 1828, 6297860);
}
