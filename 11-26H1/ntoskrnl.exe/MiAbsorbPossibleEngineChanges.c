/*
 * XREFs of MiAbsorbPossibleEngineChanges
 * Callers:
 *     MiInitializeZeroEngines
 * Callees:
 *     ExAcquireSpinLockShared
 *     ExReleaseSpinLockShared
 *     ExReleaseSpinLockSharedFromDpcLevel
 *     InitializeSListHead
 *     memset_0
 *     MiUpdateEngineAffinities
 *     MiUpdateEngineConfiguration
 */

__int64 __fastcall MiAbsorbPossibleEngineChanges(_SLIST_HEADER *a1, int *a2)
{
  __int64 v4; // rbp
  __int64 v5; // r8
  __int64 v6; // r8
  __int64 v7; // rcx
  int v8; // eax
  __int64 *v10; // rsi
  LONG *v11; // r14
  KIRQL v12; // al
  unsigned int v13; // r8d
  KIRQL v14; // cl
  __int64 v15; // rdx
  unsigned int v16; // eax
  unsigned int v17; // ebp

  memset_0(a1, 0, 0x60uLL);
  InitializeSListHead(a1 + 4);
  v4 = *a2;
  v5 = *(unsigned int *)(*((_QWORD *)a2 + 17) + 56LL);
  *((_DWORD *)&a1[1].HeaderX64 + 1) = v5;
  v6 = 384 * v5;
  v7 = *(_QWORD *)(v6 + qword_140E2DA78 + 376);
  if ( !(_DWORD)v4 )
  {
    *((_BYTE *)a2 + 39) = 1;
    BYTE1(a1->Alignment) = 1;
    v8 = KeNumberProcessors_0;
    *((_DWORD *)&a1->HeaderX64 + 2) = *(unsigned __int16 *)(v7 + 18);
    *((_DWORD *)&a1->HeaderX64 + 3) = v8;
    LOBYTE(a1->Alignment) = 1;
LABEL_3:
    MiUpdateEngineConfiguration((__int64)a1, (__int64)a2);
    return 1LL;
  }
  if ( (*(_DWORD *)(v7 + 36) & 1) != 0 )
  {
    *((_BYTE *)a2 + 39) = 1;
    v10 = &qword_140E2DA58;
    BYTE1(a1->Alignment) = 1;
  }
  else
  {
    v10 = *(__int64 **)(v6 + qword_140E2DA78 + 376);
  }
  v11 = (LONG *)(v7 + 64);
  v12 = ExAcquireSpinLockShared((PEX_SPIN_LOCK)(v7 + 64));
  v13 = KeNumberProcessors_0;
  v14 = v12;
  v15 = v4;
  *((_DWORD *)&a1->HeaderX64 + 1) = *((unsigned __int16 *)v10 + 8);
  v16 = *((unsigned __int16 *)v10 + v4 + 9);
  v17 = v13;
  if ( v16 < v13 )
  {
    v17 = v16;
  }
  if ( *((unsigned __int16 *)v10 + v15 + 12) < v13 )
  {
    v13 = *((unsigned __int16 *)v10 + v15 + 12);
  }
  *((_DWORD *)&a1->HeaderX64 + 3) = v13;
  if ( v14 == 17 )
  {
    ExReleaseSpinLockSharedFromDpcLevel(v11);
  }
  else
  {
    ExReleaseSpinLockShared(v11, v14);
  }
  *((_DWORD *)&a1->HeaderX64 + 2) = v17;
  if ( v17 && (unsigned int)MiUpdateEngineAffinities((__int64)a1, a2, (__int64)v10) )
  {
    if ( *((_QWORD *)a2 + 12) )
    {
      return 1LL;
    }
    goto LABEL_3;
  }
  return 0LL;
}
