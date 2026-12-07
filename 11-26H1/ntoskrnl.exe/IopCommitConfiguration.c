/*
 * XREFs of IopCommitConfiguration
 * Callers:
 *     PnpAllocateResources
 *     PnpReallocateResources
 *     PnpRebalance
 *     PnpRestoreResourcesInternal
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 */

__int64 __fastcall IopCommitConfiguration(_QWORD **a1)
{
  _QWORD *v1; // r14
  unsigned int i; // ebp
  _QWORD *v4; // rdi
  _QWORD *v5; // rbx
  int v6; // eax

  v1 = *a1;
  for ( i = 0; v1 != a1; *(v5 - 4) = v5 - 4 )
  {
    v4 = v1;
    v5 = v1;
    v1 = (_QWORD *)*v1;
    v6 = guard_dispatch_icall_no_overrides(*(_QWORD *)(*(v4 - 8) + 8LL), 2LL);
    *((_WORD *)v4 + 8) = 0;
    v4[1] = v5;
    *v5 = v5;
    *(v4 - 1) = v5 - 2;
    if ( v6 < 0 )
    {
      i = v6;
    }
    *(v5 - 2) = v5 - 2;
    *(v4 - 5) = v5 - 6;
    *(v5 - 6) = v5 - 6;
    *(v4 - 3) = v5 - 4;
  }
  return i;
}
