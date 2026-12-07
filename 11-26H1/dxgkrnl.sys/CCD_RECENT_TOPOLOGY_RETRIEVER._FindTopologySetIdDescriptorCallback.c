/*
 * XREFs of ?_FindTopologySetIdDescriptorCallback@CCD_RECENT_TOPOLOGY_RETRIEVER@@CAJPEAVTOPOLOGY_SET_DESCRIPTOR@CCD_STORE@@PEAX@Z
 * Callers:
 *     ??$_ForEachSetSubkey@VTOPOLOGY_SET_DESCRIPTOR@CCD_STORE@@@CCD_STORE@@CAJPEAGP6AJPEAVTOPOLOGY_SET_DESCRIPTOR@0@PEAX@Z2@Z
 * Callees:
 *     ??4CCD_SET_STRING_ID@@QEAAAEAV0@AEBV0@@Z
 *     ?_GetOverflowTopology@CCD_RECENT_TOPOLOGY_RETRIEVER@@AEAAPEAVCCD_TOPOLOGY@@G@Z
 *     ?_ResolveTopologySetId@CCD_RECENT_TOPOLOGY_RETRIEVER@@CAJPEAVCCD_TOPOLOGY@@_N@Z
 *     ?GetRecentTopologySetId@CONNECTED_SET_DESCRIPTOR@CCD_STORE@@QEAAPEBVCCD_SET_STRING_ID@@W4CCD_TOPOLOGY_CLASS@@@Z
 *     ?GetSetId@CONNECTED_SET_DESCRIPTOR@CCD_STORE@@QEAAPEBVCCD_SET_STRING_ID@@XZ
 *     ?GetSetId@TOPOLOGY_SET_DESCRIPTOR@CCD_STORE@@QEAAPEBVCCD_SET_STRING_ID@@XZ
 *     ?GetTimestamp@TOPOLOGY_SET_DESCRIPTOR@CCD_STORE@@QEAAAEBT_LARGE_INTEGER@@XZ
 *     ?IsEnabledSetEqual@CCD_SET_STRING_ID@@QEBA_NAEBV1@@Z
 *     ?IsSimilarTopology@CCD_SET_STRING_ID@@QEBA_NAEBV1@@Z
 *     ?IsSubsetOf@CCD_SET_STRING_ID@@QEBA_NAEBV1@@Z
 *     ?QueryTopologyClass@CCD_TOPOLOGY@@QEAAJPEAW4CCD_TOPOLOGY_CLASS@@@Z
 *     ?SetModalitySetId@CCD_TOPOLOGY@@QEAAAEBVCCD_SET_STRING_ID@@AEBV2@@Z
 */

