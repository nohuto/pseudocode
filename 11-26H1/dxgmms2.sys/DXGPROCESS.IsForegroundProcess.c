/*
 * XREFs of ?IsForegroundProcess@DXGPROCESS@@QEBA_NXZ
 * Callers:
 *     ?CanSuspendThisDevice@VIDMM_DEVICE@@QEAA_NPEBV1@W4VIDMM_SUSPEND_CANDIDATE_PASS@@W4VIDMM_BUDGET_PRIORITY_BAND@@@Z
 *     ?IsHighPriorityProcess@DXGPROCESS@@QEBA_NXZ
 * Callees:
 *     <none>
 */

bool __fastcall DXGPROCESS::IsForegroundProcess(DXGPROCESS *this)
{
  __int64 v1; // rcx
  bool result; // al

  if ( (*((_DWORD *)this + 104) & 1) != 0 )
  {
    return 1;
  }
  v1 = *((_QWORD *)this + 8);
  result = 0;
  if ( v1 )
  {
    if ( !*(_DWORD *)(v1 + 140) )
    {
      return 1;
    }
  }
  return result;
}
