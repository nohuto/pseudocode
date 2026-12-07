/*
 * XREFs of MiAddVaToProtectFlushList
 * Callers:
 *     MiProtectNonPagedPool
 *     MiProtectPagedPool
 * Callees:
 *     MiGetProcessorFlushList
 *     MiInitializeTbFlushList
 *     MiInsertTbFlushEntry
 */

void __fastcall MiAddVaToProtectFlushList(__int64 a1, __int64 a2, __int64 *a3)
{
  unsigned __int64 v5; // rdi
  __int64 *ProcessorFlushList; // rax
  int v7; // r8d

  v5 = a2 << 25 >> 16;
  if ( !*a3 )
  {
    ProcessorFlushList = (__int64 *)a3[1];
    if ( !ProcessorFlushList )
    {
      ProcessorFlushList = MiGetProcessorFlushList();
      a3[1] = (__int64)ProcessorFlushList;
    }
    v7 = *((_DWORD *)ProcessorFlushList + 3);
    *a3 = (__int64)ProcessorFlushList;
    MiInitializeTbFlushList((__int64)ProcessorFlushList, a1, v7, 0, 32);
  }
  MiInsertTbFlushEntry(*a3, v5, 1LL, 0);
}
