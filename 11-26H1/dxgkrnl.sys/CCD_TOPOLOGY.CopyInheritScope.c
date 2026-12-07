/*
 * XREFs of ?CopyInheritScope@CCD_TOPOLOGY@@QEAAJAEBV1@@Z
 * Callers:
 *     ?_AddFirmwareRecommendedPathsToTopology@BTL_TOPOLOGY_CONSTRUCTOR@@AEAAJPEAVDXGADAPTER@@@Z
 *     ?_ConstructDefault@BTL_TOPOLOGY_CONSTRUCTOR@@AEAAJAEAI@Z
 *     ?CopyRenewScope@CCD_TOPOLOGY@@QEAAJAEBV1@@Z
 *     ?HandleMonitorArrival@@YAJPEAUMONITORSCOUNT_CALLBACK_CONTEXT@@AEBU_LUID@@IW4MONITOR_EVENT@@_KPEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 *     ?Persist@CCD_TOPOLOGY@@QEAAJI@Z
 * Callees:
 *     ?AddPathDescriptor@CCD_TOPOLOGY@@QEAAJAEBUD3DKMT_PATHMODALITY_DESCRIPTOR@@PEAPEAU2@@Z
 *     ?Clear@CCD_TOPOLOGY@@QEAAXXZ
 *     ?GetPathDescriptor@CCD_TOPOLOGY@@QEBAPEBUD3DKMT_PATHMODALITY_DESCRIPTOR@@I@Z
 *     ?Reserve@CCD_TOPOLOGY@@QEAAGG@Z
 */

__int64 __fastcall CCD_TOPOLOGY::CopyInheritScope(void **this, const struct CCD_TOPOLOGY *a2)
{
  __int64 v4; // r8
  __int64 v5; // rax
  unsigned __int16 v6; // bx
  __int64 v7; // rdx
  __int64 v8; // rax
  unsigned __int16 v9; // cx
  __int64 result; // rax
  __int64 v11; // rbx
  unsigned int i; // ebp
  __int64 v13; // rax
  unsigned __int16 v14; // cx
  const struct D3DKMT_PATHMODALITY_DESCRIPTOR *PathDescriptor; // rax
  struct D3DKMT_PATHMODALITY_DESCRIPTOR **v16; // r8
  int v17; // eax
  __int64 v18; // rax
  unsigned __int16 v19; // cx
  _DWORD *v20; // rcx
  __int64 v21; // rax

  CCD_TOPOLOGY::Clear(this);
  v5 = *((_QWORD *)a2 + 8);
  if ( v5 )
  {
    v6 = *(_WORD *)(v5 + 20);
    v7 = v6;
  }
  else
  {
    v6 = 0;
    v7 = 0LL;
  }
  if ( (unsigned __int16)CCD_TOPOLOGY::Reserve((CCD_TOPOLOGY *)this, v7, v4) >= v6 )
  {
    LODWORD(v11) = 0;
    for ( i = 0; ; ++i )
    {
      v13 = *((_QWORD *)a2 + 8);
      v14 = v13 ? *(_WORD *)(v13 + 20) : 0;
      if ( i >= v14 )
      {
        break;
      }
      PathDescriptor = CCD_TOPOLOGY::GetPathDescriptor(a2, i);
      v17 = CCD_TOPOLOGY::AddPathDescriptor((CCD_TOPOLOGY *)this, PathDescriptor, v16);
      v11 = v17;
      if ( v17 < 0 )
      {
        v18 = *((_QWORD *)a2 + 8);
        if ( v18 )
        {
          v19 = *(_WORD *)(v18 + 20);
        }
        else
        {
          v19 = 0;
        }
        WdLogSingleEntry4(1LL, v11, i, (__int64)this, v19);
        WdLogGlobalForLineNumber = 170;
        return (unsigned int)v11;
      }
    }
    v20 = this[8];
    if ( v20 )
    {
      v21 = *((_QWORD *)a2 + 8);
      if ( v21 )
      {
        *(_OWORD *)v20 = *(_OWORD *)v21;
        v20[4] = *(_DWORD *)(v21 + 16);
      }
    }
    return (unsigned int)v11;
  }
  else
  {
    v8 = *((_QWORD *)a2 + 8);
    if ( v8 )
    {
      v9 = *(_WORD *)(v8 + 20);
    }
    else
    {
      v9 = 0;
    }
    WdLogSingleEntry2(6LL, (__int64)this, v9);
    result = 3221225495LL;
    WdLogGlobalForLineNumber = 154;
  }
  return result;
}
