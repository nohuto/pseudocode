/*
 * XREFs of ?SetUsedReservedFields@CCD_TOPOLOGY@@QEAA?AVAUTO_CCD_TOPOLOGY_CLEAR_RESERVED@@W4D3DKMT_PATHMODALITY_RESERVED_FIELD@@@Z
 * Callers:
 *     ?CollectActivePaths@CCD_BTL_ACTIVE_PATHS_COLLECTOR@@QEAAJ_N@Z
 *     ?CollectAllPaths@CCD_BTL_ACTIVE_PATHS_COLLECTOR@@QEAAJXZ
 *     ?CollectPathsFromLegacyVidPn@CCD_BTL_ACTIVE_PATHS_COLLECTOR@@QEAAJPEAVDMMVIDPN@@@Z
 * Callees:
 *     <none>
 */

_QWORD *__fastcall CCD_TOPOLOGY::SetUsedReservedFields(__int64 a1, _QWORD *a2, int a3)
{
  __int64 v3; // r10
  _QWORD *result; // rax
  unsigned int v6; // r11d
  __int64 v7; // rcx

  v3 = *(_QWORD *)(a1 + 64);
  if ( *(_WORD *)(v3 + 20) )
  {
    v6 = 0;
    do
    {
      v7 = 296LL * v6++;
      *(_OWORD *)(v7 + v3 + 312) = 0LL;
      *(_OWORD *)(v7 + v3 + 328) = 0LL;
      *(_QWORD *)(v7 + v3 + 344) = 0LL;
      *(_DWORD *)(*(_QWORD *)(a1 + 64) + v7 + 312) = a3;
      v3 = *(_QWORD *)(a1 + 64);
    }
    while ( v6 < *(unsigned __int16 *)(v3 + 20) );
  }
  result = a2;
  *(_DWORD *)(a1 + 88) = a3;
  *a2 = a1;
  return result;
}
