/*
 * XREFs of MiProcessDeleteOnClose
 * Callers:
 *     MiSegmentDereferenceWorker
 * Callees:
 *     ExAcquireSpinLockExclusive
 *     ExReleaseSpinLockExclusive
 *     ExReleaseSpinLockExclusiveFromDpcLevel
 *     ExTryAcquireSpinLockExclusiveAtDpcLevel
 *     MiDeleteCachedSubsections
 *     MiDeleteDeleteOnCloseSubsections
 *     MiInsertListSentinel
 *     MiMarkControlAreaDeleted
 *     MiMoveUnusedSubsectionsToDeleteOnClose
 *     MiUnlinkUnusedControlArea
 */

void __fastcall MiProcessDeleteOnClose(__int64 a1, __int64 a2)
{
  _QWORD *v3; // r15
  LONG *v5; // r13
  KIRQL v6; // al
  _QWORD *v7; // rbx
  int v8; // r14d
  KIRQL v9; // bp
  unsigned __int64 v10; // r15
  __int64 v11; // rcx
  int v12; // ecx
  __int64 v13; // [rsp+70h] [rbp+8h]

  v3 = (_QWORD *)(a1 + 2480);
  MiDeleteDeleteOnCloseSubsections(a1, a2);
  v5 = (LONG *)(a1 + 2112);
  while ( 2 )
  {
    v6 = ExAcquireSpinLockExclusive(v5);
    v7 = (_QWORD *)*v3;
    v8 = 0;
    v9 = v6;
    if ( (_QWORD *)*v3 == v3 )
    {
      goto LABEL_14;
    }
    do
    {
      v10 = *v7;
      if ( !ExTryAcquireSpinLockExclusiveAtDpcLevel((PEX_SPIN_LOCK)v7 + 16) )
      {
        goto LABEL_12;
      }
      v13 = (__int64)(v7 - 1);
      if ( (v7[6] & 0x20) == 0 && v7[3] )
      {
        if ( (unsigned int)MiMoveUnusedSubsectionsToDeleteOnClose(a1, (__int64)(v7 - 1)) )
        {
          v8 = 1;
        }
LABEL_8:
        ExReleaseSpinLockExclusiveFromDpcLevel((PEX_SPIN_LOCK)v7 + 16);
        goto LABEL_12;
      }
      if ( *((_DWORD *)v7 + 17) )
      {
        goto LABEL_8;
      }
      MiUnlinkUnusedControlArea((__int64)(v7 - 1));
      MiMarkControlAreaDeleted(v13, v9);
      ExReleaseSpinLockExclusiveFromDpcLevel((PEX_SPIN_LOCK)v7 + 16);
      v11 = 88LL * *(unsigned int *)(a2 + 1504);
      *(_QWORD *)(v11 + a2 + 96) = v13;
      *(_DWORD *)(v11 + a2 + 104) = 1;
      *(_BYTE *)(v11 + a2 + 108) = 1;
      MiInsertListSentinel((__int64 *)(a1 + 2352), (_QWORD *)(v11 + a2 + 112), v10);
      v12 = *(_DWORD *)(a2 + 1504);
      *(_DWORD *)(a2 + 1504) = v12 + 1;
      if ( v12 == 15 )
      {
        v10 = MiDeleteCachedSubsections(a2, v9);
      }
LABEL_12:
      v7 = (_QWORD *)v10;
    }
    while ( v10 != a1 + 2480 );
    v5 = (LONG *)(a1 + 2112);
    v3 = (_QWORD *)(a1 + 2480);
LABEL_14:
    if ( *(_DWORD *)(a2 + 1504) )
    {
      MiDeleteCachedSubsections(a2, v9);
    }
    if ( v9 == 17 )
    {
      ExReleaseSpinLockExclusiveFromDpcLevel(v5);
    }
    else
    {
      ExReleaseSpinLockExclusive(v5, v9);
    }
    if ( v8 )
    {
      MiDeleteDeleteOnCloseSubsections(a1, a2);
      continue;
    }
    break;
  }
}
