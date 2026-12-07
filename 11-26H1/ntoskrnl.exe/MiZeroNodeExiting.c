/*
 * XREFs of MiZeroNodeExiting
 * Callers:
 *     MiNodeZeroConductor
 * Callees:
 *     ExAcquireSpinLockExclusive
 *     ExFreePoolWithTag
 *     ExReleaseSpinLockExclusive
 *     ExReleaseSpinLockExclusiveFromDpcLevel
 *     KeCancelTimer
 *     MiDeleteAcceleratorDescriptor
 *     MiWakeZeroingThreads
 *     MiZeroNodeConductorWait
 */

void __fastcall MiZeroNodeExiting(unsigned int *P)
{
  __int64 v2; // rdi
  __int64 v3; // rsi
  KIRQL v4; // r14
  LONG *v5; // rcx
  LONG *v6; // r14
  KIRQL v7; // al
  KIRQL v8; // r15
  char *v9; // rbp
  LONG *v10; // rcx
  int i; // esi
  __int64 v12; // r15
  char *v13; // rdi
  _QWORD *v14; // rcx
  __int64 v15; // rax
  void *v16; // rcx
  __int64 v17; // r15
  void *v18; // rcx
  KIRQL v19; // al
  unsigned int *v20; // r12
  _QWORD *v21; // rdi
  __int64 v22; // rcx
  void *v23; // rcx
  void *v24; // rcx

  v2 = 56320LL * P[14];
  v3 = *(_QWORD *)(*((_QWORD *)P + 6) + 16LL);
  if ( P[15] )
  {
    *((_BYTE *)P + 162) = 1;
    v4 = ExAcquireSpinLockExclusive((PEX_SPIN_LOCK)(v2 + v3 + 14200));
    MiWakeZeroingThreads((__int64)P, 0, 0);
    v5 = (LONG *)(v2 + v3 + 14200);
    if ( v4 == 17 )
    {
      ExReleaseSpinLockExclusiveFromDpcLevel(v5);
    }
    else
    {
      ExReleaseSpinLockExclusive(v5, v4);
    }
    MiZeroNodeConductorWait((__int64)P, 0LL);
  }
  v6 = (LONG *)(v2 + v3 + 14200);
  v7 = ExAcquireSpinLockExclusive(v6);
  *(_QWORD *)(v2 + v3 + 14192) = 0LL;
  v8 = v7;
  KeCancelTimer((PKTIMER)(P + 22));
  v9 = *(char **)(v2 + v3 + 14184);
  if ( v9 )
  {
    *(_QWORD *)(v2 + v3 + 14184) = 0LL;
  }
  v10 = (LONG *)(v2 + v3 + 14200);
  if ( v8 == 17 )
  {
    ExReleaseSpinLockExclusiveFromDpcLevel(v10);
  }
  else
  {
    ExReleaseSpinLockExclusive(v10, v8);
  }
  for ( i = 0; i < 3; ++i )
  {
    if ( v9 )
    {
      v12 = 504LL * i;
      v13 = &v9[v12 + 400];
      while ( 1 )
      {
        v14 = *(_QWORD **)v13;
        if ( *(char **)v13 == v13 )
        {
          break;
        }
        if ( (char *)v14[1] != v13 || (v15 = *v14, *(_QWORD **)(*v14 + 8LL) != v14) )
        {
LABEL_42:
          __fastfail(3u);
        }
        *(_QWORD *)&v9[v12 + 400] = v15;
        *(_QWORD *)(v15 + 8) = v13;
        ExFreePoolWithTag(v14 - 20, 0);
      }
      v16 = *(void **)&v9[v12 + 728];
      if ( v16 )
      {
        ExFreePoolWithTag(v16, 0);
      }
    }
    v17 = 126LL * i;
    v18 = *(void **)&P[v17 + 182];
    if ( v18 )
    {
      ExFreePoolWithTag(v18, 0);
      *(_QWORD *)&P[v17 + 182] = 0LL;
    }
    if ( !i )
    {
      v19 = ExAcquireSpinLockExclusive(v6);
      v20 = &P[v17 + 76];
      while ( 1 )
      {
        v21 = *(_QWORD **)v20;
        if ( *(unsigned int **)v20 == v20 )
        {
          break;
        }
        if ( (unsigned int *)v21[1] != v20 )
        {
          goto LABEL_42;
        }
        v22 = *v21;
        if ( *(_QWORD **)(*v21 + 8LL) != v21 )
        {
          goto LABEL_42;
        }
        *(_QWORD *)&P[v17 + 76] = v22;
        *(_QWORD *)(v22 + 8) = v20;
        if ( v19 == 17 )
        {
          ExReleaseSpinLockExclusiveFromDpcLevel(v6);
        }
        else
        {
          ExReleaseSpinLockExclusive(v6, v19);
        }
        MiDeleteAcceleratorDescriptor((__int64)(v21 + 4));
        v19 = ExAcquireSpinLockExclusive(v6);
      }
      if ( v19 == 17 )
      {
        ExReleaseSpinLockExclusiveFromDpcLevel(v6);
      }
      else
      {
        ExReleaseSpinLockExclusive(v6, v19);
      }
    }
    v23 = *(void **)&P[v17 + 82];
    if ( v23 )
    {
      ExFreePoolWithTag(v23, 0);
      *(_QWORD *)&P[v17 + 82] = 0LL;
    }
  }
  if ( v9 )
  {
    ExFreePoolWithTag(v9, 0);
  }
  v24 = (void *)*((_QWORD *)P + 9);
  if ( v24 )
  {
    ExFreePoolWithTag(v24, 0);
  }
  ExFreePoolWithTag(P, 0);
}
