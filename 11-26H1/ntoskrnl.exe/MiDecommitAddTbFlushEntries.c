/*
 * XREFs of MiDecommitAddTbFlushEntries
 * Callers:
 *     MiDecommitLargePte
 *     MiDeleteLargeUserPde
 *     MiDeleteVa
 * Callees:
 *     MiGetProcessorFlushList
 *     MiInitializeTbFlushList
 *     MiInsertLargeTbFlushEntry
 *     MiInsertTbFlushEntry
 */

void __fastcall MiDecommitAddTbFlushEntries(__int64 a1, __int64 a2, int a3, unsigned __int64 a4)
{
  __int64 v4; // rdi
  unsigned __int64 v9; // rsi
  __int64 *ProcessorFlushList; // rax
  __int64 v11; // rdx

  if ( a4 )
  {
    v4 = *(_QWORD *)(a1 + 16);
    if ( !v4 )
    {
      ProcessorFlushList = MiGetProcessorFlushList();
      v11 = *(_QWORD *)(a1 + 32);
      *(_QWORD *)(a1 + 16) = ProcessorFlushList;
      v4 = (__int64)ProcessorFlushList;
      MiInitializeTbFlushList((__int64)ProcessorFlushList, v11, *((_DWORD *)ProcessorFlushList + 3), 0, 1);
    }
    if ( a3 )
    {
      v9 = 0LL;
      do
      {
        MiInsertLargeTbFlushEntry(v4, a3, a2 + 8 * v9++);
      }
      while ( v9 < a4 );
    }
    else
    {
      MiInsertTbFlushEntry(v4, a2 << 25 >> 16, a4, 0);
    }
  }
}
