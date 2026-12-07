/*
 * XREFs of ?ClearReservedFields@CCD_TOPOLOGY@@QEAAXXZ
 * Callers:
 *     ??1AUTO_CCD_TOPOLOGY_CLEAR_RESERVED@@QEAA@XZ
 *     ?CollectActivePaths@CCD_BTL_ACTIVE_PATHS_COLLECTOR@@QEAAJ_N@Z
 *     ?CollectAllPaths@CCD_BTL_ACTIVE_PATHS_COLLECTOR@@QEAAJXZ
 * Callees:
 *     <none>
 */

void __fastcall CCD_TOPOLOGY::ClearReservedFields(CCD_TOPOLOGY *this)
{
  __int64 v1; // r8
  unsigned int v3; // r9d
  __int64 v4; // rcx

  v1 = *((_QWORD *)this + 8);
  if ( *(_WORD *)(v1 + 20) )
  {
    v3 = 0;
    do
    {
      v4 = 296LL * v3++;
      *(_OWORD *)(v4 + v1 + 312) = 0LL;
      *(_OWORD *)(v4 + v1 + 328) = 0LL;
      *(_QWORD *)(v4 + v1 + 344) = 0LL;
      v1 = *((_QWORD *)this + 8);
    }
    while ( v3 < *(unsigned __int16 *)(v1 + 20) );
  }
  *((_DWORD *)this + 22) = 0;
}
