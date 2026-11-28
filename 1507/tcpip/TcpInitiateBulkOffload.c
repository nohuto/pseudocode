/*
 * XREFs of TcpInitiateBulkOffload @ 0x1C012C910
 * Callers:
 *     OlmOffloadConnections @ 0x1C01241B4 (OlmOffloadConnections.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00B40B0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall TcpInitiateBulkOffload(__int64 *a1)
{
  __int64 v2; // rcx
  __int64 result; // rax
  __int64 v4; // rcx

  v2 = *a1;
  if ( v2 )
    result = (*(__int64 (**)(void))(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v2 + 64) + 16LL) + 48LL) + 104LL))();
  v4 = a1[1];
  if ( v4 )
    return (*(__int64 (**)(void))(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v4 + 64) + 16LL) + 48LL) + 104LL))();
  return result;
}
