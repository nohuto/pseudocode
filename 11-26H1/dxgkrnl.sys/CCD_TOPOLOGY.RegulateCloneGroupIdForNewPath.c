/*
 * XREFs of ?RegulateCloneGroupIdForNewPath@CCD_TOPOLOGY@@QEAAXI@Z
 * Callers:
 *     ?_ExtendTopology@CDS_JOURNAL@@CAJPEAVCCD_TOPOLOGY@@AEBU_ENTRY@1@@Z
 *     ?AugmentTopology@BTL_CDS_JOURNAL_TOPOLOGY_CONSTRUCTOR@@SAJPEAVCCD_TOPOLOGY@@PEAUD3DKMT_AUGMENT_CDSJ@@_N@Z
 *     ?HandleMonitorArrival@@YAJPEAUMONITORSCOUNT_CALLBACK_CONTEXT@@AEBU_LUID@@IW4MONITOR_EVENT@@_KPEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 * Callees:
 *     ?GetPathDescriptor@CCD_TOPOLOGY@@QEBAPEBUD3DKMT_PATHMODALITY_DESCRIPTOR@@I@Z
 *     DxgkLogInternalTriageEvent
 */

void __fastcall CCD_TOPOLOGY::RegulateCloneGroupIdForNewPath(CCD_TOPOLOGY *this, unsigned int a2)
{
  const struct D3DKMT_PATHMODALITY_DESCRIPTOR *PathDescriptor; // rax
  __int64 v5; // rax
  unsigned int v6; // ebx
  unsigned int v7; // edi
  const struct D3DKMT_PATHMODALITY_DESCRIPTOR *v8; // r14
  __int64 v9; // r8
  unsigned int i; // edx

  *((_DWORD *)CCD_TOPOLOGY::GetPathDescriptor(this, a2) + 46) = -1;
  PathDescriptor = CCD_TOPOLOGY::GetPathDescriptor(this, a2);
  *(_QWORD *)PathDescriptor |= 0x4000000000000uLL;
  v5 = *((_QWORD *)this + 8);
  if ( v5 )
  {
    v6 = *(unsigned __int16 *)(v5 + 20);
    if ( (_WORD)v6 )
    {
      do
      {
        v7 = --v6;
        v8 = CCD_TOPOLOGY::GetPathDescriptor(this, v6);
        if ( (*(_QWORD *)v8 & 0x4000000000000LL) == 0 )
        {
          WdLogSingleEntry0(1LL);
          WdLogGlobalForLineNumber = 4770;
          DxgkLogInternalTriageEvent(
            0LL,
            262146LL,
            0xFFFFFFFFLL,
            L"pCurrentPath->Flags & D3DKMT_PATHMODALITY_DESCRIPTOR_CLONE_GROUP_VALID",
            4770LL,
            0LL,
            0LL,
            0LL,
            0LL);
        }
        v9 = *((_QWORD *)this + 8);
        for ( i = 0; i < *(unsigned __int16 *)(v9 + 20); ++i )
        {
          if ( *(_DWORD *)(v9 + 296LL * i + 240) == *(_DWORD *)(v9 + 296LL * v7 + 240) )
          {
            goto LABEL_10;
          }
        }
        i = -559038737;
LABEL_10:
        *((_DWORD *)v8 + 46) = i | 0xFE550000;
      }
      while ( v6 );
    }
  }
}
