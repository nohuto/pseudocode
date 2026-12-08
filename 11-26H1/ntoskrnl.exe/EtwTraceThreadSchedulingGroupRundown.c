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
  unsigned int v4; // r10d
  _SLIST_ENTRY *v5; // rdx
  _QWORD *result; // rax
  __int128 v7; // [rsp+30h] [rbp-38h] BYREF
  struct _EVENT_DATA_DESCRIPTOR v8; // [rsp+40h] [rbp-28h] BYREF

  v4 = a2;
  v5 = (_SLIST_ENTRY *)a1;
  v7 = 0LL;
  if ( a1 == EtwpHostSiloState
    || (result = PsGetServerSiloGlobals(*(_EJOB **)(*(_QWORD *)(a3 + 544) + 1520LL)), (_SLIST_ENTRY *)result[104] == v5) )
  {
    LODWORD(v7) = *(_DWORD *)(a3 + 1296);
    *((_QWORD *)&v7 + 1) = a4;
    v8.Ptr = (ULONGLONG)&v7;
    *(_QWORD *)&v8.Size = 16LL;
    EtwpLogKernelEvent(&v8, v5, v4, 1u, 1377, 0x600102u);
  }
  return result;
}
