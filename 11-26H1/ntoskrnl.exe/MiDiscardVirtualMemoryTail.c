/*
 * XREFs of MiDiscardVirtualMemoryTail
 * Callers:
 *     <none>
 * Callees:
 *     MiFreeWsleList
 *     MiReleaseProcessorFlushList
 */

__int64 __fastcall MiDiscardVirtualMemoryTail(__int64 a1, __int64 a2)
{
  ULONG_PTR *v2; // rbx
  ULONG_PTR v3; // r8

  v2 = *(ULONG_PTR **)(a1 + 184);
  v3 = *v2;
  if ( *v2 )
  {
    if ( *(_DWORD *)(v3 + 28) )
    {
      MiFreeWsleList(*(_QWORD *)(a1 + 32), a2, v3, 8);
    }
    MiReleaseProcessorFlushList();
    *v2 = 0LL;
  }
  return 0LL;
}
