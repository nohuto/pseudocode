/*
 * XREFs of ?IsSameCloneGroup@CCD_TOPOLOGY@@QEBA_NII_N@Z
 * Callers:
 *     ?_QueryTopologySetIdStr@CCD_TOPOLOGY@@AEBAJPEAGG@Z
 *     ?ApplyTopologyWorker@CCD_TOPOLOGY@@AEAAJIPEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 *     ?QueryTopologyClass@CCD_TOPOLOGY@@QEAAJPEAW4CCD_TOPOLOGY_CLASS@@@Z
 * Callees:
 *     ?IsMatchingSource@CCD_TOPOLOGY@@SA_NAEBUD3DKMT_PATHMODALITY_DESCRIPTOR@@AEBU_LUID@@I@Z
 */

bool __fastcall CCD_TOPOLOGY::IsSameCloneGroup(CCD_TOPOLOGY *this, unsigned int a2, unsigned int a3, char a4)
{
  __int64 v5; // rbx
  __int64 v7; // rdi
  __int64 v8; // r9
  unsigned int v9; // eax
  __int64 v10; // rdi
  __int64 v11; // rbx
  __int64 v12; // r9
  __int64 v14; // rcx

  v5 = a3;
  v7 = a2;
  if ( !*((_QWORD *)this + 8) )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 790;
  }
  v8 = *((_QWORD *)this + 8);
  if ( !v8 )
  {
    v14 = 0LL;
    goto LABEL_16;
  }
  v9 = *(unsigned __int16 *)(v8 + 20);
  if ( (unsigned int)v7 >= v9 || (unsigned int)v5 >= v9 )
  {
    v14 = *(unsigned __int16 *)(v8 + 20);
LABEL_16:
    WdLogSingleEntry5(1LL, v7, v5, (__int64)this, v8, v14);
    WdLogGlobalForLineNumber = 802;
    return 0;
  }
  v10 = 296 * v7;
  v11 = 296 * v5;
  if ( !a4 )
  {
    return *(_DWORD *)(v10 + v8 + 240) == *(_DWORD *)(v11 + v8 + 240);
  }
  if ( !CCD_TOPOLOGY::IsMatchingSource(
          (const struct D3DKMT_PATHMODALITY_DESCRIPTOR *)(v10 + v8 + 56),
          (const struct _LUID *)(v11 + v8 + 72),
          *(_DWORD *)(v11 + v8 + 80)) )
  {
    return 0;
  }
  if ( *(_DWORD *)(v10 + v12 + 240) != *(_DWORD *)(v11 + v12 + 240) )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 825;
  }
  if ( *(_DWORD *)(v10 + *((_QWORD *)this + 8) + 84) == *(_DWORD *)(v11 + *((_QWORD *)this + 8) + 84) )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 826;
  }
  return 1;
}
