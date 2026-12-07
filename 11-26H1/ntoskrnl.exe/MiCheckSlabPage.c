/*
 * XREFs of MiCheckSlabPage
 * Callers:
 *     MiFinalizeImageHeaderPage
 *     MiMakeDriverPagesPrivate
 *     MiProtectDriverSectionPte
 *     MiWalkEntireSubsection
 * Callees:
 *     ExAcquireSpinLockShared
 *     ExAcquireSpinLockSharedAtDpcLevel
 *     ExReleaseSpinLockShared
 *     ExReleaseSpinLockSharedFromDpcLevel
 *     MiPageToNode
 */

_BOOL8 __fastcall MiCheckSlabPage(__int64 a1, int a2, char a3)
{
  __int64 v4; // rdi
  __int64 v5; // rbx
  ULONG_PTR v6; // rbp
  unsigned int v7; // eax
  __int64 v8; // r12
  __int64 v9; // r15
  __int64 v10; // r14
  LONG *v11; // rcx
  KIRQL v12; // si
  unsigned __int64 v13; // rbx
  unsigned __int64 v14; // rax
  LONG *v15; // rcx

  v4 = a2;
  v5 = *((_QWORD *)qword_140E2EF88 + ((*(_QWORD *)(a1 + 40) >> 43) & 0x3FFLL));
  v6 = (a1 + 0x220000000000LL) / 48;
  v7 = MiPageToNode(v6);
  v8 = *(_QWORD *)(v5 + 16);
  v9 = 232 * v4 + 56320LL * v7;
  v10 = v9 + v8 + 14752;
  v11 = (LONG *)(v9 + v8 + 14768);
  if ( (a3 & 4) != 0 )
  {
    v12 = 17;
    ExAcquireSpinLockSharedAtDpcLevel(v11);
  }
  else
  {
    v12 = ExAcquireSpinLockShared(v11);
  }
  v13 = *(_QWORD *)v10;
  if ( (*(_BYTE *)(v9 + v8 + 14760) & 1) != 0 && v13 )
  {
    v13 ^= v10;
  }
  while ( v13 )
  {
    if ( v6 > *(_QWORD *)(v13 + 48) )
    {
      v14 = *(_QWORD *)(v13 + 8);
    }
    else
    {
      if ( v6 >= *(_QWORD *)(v13 + 40) )
      {
        break;
      }
      v14 = *(_QWORD *)v13;
    }
    if ( (*(_BYTE *)(v9 + v8 + 14760) & 1) != 0 && v14 )
    {
      v13 ^= v14;
    }
    else
    {
      v13 = v14;
    }
  }
  v15 = (LONG *)(v9 + v8 + 14768);
  if ( v12 == 17 )
  {
    ExReleaseSpinLockSharedFromDpcLevel(v15);
  }
  else
  {
    ExReleaseSpinLockShared(v15, v12);
  }
  return v13 != 0;
}
