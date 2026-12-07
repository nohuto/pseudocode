/*
 * XREFs of EtwTraceJobAssignProcess
 * Callers:
 *     NtAssignProcessToJobObject
 *     PspAssignProcessToJobList
 * Callees:
 *     __security_check_cookie
 *     EtwTraceKernelEvent
 */

void __fastcall EtwTraceJobAssignProcess(__int64 a1, __int64 a2, int a3)
{
  int v3; // r9d
  __int128 v4; // xmm0
  _QWORD v5[2]; // [rsp+30h] [rbp-40h] BYREF
  __int128 v6; // [rsp+40h] [rbp-30h] BYREF
  int v7; // [rsp+50h] [rbp-20h]
  int v8; // [rsp+54h] [rbp-1Ch]
  int v9; // [rsp+58h] [rbp-18h]

  v6 = 0uLL;
  v3 = 0;
  if ( a2 )
  {
    v3 = *(_DWORD *)(a2 + 464);
  }
  if ( a1 )
  {
    v4 = *(_OWORD *)(a1 + 1472);
    v7 = *(_DWORD *)(a1 + 1468);
    v6 = v4;
  }
  else
  {
    v7 = 0;
  }
  v8 = v3;
  v9 = a3;
  v5[0] = &v6;
  v5[1] = 28LL;
  EtwTraceKernelEvent((__int64)v5, 1u, 0x80000u, 1827, 0x601904u);
}
