/*
 * XREFs of PopEtProcessSnapshotUpdate
 * Callers:
 *     PopEtEnergyTrackerEnumSnapshotCallback
 *     PopEtProcessEnumSnapshotCallback
 * Callees:
 *     ExFreePoolWithTag
 *     PopAcquireRwLockExclusive
 *     PopEtAggregateKeyCleanup
 *     PopEtEnergyTrackerUpdateAggregate
 *     PopEtProcessSnapshotCreate
 *     PopEtProcessSnapshotFind
 *     PopEtProcessSnapshotUpdateFromSnapshotContext
 *     PopReleaseRwLock
 */

__int64 __fastcall PopEtProcessSnapshotUpdate(__int64 a1)
{
  __int64 v2; // rcx
  __int64 v3; // r15
  __int64 v4; // r14
  __int64 *v5; // rbx
  int v6; // ebx
  unsigned int v8; // r10d
  __int64 *i; // rdx
  __int64 v10; // [rsp+20h] [rbp-10h]
  __int64 *v11; // [rsp+60h] [rbp+30h] BYREF

  v2 = *(_QWORD *)(a1 + 8);
  if ( (*(_DWORD *)(v2 + 500) & 4) != 0 && *(_DWORD *)a1 != 4 )
  {
    return 0;
  }
  v3 = *(_QWORD *)(v2 + 1640);
  if ( *(_QWORD *)(v3 + 456) == PopEtGlobals + 792 )
  {
    return 0;
  }
  v4 = *(_QWORD *)(a1 + 16);
  PopAcquireRwLockExclusive((struct _KTHREAD *)(v4 + 16));
  v11 = (__int64 *)PopEtProcessSnapshotFind(a1);
  v5 = v11;
  if ( v11 )
  {
    goto LABEL_4;
  }
  v6 = PopEtProcessSnapshotCreate(a1, &v11);
  if ( v6 >= 0 )
  {
    if ( *(_DWORD *)a1 == 1 || *(_DWORD *)(v3 + 476) > 1u )
    {
      v5 = v11;
      goto LABEL_5;
    }
    v5 = v11;
LABEL_4:
    PopEtEnergyTrackerUpdateAggregate(v4, (__int64)v5, *(_QWORD *)(a1 + 24), *(_DWORD *)a1);
LABEL_5:
    if ( *(_DWORD *)a1 == 4 )
    {
      v8 = *(_DWORD *)(v4 + 68);
      v10 = v5[1] & (-1LL << (v8 & 0x1F));
      for ( i = (__int64 *)(*(_QWORD *)(v4 + 72)
                          + 8LL
                          * (((v8 >> 5) - 1) & (37
                                              * (37
                                               * (37
                                                * (37
                                                 * (37 * (37 * (37 * (unsigned __int8)v10 + BYTE1(v10)) + BYTE2(v10))
                                                  + BYTE3(v10))
                                                 + BYTE4(v10))
                                                + BYTE5(v10))
                                               + BYTE6(v10))
                                              + HIBYTE(v10)
                                              - 877075889))); (*i & 1) == 0; i = (__int64 *)*i )
      {
        if ( (__int64 *)*i == v5 )
        {
          *i = *v5;
          --*(_DWORD *)(v4 + 64);
          *v5 |= 0x8000000000000002uLL;
          break;
        }
      }
      PopEtAggregateKeyCleanup(v5 + 2);
      ExFreePoolWithTag(v5, 'TEoP');
    }
    else
    {
      PopEtProcessSnapshotUpdateFromSnapshotContext((__int64)v5, (_QWORD *)a1);
    }
    v6 = 0;
  }
  PopReleaseRwLock((signed __int64 *)(v4 + 16));
  return (unsigned int)v6;
}
