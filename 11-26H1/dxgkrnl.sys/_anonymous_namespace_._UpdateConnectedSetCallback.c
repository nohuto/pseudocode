/*
 * XREFs of _anonymous_namespace_::_UpdateConnectedSetCallback
 * Callers:
 *     <none>
 * Callees:
 *     ?GetModalitySetId@CCD_TOPOLOGY@@QEBAAEBVCCD_SET_STRING_ID@@XZ
 *     ?QueryTopologyClass@CCD_TOPOLOGY@@QEAAJPEAW4CCD_TOPOLOGY_CLASS@@@Z
 *     ?SetRecentTopologySetId@CONNECTED_SET_DESCRIPTOR@CCD_STORE@@QEAAJAEBVCCD_SET_STRING_ID@@W4CCD_TOPOLOGY_CLASS@@@Z
 */

__int64 __fastcall anonymous_namespace_::_UpdateConnectedSetCallback(__int64 a1, __int64 *a2)
{
  int TopologyClass; // eax
  unsigned int v5; // edi
  void **ModalitySetId; // rax
  __int64 result; // rax
  int v8; // eax
  signed int v9; // [rsp+58h] [rbp+10h] BYREF

  v9 = 0;
  TopologyClass = CCD_TOPOLOGY::QueryTopologyClass((CCD_TOPOLOGY *)a2, (enum CCD_TOPOLOGY_CLASS *)&v9);
  v5 = TopologyClass;
  if ( TopologyClass >= 0 )
  {
    ModalitySetId = CCD_TOPOLOGY::GetModalitySetId((void **)a2);
    if ( !*((_WORD *)ModalitySetId + 4) )
    {
      WdLogSingleEntry3(2LL, (__int64)a2, a2[8], *(int *)ModalitySetId);
      result = 3221225473LL;
      WdLogGlobalForLineNumber = 3087;
      return result;
    }
    v8 = CCD_STORE::CONNECTED_SET_DESCRIPTOR::SetRecentTopologySetId(a1, (__int64)ModalitySetId, v9);
    v5 = v8;
    if ( v8 < 0 )
    {
      WdLogSingleEntry3(2LL, v8, (__int64)a2, a2[8]);
      WdLogGlobalForLineNumber = 3099;
    }
  }
  else
  {
    WdLogSingleEntry3(2LL, TopologyClass, (__int64)a2, a2[8]);
    WdLogGlobalForLineNumber = 3076;
  }
  return v5;
}