__int64 __fastcall CCD_RECENT_TOPOLOGY_RETRIEVER::_FindTopologySetIdDescriptorCallback(
        struct CCD_STORE::TOPOLOGY_SET_DESCRIPTOR *this,
        CCD_RECENT_TOPOLOGY_RETRIEVER *a2)
{
  const union _LARGE_INTEGER *Timestamp; // r15
  const struct CCD_SET_STRING_ID *SetId; // rax
  unsigned __int16 *v6; // rdi
  int v7; // eax
  __int64 result; // rax
  __int64 v9; // rsi
  const struct CCD_SET_STRING_ID *v10; // rax
  __int64 v11; // r8
  void **OverflowTopology; // rax
  struct CCD_TOPOLOGY *v13; // rbp
  int v14; // eax
  CCD_SET_STRING_ID *v15; // rcx
  CCD_SET_STRING_ID *RecentTopologySetId; // rax
  unsigned int v17; // esi
  char IsSimilarTopology; // al
  int TopologyClass; // eax
  __int64 v20; // rsi
  int v21; // [rsp+68h] [rbp+10h] BYREF

  Timestamp = CCD_STORE::TOPOLOGY_SET_DESCRIPTOR::GetTimestamp(this);
  if ( *((_QWORD *)a2 + 9) > Timestamp->QuadPart )
  {
    return 0LL;
  }
  SetId = CCD_STORE::TOPOLOGY_SET_DESCRIPTOR::GetSetId(this);
  v6 = (unsigned __int16 *)SetId;
  if ( !SetId )
  {
    v7 = -1073741823;
LABEL_4:
    WdLogSingleEntry2(2LL, (__int64)v6, v7);
    WdLogGlobalForLineNumber = 899;
    return 0LL;
  }
  v7 = *(_DWORD *)SetId;
  if ( v7 < 0 )
  {
    goto LABEL_4;
  }
  v9 = v6[16];
  if ( !(_WORD)v9 )
  {
    WdLogSingleEntry4(2LL, (__int64)this, (__int64)v6, *(_QWORD *)a2, *(_QWORD *)(*(_QWORD *)a2 + 64LL));
    WdLogGlobalForLineNumber = 911;
    return 0LL;
  }
  v10 = CCD_STORE::CONNECTED_SET_DESCRIPTOR::GetSetId(*((CCD_STORE::CONNECTED_SET_DESCRIPTOR **)a2 + 23));
  if ( v10 )
  {
    if ( !CCD_SET_STRING_ID::IsSubsetOf((CCD_SET_STRING_ID *)v6, v10) )
    {
      return 0LL;
    }
    OverflowTopology = (void **)CCD_RECENT_TOPOLOGY_RETRIEVER::_GetOverflowTopology(a2, v9, v11);
    v13 = (struct CCD_TOPOLOGY *)OverflowTopology;
    if ( !OverflowTopology )
    {
      WdLogSingleEntry1(6LL, v9);
      WdLogGlobalForLineNumber = 938;
      return 3221225495LL;
    }
    CCD_TOPOLOGY::SetModalitySetId(OverflowTopology, (const struct CCD_SET_STRING_ID *)v6);
    v14 = CCD_RECENT_TOPOLOGY_RETRIEVER::_ResolveTopologySetId(v13, 0);
    if ( v14 < 0 )
    {
      WdLogSingleEntry5(
        3LL,
        v14,
        (__int64)v13,
        *(_QWORD *)a2,
        *(_QWORD *)(*(_QWORD *)a2 + 64LL),
        *((unsigned int *)a2 + 2));
      WdLogGlobalForLineNumber = 952;
      return 0LL;
    }
    v15 = (CCD_SET_STRING_ID *)*((_QWORD *)a2 + 24);
    if ( v15 )
    {
      IsSimilarTopology = CCD_SET_STRING_ID::IsSimilarTopology(v15, (const struct CCD_SET_STRING_ID *)v6);
LABEL_19:
      if ( IsSimilarTopology )
      {
        *((union _LARGE_INTEGER *)a2 + 9) = *Timestamp;
        CCD_SET_STRING_ID::operator=((CCD_RECENT_TOPOLOGY_RETRIEVER *)((char *)a2 + 16), (__int64)v6);
      }
      return 0LL;
    }
    if ( (*((_BYTE *)a2 + 8) & 0xF) == 0xF )
    {
      RecentTopologySetId = CCD_STORE::CONNECTED_SET_DESCRIPTOR::GetRecentTopologySetId(*((_QWORD *)a2 + 23), 15);
      if ( !RecentTopologySetId )
      {
        WdLogSingleEntry4(2LL, (__int64)this, *((_QWORD *)a2 + 23), *(_QWORD *)a2, *(_QWORD *)(*(_QWORD *)a2 + 64LL));
        WdLogGlobalForLineNumber = 977;
        return 3221225495LL;
      }
    }
    else
    {
      v21 = 0;
      TopologyClass = CCD_TOPOLOGY::QueryTopologyClass(v13, (enum CCD_TOPOLOGY_CLASS *)&v21);
      v17 = TopologyClass;
      if ( TopologyClass < 0 )
      {
        WdLogSingleEntry5(
          2LL,
          TopologyClass,
          (__int64)v13,
          *((_QWORD *)a2 + 23),
          *(_QWORD *)a2,
          *(_QWORD *)(*(_QWORD *)a2 + 64LL));
        WdLogGlobalForLineNumber = 993;
        return v17;
      }
      v20 = v21;
      if ( !v21 )
      {
        WdLogSingleEntry0(1LL);
        WdLogGlobalForLineNumber = 998;
      }
      if ( ((unsigned int)v20 & *((_DWORD *)a2 + 2)) == 0 )
      {
        return 0LL;
      }
      RecentTopologySetId = CCD_STORE::CONNECTED_SET_DESCRIPTOR::GetRecentTopologySetId(*((_QWORD *)a2 + 23), v20);
      if ( !RecentTopologySetId )
      {
        WdLogSingleEntry5(
          2LL,
          v20,
          (__int64)this,
          *((_QWORD *)a2 + 23),
          *(_QWORD *)a2,
          *(_QWORD *)(*(_QWORD *)a2 + 64LL));
        WdLogGlobalForLineNumber = 1014;
        return 3221225495LL;
      }
    }
    v17 = *(_DWORD *)RecentTopologySetId;
    if ( *(int *)RecentTopologySetId >= 0 )
    {
      IsSimilarTopology = CCD_SET_STRING_ID::IsEnabledSetEqual(
                            RecentTopologySetId,
                            (const struct CCD_SET_STRING_ID *)v6);
      goto LABEL_19;
    }
    WdLogSingleEntry4(
      3LL,
      *(int *)RecentTopologySetId,
      (__int64)RecentTopologySetId,
      *(_QWORD *)a2,
      *((unsigned int *)a2 + 2));
    WdLogGlobalForLineNumber = 1028;
    return v17;
  }
  WdLogSingleEntry5(
    1LL,
    (__int64)this,
    (__int64)v6,
    *(_QWORD *)a2,
    *(_QWORD *)(*(_QWORD *)a2 + 64LL),
    *((_QWORD *)a2 + 23));
  result = 3221225473LL;
  WdLogGlobalForLineNumber = 924;
  return result;
}
