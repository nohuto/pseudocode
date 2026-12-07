/*
 * XREFs of MiSharePageGetFlushList
 * Callers:
 *     MiConvertPrivateToProto
 *     MiShareValidPage
 * Callees:
 *     MiGetProcessorFlushList
 *     MiInitializeTbFlushList
 */

__int64 __fastcall MiSharePageGetFlushList(__int64 a1)
{
  __int64 v2; // rcx
  __int64 *ProcessorFlushList; // rcx
  __int64 v5; // rdi

  v2 = *(_QWORD *)(a1 + 112);
  if ( !v2 )
  {
    ProcessorFlushList = *(__int64 **)(a1 + 120);
    v5 = *(_QWORD *)(*(_QWORD *)a1 + 112LL);
    if ( !ProcessorFlushList )
    {
      ProcessorFlushList = MiGetProcessorFlushList();
      *(_QWORD *)(a1 + 120) = ProcessorFlushList;
    }
    *(_DWORD *)(a1 + 128) = 128;
    MiInitializeTbFlushList((__int64)ProcessorFlushList, v5, *((_DWORD *)ProcessorFlushList + 3), 0, 128);
    *(_QWORD *)(a1 + 112) = v2;
  }
  return v2;
}
