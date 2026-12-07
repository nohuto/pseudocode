/*
 * XREFs of MmUnmapProtectedKernelPageRange
 * Callers:
 *     PsDispatchIumService
 * Callees:
 *     __security_check_cookie
 *     memset_0
 *     MiFlushTbList
 *     MiGetPteAddress
 *     MiInitializeTbFlushList
 *     MiInsertTbFlushEntry
 *     MiVaToFlushVm
 */

void __fastcall MmUnmapProtectedKernelPageRange(unsigned __int64 a1, __int64 a2)
{
  __int64 PteAddress; // rdi
  struct _LIST_ENTRY **v5; // rax
  _BYTE v6[208]; // [rsp+30h] [rbp-E8h] BYREF

  memset_0(v6, 0, 0xC8uLL);
  PteAddress = MiGetPteAddress(a1);
  v5 = MiVaToFlushVm(a1);
  MiInitializeTbFlushList((__int64)v6, (__int64)v5, 20, 8, 1);
  for ( ; a2; --a2 )
  {
    if ( (*(_QWORD *)PteAddress & 1) != 0 )
    {
      MiInsertTbFlushEntry((__int64)v6, PteAddress << 25 >> 16, 1LL, 0);
      *(_QWORD *)PteAddress = 0LL;
    }
    PteAddress += 8LL;
  }
  MiFlushTbList((__int64)v6);
}
