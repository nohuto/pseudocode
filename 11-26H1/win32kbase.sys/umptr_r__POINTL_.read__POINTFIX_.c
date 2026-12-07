/*
 * XREFs of ??$read@U_POINTFIX@@@?$umptr_r@U_POINTL@@@@QEBA_NPEAU_POINTFIX@@_K_J@Z
 * Callers:
 *     ?addpoints@PATH_CORE@@QEAA_NPEBVEXFORMOBJR@@PEAUPATHDATAL@@@Z
 *     ?bAppend@PATH_CORE@@QEAA_NAEBV1@PEBU_POINTFIX@@@Z
 *     ?bMoveTo@EPATHOBJ@@QEAA_NPEBVEXFORMOBJR@@AEAV?$umptr_r@U_POINTL@@@@@Z
 *     ?bMoveTo@EPATHOBJ@@QEAA_NPEBVEXFORMOBJR@@PEBU_POINTL@@@Z
 *     ?bMoveTo@PATH_CORE@@QEAA_NPEBVEXFORMOBJR@@AEAV?$umptr_r@U_POINTL@@@@@Z
 *     ?bPolyLineTo@EPATHOBJ@@QEAA_NPEBVEXFORMOBJR@@AEBV?$umptr_r@U_POINTL@@@@K@Z
 *     ?createrec@PATH_CORE@@AEAA_NPEBVEXFORMOBJR@@PEAUPATHDATAL@@PEBU_POINTFIX@@@Z
 *     ?growlastrec@PATH_CORE@@AEAAXPEBVEXFORMOBJR@@PEAUPATHDATAL@@PEBU_POINTFIX@@@Z
 * Callees:
 *     memmove
 *     umptr_inpage_warning
 */

char __fastcall umptr_r<_POINTL>::read<_POINTFIX>(__int64 a1, void *a2, unsigned __int64 a3)
{
  __int64 v4; // r10
  size_t v5; // r8

  v4 = *(_QWORD *)(a1 + 16);
  v5 = 0LL;
  if ( a3 > *(_QWORD *)(a1 + 8) - v4 )
  {
    goto LABEL_7;
  }
  v5 = 8 * a3;
  if ( !is_mul_ok(a3, 8uLL) )
  {
    v5 = -1LL;
LABEL_7:
    *(_BYTE *)(a1 + 24) = 1;
  }
  if ( *(_BYTE *)(a1 + 25) || *(_BYTE *)(a1 + 24) )
  {
    return 0;
  }
  memmove(a2, (const void *)(*(_QWORD *)a1 + 8 * v4), v5);
  return 1;
}
