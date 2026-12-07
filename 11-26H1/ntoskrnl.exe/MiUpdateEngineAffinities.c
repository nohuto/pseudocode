/*
 * XREFs of MiUpdateEngineAffinities
 * Callers:
 *     MiAbsorbPossibleEngineChanges
 * Callees:
 *     ExAcquireSpinLockShared
 *     ExAllocatePoolMm
 *     ExFreePoolWithTag
 *     ExReleaseSpinLockShared
 *     ExReleaseSpinLockSharedFromDpcLevel
 *     memmove
 *     MiInitializeGroupAffinity
 *     MiInitializeZeroingDomains
 */

__int64 __fastcall MiUpdateEngineAffinities(__int64 a1, int *a2, __int64 a3)
{
  __int64 v4; // r14
  int v5; // ebp
  unsigned int v6; // r8d
  LONG *v8; // rsi
  int v9; // ecx
  int v10; // edx
  __int64 v11; // rdx
  __int64 v12; // r12
  __int64 v13; // rdi
  __int64 result; // rax
  __int64 v15; // r12
  KIRQL v16; // al
  int v17; // edx
  KIRQL v18; // r13
  int v19; // r8d
  unsigned int v20; // r9d
  void *v21; // rcx
  _QWORD *v22; // r8
  _QWORD *i; // r9
  __int64 v24; // rcx
  int v25; // [rsp+60h] [rbp+8h]
  int *v26; // [rsp+68h] [rbp+10h]
  unsigned int v27; // [rsp+78h] [rbp+20h]

  v26 = a2;
  v4 = *a2;
  v5 = *(_DWORD *)(a1 + 8);
  v6 = *(_DWORD *)(a1 + 20) | 0x80000000;
  v27 = v6;
  v8 = (LONG *)(*(_QWORD *)(384LL * *(unsigned int *)(a1 + 20) + qword_140E2DA78 + 376) + 64LL);
  while ( v5 != a2[32] )
  {
    v9 = *(_DWORD *)(a1 + 4);
    *(_BYTE *)a1 = 1;
    v10 = *(_DWORD *)(a3 + 8);
    *(_DWORD *)(a1 + 16) = v10;
    v11 = (unsigned int)(v9 * v10);
    v12 = (unsigned int)(4 * v9);
    v13 = (unsigned int)v11;
    result = (__int64)ExAllocatePoolMm(
                        64LL,
                        16 * (v11 + v12 + 2LL * (unsigned int)v11 + (unsigned int)(2 * v11)),
                        1666869581LL,
                        v6);
    *(_QWORD *)(a1 + 24) = result;
    if ( !result )
    {
      return result;
    }
    v15 = 2 * v12;
    v16 = ExAcquireSpinLockShared(v8);
    v17 = KeNumberProcessors_0;
    v18 = v16;
    v19 = *(unsigned __int16 *)(a3 + 16);
    v20 = *(_DWORD *)(a1 + 4);
    if ( v20 != v19 )
    {
      goto LABEL_9;
    }
    if ( *(unsigned __int16 *)(a3 + 2 * v4 + 18) < (unsigned int)KeNumberProcessors_0 )
    {
      v17 = *(unsigned __int16 *)(a3 + 2 * v4 + 18);
    }
    if ( v5 == v17 )
    {
      v25 = 0;
      v21 = (void *)(*(_QWORD *)(a1 + 24) + 32LL * v20);
      *(_QWORD *)(a1 + 32) = v21;
      memmove(v21, *(const void **)a3, 16LL * v20);
      *(_QWORD *)(a1 + 40) = *(_QWORD *)(a1 + 24) + 16LL * (unsigned int)(3 * *(_DWORD *)(a1 + 4));
    }
    else
    {
LABEL_9:
      *(_DWORD *)(a1 + 4) = v19;
      v5 = *(unsigned __int16 *)(a3 + 2 * v4 + 18);
      *(_DWORD *)(a1 + 12) = *(unsigned __int16 *)(a3 + 2 * v4 + 24);
      v25 = 1;
    }
    if ( v18 == 17 )
    {
      ExReleaseSpinLockSharedFromDpcLevel(v8);
    }
    else
    {
      ExReleaseSpinLockShared(v8, v18);
    }
    if ( !v25 )
    {
      v22 = (_QWORD *)(*(_QWORD *)(a1 + 24) + 8 * v15);
      *(_DWORD *)(a1 + 8) = v5;
      *(_QWORD *)(a1 + 48) = v22;
      for ( i = &v22[6 * v13]; (_DWORD)v13; LODWORD(v13) = v13 - 1 )
      {
        v22[3] = v22 + 2;
        v22[2] = v22 + 2;
        *v22 = i;
        v22 += 6;
        v24 = *(unsigned int *)(a1 + 4);
        *(v22 - 5) = &i[2 * v24];
        i += 2 * v24 + 2 * *(unsigned int *)(a1 + 4);
      }
      MiInitializeGroupAffinity(*(_QWORD *)(a1 + 24), *(_QWORD *)(a1 + 32), *(_DWORD *)(a1 + 4), v4);
      MiInitializeZeroingDomains(a1, v4);
      return 1LL;
    }
    ExFreePoolWithTag(*(PVOID *)(a1 + 24), 0);
    v6 = v27;
    a2 = v26;
    *(_QWORD *)(a1 + 24) = 0LL;
  }
  return 1LL;
}
