/*
 * XREFs of RtlpHeapTrkLeakCallback
 * Callers:
 *     <none>
 * Callees:
 *     DbgPrint
 *     RtlpHeapTrkDumpOutstandingAllocs
 *     RtlpHeapTrkDumpStacks
 *     RtlpHeapTrkFindStack
 *     RtlpHeapTrkReportResult
 *     RtlpHeapTrkSyncWithDiagnoser
 *     ZwMapViewOfSection
 */

__int64 __fastcall RtlpHeapTrkLeakCallback(__int64 a1, __int64 a2, unsigned __int64 a3, const void *a4)
{
  __int64 Stack; // rax
  __int64 v8; // rbx
  int v9; // r8d
  ULONG_PTR ViewSize; // [rsp+50h] [rbp-38h] BYREF
  LARGE_INTEGER SectionOffset; // [rsp+58h] [rbp-30h] BYREF
  const void *Src; // [rsp+A0h] [rbp+18h] BYREF

  Src = (const void *)a3;
  ViewSize = 0x10000LL;
  SectionOffset.QuadPart = 0LL;
  if ( !byte_1801C4840 )
  {
    if ( !byte_1801C30CC
      || (byte_1801C30CC = 0,
          _InterlockedExchange(&dword_1801C4844, 1),
          ZwMapViewOfSection(
            SectionHandle,
            (HANDLE)0xFFFFFFFFFFFFFFFFLL,
            &TrkContext,
            0LL,
            0LL,
            &SectionOffset,
            &ViewSize,
            ViewShare,
            0,
            4u) >= 0)
      && TrkContext
      && (*((_DWORD *)TrkContext + 12) = NtCurrentTeb()->ClientId.UniqueProcess, RtlpHeapTrkDumpStacks()) )
    {
      if ( TrkContext )
      {
        if ( a2 )
        {
          Stack = RtlpHeapTrkFindStack((a3 >> 3) | 0xE000000000000000uLL);
          v8 = Stack;
          if ( Stack )
          {
            v9 = *(_DWORD *)(Stack + 20);
          }
          else
          {
            v9 = 0;
          }
          if ( RtlpHeapTrkReportResult(0x20uLL, 2 - (Stack != 0), v9, (__int64)a4, &Src, 8uLL) && v8 )
          {
            if ( NtCurrentPeb()->Ldr )
            {
              DbgPrint("HEAP[%wZ]: ", &NtCurrentPeb()->Ldr->InLoadOrderModuleList.Flink[5].Blink);
            }
            else
            {
              DbgPrint("HEAP: ");
            }
            DbgPrint(
              " Leaked Block 0x%p size 0x%p (stack %p depth %u)\n",
              Src,
              a4,
              (const void *)(v8 + 24),
              *(unsigned __int16 *)(v8 + 16));
          }
        }
        else
        {
          RtlpHeapTrkDumpOutstandingAllocs();
          if ( *((_DWORD *)TrkContext + 15) )
          {
            if ( !RtlpHeapTrkSyncWithDiagnoser() )
            {
              return 0LL;
            }
            *((_DWORD *)TrkContext + 15) = 0;
            dword_1801C30C8 = 0;
          }
          RtlpHeapTrkSyncWithDiagnoser();
        }
      }
    }
  }
  return 0LL;
}
