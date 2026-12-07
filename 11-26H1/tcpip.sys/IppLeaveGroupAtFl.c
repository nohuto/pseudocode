/*
 * XREFs of IppLeaveGroupAtFl
 * Callers:
 *     IppDereferenceLocalAddress
 *     IppDereferenceLocalMulticastAddress
 *     IppDereferenceLocalMulticastAddressUnderLock
 * Callees:
 *     _guard_dispatch_icall
 *     IppTraceGroupChangeAtFl
 */

NTSTATUS __fastcall IppLeaveGroupAtFl(__int64 a1)
{
  int v1; // ebx
  NTSTATUS result; // eax
  __int64 v4; // [rsp+30h] [rbp+8h] BYREF

  v1 = *(_DWORD *)(a1 + 216);
  v4 = *(_QWORD *)(a1 + 208);
  result = IppTraceGroupChangeAtFl(0, a1, 0LL, v1);
  while ( v1 > 0 )
  {
    --v1;
    result = (*(__int64 (__fastcall **)(__int64 *))(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 8) + 120LL) + 24LL) + 40LL))(&v4);
  }
  return result;
}
