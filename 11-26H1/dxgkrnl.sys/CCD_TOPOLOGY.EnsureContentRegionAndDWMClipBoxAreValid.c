/*
 * XREFs of ?EnsureContentRegionAndDWMClipBoxAreValid@CCD_TOPOLOGY@@QEAAJXZ
 * Callers:
 *     ?FunctionalizeWorker@CCD_TOPOLOGY@@AEAAJI_N@Z
 * Callees:
 *     ?IsPrimaryClonePathByModality@CCD_TOPOLOGY@@QEBA_NI@Z
 *     ?MakeCloneGroupContentResolutionValid@CCD_TOPOLOGY@@QEAAJI@Z
 *     ?MakeCloneGroupDWMClipBoxValid@CCD_TOPOLOGY@@QEAAJI@Z
 */

__int64 __fastcall CCD_TOPOLOGY::EnsureContentRegionAndDWMClipBoxAreValid(CCD_TOPOLOGY *this)
{
  unsigned int i; // ebx
  unsigned int v3; // edx
  int CloneGroupContentResolutionValid; // eax
  unsigned int v5; // esi
  int CloneGroupDWMClipBoxValid; // eax

  for ( i = 0; ; ++i )
  {
    if ( i >= *(unsigned __int16 *)(*((_QWORD *)this + 8) + 20LL) )
    {
      return 0LL;
    }
    if ( !CCD_TOPOLOGY::IsPrimaryClonePathByModality(this, i) )
    {
      continue;
    }
    CloneGroupContentResolutionValid = CCD_TOPOLOGY::MakeCloneGroupContentResolutionValid(this, v3);
    v5 = CloneGroupContentResolutionValid;
    if ( CloneGroupContentResolutionValid < 0 )
    {
      break;
    }
    CloneGroupDWMClipBoxValid = CCD_TOPOLOGY::MakeCloneGroupDWMClipBoxValid(this, i);
    v5 = CloneGroupDWMClipBoxValid;
    if ( CloneGroupDWMClipBoxValid < 0 )
    {
      WdLogSingleEntry2(2LL, i, CloneGroupDWMClipBoxValid);
      WdLogGlobalForLineNumber = 4724;
      return v5;
    }
  }
  WdLogSingleEntry2(2LL, i, CloneGroupContentResolutionValid);
  WdLogGlobalForLineNumber = 4714;
  return v5;
}
