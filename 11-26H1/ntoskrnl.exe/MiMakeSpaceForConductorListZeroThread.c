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
  __int64 v3; // rcx
  __int64 v6; // rdx
  unsigned int *v7; // rbx
  char *v8; // rcx
  unsigned int v9; // ebp
  int CurrentProcessorColor; // eax
  char *PoolMm; // rax
  char *v12; // r14
  const void *v13; // rdx
  unsigned int v14; // esi

  *a2 = 0LL;
  v3 = *(unsigned int *)(a1 + 60);
  if ( (unsigned int)v3 >= 0x3A )
  {
    return 3221225769LL;
  }
  v6 = *(_QWORD *)(a1 + 72);
  v7 = (unsigned int *)(a1 + 64);
  if ( !v6 || (int)v3 + 6 >= *v7 || (v8 = (char *)(v6 + 8 * (v3 + 6)), *(_QWORD *)v8 = 0LL, !v8) )
  {
    v9 = *(_DWORD *)(a1 + 60) + 7;
    CurrentProcessorColor = MmGetCurrentProcessorColor();
    PoolMm = (char *)ExAllocatePoolMm(64LL, 56LL * v9, 1650092365LL, CurrentProcessorColor | 0x80000000);
    v12 = PoolMm;
    if ( !PoolMm )
    {
      return 3221225773LL;
    }
    v13 = *(const void **)(a1 + 72);
    if ( v13 )
    {
      v14 = *v7;
      memmove(PoolMm, v13, 8LL * *v7);
      ExFreePoolWithTag(*(PVOID *)(a1 + 72), 0);
    }
    else
    {
      v14 = 6;
    }
    *(_QWORD *)(a1 + 72) = v12;
    *v7 = v9;
    v8 = &v12[8 * v14];
  }
  *a2 = v8;
  return 0LL;
}
