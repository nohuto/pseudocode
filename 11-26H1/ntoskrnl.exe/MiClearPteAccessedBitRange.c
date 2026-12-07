/*
 * XREFs of MiClearPteAccessedBitRange
 * Callers:
 *     MiInitializeSystemPageTable
 * Callees:
 *     MiFlushTbList
 *     MiGetProcessorFlushList
 *     MiInitializeTbFlushList
 *     MiInsertTbFlushEntry
 *     MiReleaseProcessorFlushList
 */

void __fastcall MiClearPteAccessedBitRange(__int64 a1, int a2, volatile signed __int64 *a3)
{
  unsigned __int64 v3; // rdx
  __int64 v4; // rsi
  unsigned int v6; // edi
  __int64 *ProcessorFlushList; // rbx
  unsigned int v8; // r9d

  if ( !a2 )
  {
    v3 = *(_QWORD *)(a1 + 128);
    v4 = (_QWORD)a3 << 25;
    if ( v3 > ((unsigned __int64)a3 & 0xFFFFFFFFFFFFF000uLL | 0xFF8) )
    {
      v3 = (unsigned __int64)a3 & 0xFFFFFFFFFFFFF000uLL | 0xFF8;
    }
    v6 = 0;
    if ( (unsigned __int64)a3 <= v3 )
    {
      do
      {
        if ( (*a3 & 0x21) != 0x21 )
        {
          break;
        }
        if ( (MiFlags & 0x8000000) != 0 )
        {
          _mm_lfence();
        }
        _InterlockedCompareExchange64(a3, *a3 & 0xFFFFFFFFFFFFFFDFuLL, *a3);
        ++v6;
        ++a3;
      }
      while ( (unsigned __int64)a3 <= v3 );
      if ( v6 )
      {
        ProcessorFlushList = MiGetProcessorFlushList();
        MiInitializeTbFlushList(
          (__int64)ProcessorFlushList,
          *(_QWORD *)(a1 + 32),
          *((_DWORD *)ProcessorFlushList + 3),
          0,
          2);
        MiInsertTbFlushEntry((__int64)ProcessorFlushList, v4 >> 16, v6, v8);
        MiFlushTbList((__int64)ProcessorFlushList);
        MiReleaseProcessorFlushList();
      }
    }
  }
}
