/*
 * XREFs of MiDeleteDeleteOnCloseSubsections
 * Callers:
 *     MiProcessDeleteOnClose
 * Callees:
 *     ExAcquireSpinLockExclusive
 *     ExReleaseSpinLockExclusive
 *     ExReleaseSpinLockExclusiveFromDpcLevel
 *     ExTryAcquireSpinLockExclusiveAtDpcLevel
 *     MiDeleteCachedSubsections
 *     MiInsertListSentinel
 *     MiUnlinkUnusedSubsection
 */

void __fastcall MiDeleteDeleteOnCloseSubsections(__int64 a1, __int64 a2)
{
  LONG *v3; // rsi
  unsigned __int64 **v4; // r15
  KIRQL v5; // al
  unsigned __int64 *v6; // r14
  KIRQL v7; // bl
  unsigned __int64 v8; // rbp
  unsigned __int64 *v9; // r12
  __int64 v10; // r13
  unsigned __int64 v11; // rdx
  __int64 v12; // rcx
  int v13; // ecx
  __int64 *v14; // [rsp+60h] [rbp+8h]
  LONG *v15; // [rsp+68h] [rbp+10h]

  v3 = (LONG *)(a1 + 2112);
  v14 = (__int64 *)(a1 + 2352);
  v15 = (LONG *)(a1 + 2112);
  v4 = (unsigned __int64 **)(a1 + 2496);
  while ( 2 )
  {
    v5 = ExAcquireSpinLockExclusive(v3);
    v6 = *v4;
    v7 = v5;
    if ( *v4 == (unsigned __int64 *)v4 )
    {
      goto LABEL_10;
    }
    do
    {
      v8 = *v6;
      v9 = v6 - 11;
      v10 = *(v6 - 11);
      if ( ExTryAcquireSpinLockExclusiveAtDpcLevel((PEX_SPIN_LOCK)(v10 + 72)) )
      {
        MiUnlinkUnusedSubsection((unsigned int *)v6 - 22);
        v11 = *v9;
        *(v6 - 1) = 1LL;
        *((_DWORD *)v6 - 14) &= ~1u;
        ++*(_DWORD *)(v11 + 76);
        ExReleaseSpinLockExclusiveFromDpcLevel((PEX_SPIN_LOCK)(v10 + 72));
        v12 = 88LL * *(unsigned int *)(a2 + 1504);
        *(_QWORD *)(v12 + a2 + 96) = v9;
        *(_DWORD *)(v12 + a2 + 104) = 1;
        *(_BYTE *)(v12 + a2 + 108) = 0;
        MiInsertListSentinel(v14, (_QWORD *)(v12 + a2 + 112), v8);
        v13 = *(_DWORD *)(a2 + 1504);
        *(_DWORD *)(a2 + 1504) = v13 + 1;
        if ( v13 != 15 )
        {
          goto LABEL_8;
        }
      }
      else if ( !*(_DWORD *)(a2 + 1504) )
      {
        goto LABEL_8;
      }
      v8 = MiDeleteCachedSubsections(a2, v7);
LABEL_8:
      v6 = (unsigned __int64 *)v8;
    }
    while ( (unsigned __int64 **)v8 != v4 );
    v3 = v15;
LABEL_10:
    if ( *(_DWORD *)(a2 + 1504) )
    {
      MiDeleteCachedSubsections(a2, v7);
    }
    if ( *v4 != (unsigned __int64 *)v4 )
    {
      if ( v7 == 17 )
      {
        ExReleaseSpinLockExclusiveFromDpcLevel(v3);
      }
      else
      {
        ExReleaseSpinLockExclusive(v3, v7);
      }
      continue;
    }
    break;
  }
  if ( v7 == 17 )
  {
    ExReleaseSpinLockExclusiveFromDpcLevel(v3);
  }
  else
  {
    ExReleaseSpinLockExclusive(v3, v7);
  }
}
