/*
 * XREFs of IppLeaveGroupAtFl @ 0x140021834
 * Callers:
 *     IppDereferenceLocalMulticastAddressUnderLock @ 0x14001D930 (IppDereferenceLocalMulticastAddressUnderLock.c)
 *     IppDereferenceLocalMulticastAddress @ 0x140021270 (IppDereferenceLocalMulticastAddress.c)
 *     IppDereferenceLocalAddress @ 0x140059DC0 (IppDereferenceLocalAddress.c)
 * Callees:
 *     IppTraceGroupChangeAtFl @ 0x140021B64 (IppTraceGroupChangeAtFl.c)
 *     _guard_dispatch_icall @ 0x1401C5C10 (_guard_dispatch_icall.c)
 */

__int64 __fastcall IppLeaveGroupAtFl(__int64 a1)
{
  int v1; // ebx
  __int64 result; // rax
  __int64 v4; // [rsp+30h] [rbp+8h] BYREF

  v1 = *(_DWORD *)(a1 + 216);
  v4 = *(_QWORD *)(a1 + 208);
  result = IppTraceGroupChangeAtFl(0LL, a1, 0LL, (unsigned int)v1);
  while ( v1 > 0 )
  {
    --v1;
    result = (*(__int64 (__fastcall **)(__int64 *))(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 8) + 120LL) + 24LL) + 40LL))(&v4);
  }
  return result;
}
