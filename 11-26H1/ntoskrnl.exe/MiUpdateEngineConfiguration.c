/*
 * XREFs of MiUpdateEngineConfiguration
 * Callers:
 *     MiAbsorbPossibleEngineChanges
 * Callees:
 *     ExAcquireSpinLockExclusive
 *     ExFreePoolWithTag
 *     ExReleaseSpinLockExclusive
 *     ExReleaseSpinLockExclusiveFromDpcLevel
 *     MiAllocateZeroPageDecisionTraceBuffer
 */

void __fastcall MiUpdateEngineConfiguration(__int64 a1, __int64 a2)
{
  void *v3; // rsi
  int v5; // eax
  LONG *v6; // rcx
  KIRQL v7; // al
  __int64 v8; // rdx
  KIRQL v9; // r11
  __int64 v10; // rcx
  LONG *v11; // rcx
  __int64 *v12; // rax
  __int64 *v13; // r10
  __int64 **v14; // r10
  __int64 v15; // r9
  __int64 v16; // rcx
  __int64 **v17; // r8
  __int64 v18; // rdx
  __int64 v19; // rbp

  v3 = *(void **)(a2 + 96);
  *(_DWORD *)(a2 + 128) = *(_DWORD *)(a1 + 8);
  *(_QWORD *)(a2 + 104) = *(_QWORD *)(a1 + 24) + 16LL * *(unsigned int *)(a1 + 4);
  v5 = *(_DWORD *)(a1 + 80);
  v6 = (LONG *)(*(_QWORD *)(a2 + 184) + 14200LL);
  *(_DWORD *)(a2 + 64) = v5;
  v7 = ExAcquireSpinLockExclusive(v6);
  v8 = *(_QWORD *)(a2 + 88);
  v9 = v7;
  *(_QWORD *)(a2 + 96) = *(_QWORD *)(a1 + 24);
  if ( v8 && *(_DWORD *)(a1 + 16) )
  {
    v15 = 0LL;
    do
    {
      v16 = 48 * v15;
      v17 = (__int64 **)(48 * v15 + v8 + 16);
      if ( *v17 )
      {
        v18 = *(_QWORD *)(a1 + 48);
        v19 = v16 + v18 + 16;
        while ( 1 )
        {
          v12 = *v17;
          if ( *v17 == (__int64 *)v17 )
          {
            break;
          }
          if ( (__int64 **)v12[1] != v17
            || (v13 = (__int64 *)*v12, *(__int64 **)(*v12 + 8) != v12)
            || (*v17 = v13, v13[1] = (__int64)v17, v14 = *(__int64 ***)(v16 + v18 + 24), *v14 != (__int64 *)v19) )
          {
            __fastfail(3u);
          }
          *v12 = v19;
          v12[1] = (__int64)v14;
          *v14 = v12;
          *(_QWORD *)(v16 + v18 + 24) = v12;
          ++*(_DWORD *)(v16 + v18 + 32);
        }
        v8 = *(_QWORD *)(a2 + 88);
      }
      v15 = (unsigned int)(v15 + 1);
    }
    while ( (unsigned int)v15 < *(_DWORD *)(a1 + 16) );
  }
  v10 = *(_QWORD *)(a2 + 184);
  *(_QWORD *)(a2 + 88) = *(_QWORD *)(a1 + 48);
  v11 = (LONG *)(v10 + 14200);
  *(_QWORD *)(a2 + 120) = *(_QWORD *)(a1 + 40);
  *(_QWORD *)(a2 + 112) = *(_QWORD *)(a1 + 32);
  *(_DWORD *)(a2 + 16) = *(_DWORD *)(a1 + 4);
  *(_DWORD *)(a2 + 132) = *(_DWORD *)(a1 + 12);
  if ( v9 == 17 )
  {
    ExReleaseSpinLockExclusiveFromDpcLevel(v11);
  }
  else
  {
    ExReleaseSpinLockExclusive(v11, v9);
  }
  if ( !*(_QWORD *)(a2 + 496) )
  {
    *(_QWORD *)(a2 + 496) = MiAllocateZeroPageDecisionTraceBuffer(
                              *(_QWORD *)(*(_QWORD *)(a2 + 136) + 48LL),
                              *(_DWORD *)(*(_QWORD *)(a2 + 136) + 56LL));
  }
  if ( v3 )
  {
    ExFreePoolWithTag(v3, 0);
  }
}
