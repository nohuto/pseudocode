/*
 * XREFs of MiMirrorBrownPhase
 * Callers:
 *     MmDuplicateMemory
 * Callees:
 *     MiMirrorBrownPhasePartition
 *     PsGetNextPartition
 *     PsQuitNextPartition
 */

__int64 __fastcall MiMirrorBrownPhase(__int64 a1)
{
  int v1; // eax
  ULONG_PTR **i; // rcx
  ULONG_PTR **NextPartition; // rax
  ULONG_PTR **v5; // rbx
  ULONG_PTR *v6; // rdx
  int v7; // esi

  v1 = *(_DWORD *)(a1 + 8);
  if ( (v1 & 0x800) == 0 && (v1 & 0xC0) == 0 )
  {
    for ( i = 0LL; ; i = v5 )
    {
      NextPartition = (ULONG_PTR **)PsGetNextPartition(i);
      v5 = NextPartition;
      if ( !NextPartition )
      {
        break;
      }
      v6 = *NextPartition;
      if ( (*(_DWORD *)(a1 + 8) & 0x100) == 0 || v6 == &MiSystemPartition )
      {
        v7 = MiMirrorBrownPhasePartition(a1, (__int64)v6);
        if ( v7 < 0 )
        {
          PsQuitNextPartition(v5);
          return (unsigned int)v7;
        }
        if ( (*(_DWORD *)(a1 + 8) & 0x100) != 0 )
        {
          PsQuitNextPartition(v5);
          return 0LL;
        }
      }
    }
  }
  return 0LL;
}
