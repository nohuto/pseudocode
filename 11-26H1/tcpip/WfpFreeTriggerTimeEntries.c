/*
 * XREFs of WfpFreeTriggerTimeEntries @ 0x140179BB4
 * Callers:
 *     WfpFreeAppSidEntry @ 0x140179AB0 (WfpFreeAppSidEntry.c)
 *     WfpFreeFilePathEntry @ 0x140179AEC (WfpFreeFilePathEntry.c)
 * Callees:
 *     WfpPoolFree @ 0x1400A97F0 (WfpPoolFree.c)
 */

void __fastcall WfpFreeTriggerTimeEntries(__int64 **a1)
{
  __int64 *v1; // rbx
  __int64 v3; // rax
  __int64 **v4; // rcx
  __int64 *v5; // [rsp+30h] [rbp+8h] BYREF

  v1 = *a1;
  while ( v1 != (__int64 *)a1 )
  {
    v3 = *v1;
    v5 = v1;
    if ( *(__int64 **)(v3 + 8) != v1 || (v4 = (__int64 **)v1[1], *v4 != v1) )
      __fastfail(3u);
    *v4 = (__int64 *)v3;
    v1 = (__int64 *)v3;
    *(_QWORD *)(v3 + 8) = v4;
    WfpPoolFree((void **)&v5);
  }
}
