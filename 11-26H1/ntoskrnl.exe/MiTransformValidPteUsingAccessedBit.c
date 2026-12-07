/*
 * XREFs of MiTransformValidPteUsingAccessedBit
 * Callers:
 *     MiTradeBootImagePage
 *     MiTransformValidPteInPlace
 * Callees:
 *     MiFlushTbList
 *     MiGetLeafVa
 *     MiGetProcessorFlushList
 *     MiInitializeTbFlushList
 *     MiInsertLargeTbFlushEntry
 *     MiInsertRecursiveTbFlushEntries
 *     MiReleaseProcessorFlushList
 *     MiVaToFlushVm
 */

__int64 __fastcall MiTransformValidPteUsingAccessedBit(
        volatile signed __int64 *a1,
        unsigned __int64 a2,
        signed __int64 a3,
        int a4,
        int a5)
{
  signed __int64 v8; // rbx
  int v9; // eax
  unsigned int v10; // r14d
  signed __int64 v11; // rax
  unsigned __int64 LeafVa; // rax
  struct _LIST_ENTRY **v14; // rsi
  __int64 *ProcessorFlushList; // r13
  __int64 v16; // rcx
  signed __int64 v17; // rax
  int v18; // [rsp+70h] [rbp+8h]

  if ( (MiFlags & 0x8000000) != 0 )
  {
    _mm_lfence();
  }
  v8 = *a1;
  v9 = 0;
  v18 = 0;
  v10 = MiFlags & 0x30000000;
  while ( 1 )
  {
    if ( v8 == a3 )
    {
      return 1LL;
    }
    if ( v10 <= 0x10000000uLL )
    {
      break;
    }
    while ( (v8 & 0x20) != 0 )
    {
      if ( v9 == 15 )
      {
        return 0LL;
      }
      v18 = v9 + 1;
      if ( (MiFlags & 0x8000000) != 0 )
      {
        _mm_lfence();
      }
      v11 = _InterlockedCompareExchange64(a1, v8 & 0xFFFFFFFFFFFFFFDFuLL, v8);
      if ( v8 == v11 )
      {
        LeafVa = MiGetLeafVa(a2);
        v14 = MiVaToFlushVm(LeafVa);
        ProcessorFlushList = MiGetProcessorFlushList();
        MiInitializeTbFlushList((__int64)ProcessorFlushList, (__int64)v14, *((_DWORD *)ProcessorFlushList + 3), 8, a4);
        if ( (v8 & 0x80u) != 0LL )
        {
          MiInsertLargeTbFlushEntry(v16, a5, a2);
        }
        else
        {
          MiInsertRecursiveTbFlushEntries(v16, a5, a2);
        }
        MiFlushTbList((__int64)ProcessorFlushList);
        MiReleaseProcessorFlushList();
        v8 &= ~0x20uLL;
        break;
      }
      if ( v10 == 0x10000000LL && a2 >= 0xFFFFF6FB40000000uLL && a2 <= 0xFFFFF6FB7FFFFFFFuLL && (v11 & 0x80u) == 0LL )
      {
        return 0LL;
      }
      v8 = v11;
LABEL_32:
      v9 = v18;
    }
    if ( (MiFlags & 0x8000000) != 0 )
    {
      _mm_lfence();
    }
    v17 = _InterlockedCompareExchange64(a1, a3, v8);
    if ( v8 == v17 )
    {
      return 1LL;
    }
    v8 = v17;
    v9 = v18;
  }
  if ( v10 && (a2 < 0xFFFFF6FB40000000uLL || a2 > 0xFFFFF6FB7FFFFFFFuLL || (v8 & 0x80u) != 0LL) )
  {
    goto LABEL_32;
  }
  return 0LL;
}
