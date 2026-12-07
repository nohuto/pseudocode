/*
 * XREFs of MiCloneTreeUpdate
 * Callers:
 *     MiCloneProcessAddressSpace
 * Callees:
 *     ExReleaseSpinLockExclusive
 *     ExReleaseSpinLockExclusiveFromDpcLevel
 *     MiFreeCloneDescriptor
 *     MiInsertClone
 *     MiLockCloneDescriptorTreeExclusive
 *     MiRemoveClone
 */

void __fastcall MiCloneTreeUpdate(__int64 *a1)
{
  _QWORD *v1; // rbx
  ULONG_PTR v3; // rbp
  __int64 *v4; // r14
  __int64 v5; // rdi
  KIRQL v6; // r12
  _QWORD *v7; // r15
  __int64 v8; // r14
  unsigned __int64 v9; // rdi
  _QWORD *i; // rax
  LONG *v11; // rcx
  __int64 v12; // rbx
  __int64 v13; // rcx
  _QWORD *v14; // rax
  unsigned __int64 v15; // rax

  v1 = (_QWORD *)a1[2];
  v3 = *a1;
  v4 = (__int64 *)v1[7];
  v5 = a1[40] - v1[3];
  v6 = MiLockCloneDescriptorTreeExclusive(*a1);
  if ( (unsigned __int64)v5 < 0x20 )
  {
    v1[6] = 0LL;
    MiRemoveClone(v3, (__int64)v1);
    v7 = v1;
    a1[2] = 0LL;
  }
  else
  {
    v7 = 0LL;
    *v4 = v5 >> 5;
    v1[6] = v5 >> 5;
    v1[5] = v5 >> 5;
    v1[4] = (v5 & 0xFFFFFFFFFFFFFFE0uLL) + v4[2] - 32;
  }
  v8 = a1[37];
  v9 = 0LL;
  for ( i = *(_QWORD **)(v3 + 640); i; i = (_QWORD *)*i )
  {
    v9 = (unsigned __int64)i;
  }
  while ( v9 )
  {
    _InterlockedIncrement64((volatile signed __int64 *)(*(_QWORD *)(v9 + 56) + 8LL));
    v12 = *(_QWORD *)v8;
    *(_OWORD *)v8 = *(_OWORD *)v9;
    *(_OWORD *)(v8 + 16) = *(_OWORD *)(v9 + 16);
    *(_OWORD *)(v8 + 32) = *(_OWORD *)(v9 + 32);
    *(_OWORD *)(v8 + 48) = *(_OWORD *)(v9 + 48);
    *(_OWORD *)(v8 + 64) = *(_OWORD *)(v9 + 64);
    *(_OWORD *)(v8 + 80) = *(_OWORD *)(v9 + 80);
    *(_OWORD *)(v8 + 96) = *(_OWORD *)(v9 + 96);
    v13 = a1[1];
    a1[35] += *(_QWORD *)(v8 + 64);
    MiInsertClone(v13, (_QWORD *)v8, 1);
    v14 = *(_QWORD **)(v9 + 8);
    v8 = v12;
    if ( v14 )
    {
      v9 = *(_QWORD *)(v9 + 8);
      if ( *v14 )
      {
        do
        {
          v9 = *(_QWORD *)v9;
        }
        while ( *(_QWORD *)v9 );
      }
    }
    else
    {
      do
      {
        v15 = v9;
        v9 = *(_QWORD *)(v9 + 16) & 0xFFFFFFFFFFFFFFFCuLL;
      }
      while ( v9 && *(_QWORD *)v9 != v15 );
    }
  }
  v11 = (LONG *)(*(_QWORD *)(v3 + 1040) + 1280LL);
  if ( v6 == 17 )
  {
    ExReleaseSpinLockExclusiveFromDpcLevel(v11);
  }
  else
  {
    ExReleaseSpinLockExclusive(v11, v6);
  }
  if ( v7 )
  {
    MiFreeCloneDescriptor(v3, v7);
  }
  a1[37] = v8;
}
