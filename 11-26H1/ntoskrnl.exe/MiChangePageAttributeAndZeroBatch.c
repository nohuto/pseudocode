/*
 * XREFs of MiChangePageAttributeAndZeroBatch
 * Callers:
 *     MiFindLargePageMemory
 *     MiInitializeMdlOneNodeBatchPages
 * Callees:
 *     MiChangePageAttributeBatch
 *     MiDereferencePageChains
 *     MiUseThreads
 */

void __fastcall MiChangePageAttributeAndZeroBatch(__int64 a1, __int64 a2, int a3)
{
  int v6; // edi

  if ( a2 )
  {
    v6 = (*(_DWORD *)(a2 + 16) >> 2) & 1;
  }
  else
  {
    v6 = KeGetCurrentIrql() == 2;
  }
  if ( *(_QWORD *)a1 != 0x7FFFFFFFFFLL )
  {
    *(_DWORD *)(a1 + 8) = a3;
    *(_BYTE *)(a1 + 12) = 0;
    *(_QWORD *)(a1 + 16) = 0LL;
    MiChangePageAttributeBatch(a1, v6);
  }
  if ( a2 )
  {
    if ( *(_QWORD *)(a1 + 48) != 0x7FFFFFFFFFLL )
    {
      *(_DWORD *)(a1 + 56) = 1;
      *(_BYTE *)(a1 + 60) = 1;
      *(_QWORD *)(a1 + 64) = 0LL;
      MiChangePageAttributeBatch(a1 + 48, v6);
    }
    if ( *(_DWORD *)(a2 + 40) )
    {
      *(_DWORD *)(a2 + 16) |= 0x200u;
      *(_QWORD *)(a2 + 504) = MiZeroChainWorker;
      MiUseThreads(a2);
    }
    MiDereferencePageChains((volatile signed __int32 *)a2);
    if ( *(_QWORD *)(a1 + 48) != 0x7FFFFFFFFFLL )
    {
      *(_DWORD *)(a1 + 56) = 3;
      *(_BYTE *)(a1 + 60) = 0;
      *(_QWORD *)(a1 + 64) = 0LL;
      MiChangePageAttributeBatch(a1 + 48, v6);
    }
    if ( *(_QWORD *)(a1 + 72) != 0x7FFFFFFFFFLL )
    {
      *(_DWORD *)(a1 + 80) = 3;
      *(_BYTE *)(a1 + 84) = 0;
      *(_QWORD *)(a1 + 88) = 0LL;
      MiChangePageAttributeBatch(a1 + 72, v6);
    }
    if ( *(_QWORD *)(a1 + 24) != 0x7FFFFFFFFFLL )
    {
      *(_DWORD *)(a1 + 32) = a3;
      *(_BYTE *)(a1 + 36) = 0;
      *(_QWORD *)(a1 + 40) = 0LL;
      MiChangePageAttributeBatch(a1 + 24, v6);
    }
  }
}
