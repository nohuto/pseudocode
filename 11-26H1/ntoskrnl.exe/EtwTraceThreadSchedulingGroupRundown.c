/*
 * XREFs of EtwTraceThreadSchedulingGroupRundown
 * Callers:
 *     KiTraceSchedulingGroupRundown
 * Callees:
 *     __security_check_cookie
 *     EtwpLogKernelEvent
 *     PsGetServerSiloGlobals
 */

_QWORD *__fastcall EtwTraceThreadSchedulingGroupRundown(__int64 a1, int a2, __int64 a3, __int64 a4)
{
  int v4; // r10d
  __int64 v5; // rdx
  _QWORD *result; // rax
  __int128 v7; // [rsp+30h] [rbp-38h] BYREF
  _QWORD v8[2]; // [rsp+40h] [rbp-28h] BYREF

  v4 = a2;
  LODWORD(v5) = a1;
  v7 = 0LL;
  if ( a1 == EtwpHostSiloState
    || (result = PsGetServerSiloGlobals(*(_QWORD *)(*(_QWORD *)(a3 + 544) + 1520LL)), result[104] == v5) )
  {
    LODWORD(v7) = *(_DWORD *)(a3 + 1296);
    *((_QWORD *)&v7 + 1) = a4;
    v8[0] = &v7;
    v8[1] = 16LL;
    return (_QWORD *)EtwpLogKernelEvent((unsigned int)v8, v5, v4, 1, 1377, 6291714);
  }
  return result;
}
