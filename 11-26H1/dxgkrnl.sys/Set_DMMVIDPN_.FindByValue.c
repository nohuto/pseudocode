/*
 * XREFs of ?FindByValue@?$Set@VDMMVIDPN@@@@QEBAPEAVDMMVIDPN@@QEBV2@@Z
 * Callers:
 *     ?CommitVidPnViaSDC@VIDPN_MGR@@QEAAJPEAVDMMVIDPN@@EPEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 * Callees:
 *     <none>
 */

__int64 __fastcall Set<DMMVIDPN>::FindByValue(__int64 a1, __int64 a2)
{
  __int64 v2; // r8
  __int64 v3; // rax
  __int64 v6; // rdx

  v2 = 0LL;
  v3 = *(_QWORD *)(a1 + 24);
  if ( v3 != a1 + 24 )
  {
    v2 = v3 - 8;
  }
  while ( v2 && v2 != a2 )
  {
    v6 = *(_QWORD *)(v2 + 8);
    v2 = v6 - 8;
    if ( v6 == a1 + 24 )
    {
      v2 = 0LL;
    }
  }
  return v2;
}
