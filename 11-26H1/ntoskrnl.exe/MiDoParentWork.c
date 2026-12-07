/*
 * XREFs of MiDoParentWork
 * Callers:
 *     MiUseThreads
 * Callees:
 *     MiGetNextAffinityWalker
 *     MiThreadWorker
 *     PsReferencePartitionSafe
 */

void __fastcall MiDoParentWork(__int64 a1)
{
  __int64 v2; // rdi
  int v3; // eax
  __int64 v4; // rcx

  if ( *(_DWORD *)(a1 + 32) )
  {
    v4 = *(_QWORD *)(a1 + 8);
    if ( v4 && !PsReferencePartitionSafe(v4) )
    {
      return;
    }
  }
  else
  {
    *(_QWORD *)(a1 + 8) = 0LL;
  }
  v2 = a1 + 136 * (*(unsigned int *)(a1 + 32) + 4LL);
  *(_DWORD *)(v2 + 44) = -2;
  *(_QWORD *)(v2 + 16) = MiThreadWorker;
  *(_QWORD *)(v2 + 24) = v2;
  *(_QWORD *)v2 = 0LL;
  v3 = *(_DWORD *)(a1 + 16);
  if ( ((v3 & 0x40) != 0 || *(_DWORD *)(a1 + 400))
    && ((v3 & 0x80u) == 0 || !*(_DWORD *)(a1 + 132) && *(_DWORD *)(a1 + 404))
    && (int)MiGetNextAffinityWalker(a1 + 120, v2 + 40) >= 0
    && !*(_DWORD *)(a1 + 132) )
  {
    *(_DWORD *)(v2 + 44) = -1;
  }
  MiThreadWorker(v2);
}
