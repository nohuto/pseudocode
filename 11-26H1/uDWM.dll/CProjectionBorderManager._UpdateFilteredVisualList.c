/*
 * XREFs of ?_UpdateFilteredVisualList@CProjectionBorderManager@@AEAAJXZ
 * Callers:
 *     ?UpdateOutputDuplication@CProjectionBorderManager@@UEAAJPEBU_D3DKMT_OUTPUTDUPL_LOWBOX_CONTEXTS_@@@Z
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?PartitionSetExcludeFromDDA@CVisualProxy@@QEAAJ_N@Z
 */

__int64 __fastcall CProjectionBorderManager::_UpdateFilteredVisualList(
        CProjectionBorderManager *this,
        __int64 a2,
        __int64 a3)
{
  unsigned int i; // ebx
  __int64 v5; // rcx
  int v6; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  for ( i = 0; i < *((_DWORD *)this + 106); ++i )
  {
    v5 = *(_QWORD *)(56LL * i + *((_QWORD *)this + 50));
    if ( v5 )
    {
      v6 = CVisualProxy::PartitionSetExcludeFromDDA(*(CVisualProxy **)(v5 + 16), 1, a3);
      if ( v6 < 0 )
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          293LL,
          (__int64)"clientcore\\windows\\dwm\\udwm\\projectionbordermanager.cpp",
          (const char *)(unsigned int)v6);
      }
    }
  }
  return 0LL;
}
