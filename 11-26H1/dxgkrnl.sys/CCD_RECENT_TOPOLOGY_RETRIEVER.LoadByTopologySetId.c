/*
 * XREFs of ?LoadByTopologySetId@CCD_RECENT_TOPOLOGY_RETRIEVER@@QEAAJAEBVCCD_SET_STRING_ID@@K_N@Z
 * Callers:
 *     ?LoadByConnectedSetId@CCD_RECENT_TOPOLOGY_RETRIEVER@@QEAAJAEBVCCD_SET_STRING_ID@@PEBV2@K_N@Z
 *     ?RetrievePersisted@CCD_TOPOLOGY@@QEAAJIPEAG@Z
 * Callees:
 *     ?_ResolveTopologySetId@CCD_RECENT_TOPOLOGY_RETRIEVER@@CAJPEAVCCD_TOPOLOGY@@_N@Z
 *     ?ForTopology@CCD_STORE@@SAJAEBVCCD_SET_STRING_ID@@P6AJPEAVTOPOLOGY_SET_DESCRIPTOR@1@PEAX@Z2_N@Z
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?GetSessionData@DXGGLOBAL@@QEAAPEAVDXGSESSIONDATA@@XZ
 *     ?QueryTopologyClass@CCD_TOPOLOGY@@QEAAJPEAW4CCD_TOPOLOGY_CLASS@@@Z
 */

__int64 __fastcall CCD_RECENT_TOPOLOGY_RETRIEVER::LoadByTopologySetId(
        struct CCD_TOPOLOGY **this,
        const struct CCD_SET_STRING_ID *a2,
        char a3,
        char a4)
{
  __int64 result; // rax
  DXGGLOBAL *Global; // rax
  struct DXGSESSIONDATA *SessionData; // rax
  __int64 v10; // rbx
  struct CCD_TOPOLOGY *v11; // rax
  int TopologyClass; // eax
  struct CCD_TOPOLOGY *v13; // rcx
  int v14; // [rsp+50h] [rbp+18h] BYREF

  if ( (a3 & 0xF) != 0xF )
  {
    return 3221225485LL;
  }
  Global = DXGGLOBAL::GetGlobal();
  SessionData = DXGGLOBAL::GetSessionData(Global);
  if ( SessionData && *((_BYTE *)SessionData + 18498) )
  {
    return 3221226021LL;
  }
  result = CCD_STORE::ForTopology(
             a2,
             (int (*)(struct CCD_STORE::TOPOLOGY_SET_DESCRIPTOR *, void *))CCD_RECENT_TOPOLOGY_RETRIEVER::_LoadTopologyDescriptorCallback,
             (__int64)this,
             0);
  if ( (int)result >= 0 )
  {
    v10 = (int)CCD_RECENT_TOPOLOGY_RETRIEVER::_ResolveTopologySetId(*this, a4);
    v11 = *this;
    if ( (int)v10 < 0 )
    {
      WdLogSingleEntry5(2LL, v10, (__int64)this, (__int64)v11, *((_QWORD *)v11 + 8), *((unsigned int *)this + 2));
      WdLogGlobalForLineNumber = 828;
    }
    else
    {
      v14 = 0;
      TopologyClass = CCD_TOPOLOGY::QueryTopologyClass(v11, (enum CCD_TOPOLOGY_CLASS *)&v14);
      v13 = *this;
      LODWORD(v10) = TopologyClass;
      if ( TopologyClass < 0 )
      {
        WdLogSingleEntry3(2LL, TopologyClass, (__int64)*this, *((_QWORD *)v13 + 8));
        WdLogGlobalForLineNumber = 845;
      }
      else
      {
        *(_DWORD *)(*((_QWORD *)v13 + 8) + 32LL) = v14;
      }
    }
    return (unsigned int)v10;
  }
  return result;
}
