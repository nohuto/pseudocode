/*
 * XREFs of MiDoesControlAreaHaveUserWritableReferences
 * Callers:
 *     MiComputeFlushRange
 *     MmDoesFileHaveUserWritableReferences
 * Callees:
 *     ExAcquireSpinLockSharedAtDpcLevel
 *     ExReleaseSpinLockSharedFromDpcLevel
 */

_BOOL8 __fastcall MiDoesControlAreaHaveUserWritableReferences(__int64 a1)
{
  int v2; // ebx
  __int64 v3; // rbp
  unsigned __int64 v4; // rdi
  unsigned int *v6; // rdx
  _DWORD *v7; // rax
  unsigned int i; // ecx

  v2 = *(_DWORD *)(a1 + 92);
  v3 = *((_QWORD *)qword_140E2EF88 + (*(_DWORD *)(a1 + 60) & 0x3FF));
  if ( !v2 )
  {
    v4 = *(_QWORD *)(a1 + 112);
    if ( v4 > 1 )
    {
      ExAcquireSpinLockSharedAtDpcLevel((PEX_SPIN_LOCK)(v3 + 2112));
      v6 = *(unsigned int **)(v3 + 2432);
      if ( v6 )
      {
        v7 = v6 + 6;
        for ( i = 0; i < *v6; ++i )
        {
          if ( *((_QWORD *)v7 + 9) == a1 )
          {
            --v4;
            break;
          }
          v7 += 378;
        }
      }
      ExReleaseSpinLockSharedFromDpcLevel((PEX_SPIN_LOCK)(v3 + 2112));
      if ( v4 > 1 )
      {
        v2 = 1;
      }
    }
  }
  return v2 != 0;
}
