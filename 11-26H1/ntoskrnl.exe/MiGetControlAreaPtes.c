/*
 * XREFs of MiGetControlAreaPtes
 * Callers:
 *     MiOffsetToProtos
 *     MiPfPrepareSequentialReadList
 *     MiPrepareDataViewSubsections
 *     MmMapViewInSystemCache
 * Callees:
 *     ExAcquireSpinLockShared
 *     ExReleaseSpinLockShared
 *     ExReleaseSpinLockSharedFromDpcLevel
 */

unsigned __int64 __fastcall MiGetControlAreaPtes(__int64 a1)
{
  unsigned __int64 result; // rax
  LONG *v3; // rdi
  KIRQL v4; // al
  __int64 v5; // rcx
  __int64 v6; // rdx
  unsigned __int64 v7; // rbx
  __int64 v8; // rbx
  __int64 v9; // rcx

  if ( (*(_DWORD *)(a1 + 56) & 0x20) != 0 || !*(_QWORD *)(a1 + 64) || (*(_DWORD *)(a1 + 56) & 0x400) != 0 )
  {
    if ( KeGetCurrentIrql() >= 2u )
    {
      result = 0LL;
      v8 = a1 + 128;
      if ( a1 != -128 )
      {
        do
        {
          v9 = *(unsigned int *)(v8 + 44);
          v8 = *(_QWORD *)(v8 + 16);
          result += v9;
        }
        while ( v8 );
      }
    }
    else
    {
      return *(unsigned int *)(*(_QWORD *)a1 + 8LL) | ((unsigned __int64)(*(_WORD *)(*(_QWORD *)a1 + 12LL) & 0x3FF) << 32);
    }
  }
  else
  {
    v3 = (LONG *)(a1 + 72);
    v4 = ExAcquireSpinLockShared((PEX_SPIN_LOCK)(a1 + 72));
    v5 = *(_QWORD *)(a1 + 288);
    v6 = 0LL;
    while ( v5 )
    {
      v6 = v5;
      v5 = *(_QWORD *)(v5 + 8);
    }
    v7 = (*(unsigned int *)(v6 - 20) | ((unsigned __int64)(*(_DWORD *)(v6 - 24) & 0xFFC0) << 26))
       + *(unsigned int *)(v6 - 12)
       - (unsigned __int64)*(unsigned int *)(v6 - 4);
    if ( v4 == 17 )
    {
      ExReleaseSpinLockSharedFromDpcLevel(v3);
    }
    else
    {
      ExReleaseSpinLockShared(v3, v4);
    }
    return v7;
  }
  return result;
}
