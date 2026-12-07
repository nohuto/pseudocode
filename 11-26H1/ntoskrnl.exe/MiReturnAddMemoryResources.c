/*
 * XREFs of MiReturnAddMemoryResources
 * Callers:
 *     MiAddPhysicalMemory
 *     MiRemovePhysicalMemory
 * Callees:
 *     ExFreePoolWithTag
 *     MiDeletePartitionPageNodes
 *     MiReleaseAddMemoryLocks
 *     MiUnlinkHotAddFlight
 */

void __fastcall MiReturnAddMemoryResources(__int64 *a1)
{
  __int64 i; // rbx
  void *v3; // rcx
  _QWORD **v4; // rbx
  _QWORD *v5; // rcx
  _QWORD *v6; // rax

  MiUnlinkHotAddFlight(a1);
  MiReleaseAddMemoryLocks((__int64)a1);
  for ( i = 0LL; i != 2; ++i )
  {
    v3 = (void *)a1[i + 20];
    if ( v3 )
    {
      ExFreePoolWithTag(v3, 0);
    }
  }
  v4 = (_QWORD **)(a1 + 17);
  while ( 1 )
  {
    v5 = *v4;
    if ( *v4 == v4 )
    {
      break;
    }
    if ( (_QWORD **)v5[1] != v4 || (v6 = (_QWORD *)*v5, *(_QWORD **)(*v5 + 8LL) != v5) )
    {
      __fastfail(3u);
    }
    *v4 = v6;
    v6[1] = v4;
    ExFreePoolWithTag(v5, 0);
  }
  MiDeletePartitionPageNodes(a1 + 13);
}
