/*
 * XREFs of ?_LoadTopologyDescriptorCallback@CCD_RECENT_TOPOLOGY_RETRIEVER@@CAJPEAVTOPOLOGY_SET_DESCRIPTOR@CCD_STORE@@PEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?GetSetId@TOPOLOGY_SET_DESCRIPTOR@CCD_STORE@@QEAAPEBVCCD_SET_STRING_ID@@XZ
 *     ?LoadTopology@TOPOLOGY_SET_DESCRIPTOR@CCD_STORE@@QEAAJPEAVCCD_TOPOLOGY@@@Z
 *     ?Reserve@CCD_TOPOLOGY@@QEAAGG@Z
 */

__int64 __fastcall CCD_RECENT_TOPOLOGY_RETRIEVER::_LoadTopologyDescriptorCallback(
        struct CCD_STORE::TOPOLOGY_SET_DESCRIPTOR *this,
        __int64 *a2)
{
  const struct CCD_SET_STRING_ID *SetId; // rax
  __int64 v5; // r8
  __int64 v6; // rdx
  int v7; // eax
  __int16 v8; // ax
  __int64 *v9; // rcx
  unsigned __int16 v10; // bx
  __int64 result; // rax
  int Topology; // eax
  unsigned int v13; // ebx

  SetId = CCD_STORE::TOPOLOGY_SET_DESCRIPTOR::GetSetId(this);
  v6 = (__int64)SetId;
  if ( !SetId )
  {
    v7 = -1073741823;
    goto LABEL_9;
  }
  v7 = *(_DWORD *)SetId;
  if ( v7 < 0 )
  {
LABEL_9:
    WdLogSingleEntry2(2LL, v6, v7);
    WdLogGlobalForLineNumber = 1060;
    return 3221225473LL;
  }
  v8 = *(_WORD *)(v6 + 32);
  v9 = (__int64 *)*a2;
  if ( !v8 )
  {
    WdLogSingleEntry4(2LL, (__int64)this, v6, *a2, v9[8]);
    WdLogGlobalForLineNumber = 1071;
    return 3221225473LL;
  }
  *((_WORD *)a2 + 6) = v8;
  v10 = *(_WORD *)(v6 + 32);
  if ( (unsigned __int16)CCD_TOPOLOGY::Reserve((CCD_TOPOLOGY *)v9, v10, v5) < v10 )
  {
    return 3221225507LL;
  }
  Topology = CCD_STORE::TOPOLOGY_SET_DESCRIPTOR::LoadTopology(this, (struct CCD_TOPOLOGY *)*a2);
  v13 = Topology;
  if ( Topology >= 0 )
  {
    return 0LL;
  }
  WdLogSingleEntry4(2LL, Topology, (__int64)this, *a2, *(_QWORD *)(*a2 + 64));
  result = v13;
  WdLogGlobalForLineNumber = 1091;
  return result;
}
