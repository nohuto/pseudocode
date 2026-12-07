/*
 * XREFs of MiMakeSpaceForConductorListZeroThread
 * Callers:
 *     MiInsertNewZeroThread
 * Callees:
 *     ExAllocatePoolMm
 *     ExFreePoolWithTag
 *     memmove
 *     MmGetCurrentProcessorColor
 */

__int64 __fastcall MiMakeSpaceForConductorListZeroThread(__int64 a1, char **a2)
{
  char *v3; // rcx
  __int64 v6; // rdx
  unsigned int *v7; // rbx
  unsigned int v8; // ebp
  int CurrentProcessorColor; // eax
  char *PoolMm; // rax
  char *v11; // r14
  const void *v12; // rdx
  unsigned int v13; // esi

  *a2 = 0LL;
  v3 = (char *)*(unsigned int *)(a1 + 60);
  if ( (unsigned int)v3 >= 0x3A )
  {
    return 3221225769LL;
  }
  v6 = *(_QWORD *)(a1 + 72);
  v7 = (unsigned int *)(a1 + 64);
  if ( !v6 || (int)v3 + 6 >= *v7 || (v3 = (char *)(v6 + 8LL * (_QWORD)(v3 + 6)), *(_QWORD *)v3 = 0LL, !v3) )
  {
    v8 = *(_DWORD *)(a1 + 60) + 7;
    CurrentProcessorColor = MmGetCurrentProcessorColor(v3);
    PoolMm = (char *)ExAllocatePoolMm(64LL, 56LL * v8, 1650092365LL, CurrentProcessorColor | 0x80000000);
    v11 = PoolMm;
    if ( !PoolMm )
    {
      return 3221225773LL;
    }
    v12 = *(const void **)(a1 + 72);
    if ( v12 )
    {
      v13 = *v7;
      memmove(PoolMm, v12, 8LL * *v7);
      ExFreePoolWithTag(*(PVOID *)(a1 + 72), 0);
    }
    else
    {
      v13 = 6;
    }
    *(_QWORD *)(a1 + 72) = v11;
    *v7 = v8;
    v3 = &v11[8 * v13];
  }
  *a2 = v3;
  return 0LL;
}
