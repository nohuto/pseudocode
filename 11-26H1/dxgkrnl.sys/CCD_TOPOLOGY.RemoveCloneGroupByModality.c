/*
 * XREFs of ?RemoveCloneGroupByModality@CCD_TOPOLOGY@@QEAAJAEBU_LUID@@I@Z
 * Callers:
 *     ?_CommitEntry@CDS_JOURNAL@@CAJAEBU_ENTRY@1@PEAVCCD_TOPOLOGY@@_N@Z
 *     ?AugmentTopology@BTL_CDS_JOURNAL_TOPOLOGY_CONSTRUCTOR@@SAJPEAVCCD_TOPOLOGY@@PEAUD3DKMT_AUGMENT_CDSJ@@_N@Z
 * Callees:
 *     ?ClearModalitySetId@CCD_TOPOLOGY@@QEBAXXZ
 *     ?IsMatchingSource@CCD_TOPOLOGY@@SA_NAEBUD3DKMT_PATHMODALITY_DESCRIPTOR@@AEBU_LUID@@I@Z
 *     ?SwapPathsDescriptors@CCD_TOPOLOGY@@QEAAJII@Z
 */

__int64 __fastcall CCD_TOPOLOGY::RemoveCloneGroupByModality(CCD_TOPOLOGY *this, const struct _LUID *a2, int a3)
{
  __int64 v3; // rax
  int v7; // ebp
  __int64 v8; // r10
  unsigned int v9; // r9d
  unsigned int v10; // r11d
  __int64 v11; // rbx
  int v12; // r9d
  unsigned int v13; // esi
  unsigned int v14; // ebx

  v3 = *((_QWORD *)this + 8);
  if ( v3 && *(_WORD *)(v3 + 20) )
  {
    v7 = -1;
    CCD_TOPOLOGY::ClearModalitySetId((void **)this);
    v8 = *((_QWORD *)this + 8);
    v9 = 0;
    v10 = *(unsigned __int16 *)(v8 + 20);
    while ( v9 < v10 )
    {
      v11 = 296LL * v9;
      if ( CCD_TOPOLOGY::IsMatchingSource((const struct D3DKMT_PATHMODALITY_DESCRIPTOR *)(v11 + v8 + 56), a2, a3) )
      {
        v7 = *(_DWORD *)(v11 + v8 + 240);
        break;
      }
      v9 = v12 + 1;
    }
    v13 = 0;
    v14 = 0;
    if ( (_WORD)v10 )
    {
      do
      {
        if ( v7 != *(_DWORD *)(*((_QWORD *)this + 8) + 296LL * v14 + 240) )
        {
          if ( v13 != v14 )
          {
            CCD_TOPOLOGY::SwapPathsDescriptors((void **)this, v14, v13);
          }
          ++v13;
        }
        ++v14;
      }
      while ( v14 < *(unsigned __int16 *)(*((_QWORD *)this + 8) + 20LL) );
    }
    *(_WORD *)(*((_QWORD *)this + 8) + 20LL) = v13;
  }
  return 0LL;
}
