/*
 * XREFs of MiGetVirtualFaultPageInfo
 * Callers:
 *     MiAllocateWsle
 *     MiDispatchFault
 *     MiIsVirtualizationFaultPrimaryPage
 *     MiLargePageFault
 *     MiMarkVirtualizationFaultPageInfoFailed
 *     MiValidVirtualizationFault
 * Callees:
 *     <none>
 */

__int64 __fastcall MiGetVirtualFaultPageInfo(__int64 a1, unsigned __int64 a2, char a3)
{
  unsigned __int64 *v3; // rax
  unsigned __int64 v6; // rcx
  unsigned __int64 v7; // rdx
  __int64 v8; // r8

  v3 = *(unsigned __int64 **)(a1 + 8);
  v6 = *v3;
  if ( a2 < *v3 || a2 >= v6 + v3[1] )
  {
    return 0LL;
  }
  v7 = a2 - v6;
  v8 = *(_QWORD *)(a1 + 40) + 8 * (v7 >> 12);
  if ( (a3 & 1) != 0 && (*(_DWORD *)(a1 + 56) & 0x100) == 0 && v7 >= 0x1000 )
  {
    return -(__int64)((*(_QWORD *)(v8 - 8) & 0x10000000000000LL) != 0) & v8;
  }
  return v8;
}
