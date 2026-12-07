/*
 * XREFs of _anonymous_namespace_::_SaveTopologySetCallback
 * Callers:
 *     <none>
 * Callees:
 *     ?SaveTopology@TOPOLOGY_SET_DESCRIPTOR@CCD_STORE@@QEAAJPEBVCCD_TOPOLOGY@@_N@Z
 */

__int64 __fastcall anonymous_namespace_::_SaveTopologySetCallback(
        struct CCD_STORE::TOPOLOGY_SET_DESCRIPTOR *a1,
        __int64 *a2)
{
  int v3; // eax
  unsigned int v4; // ebx

  v3 = CCD_STORE::TOPOLOGY_SET_DESCRIPTOR::SaveTopology(a1, (const struct CCD_TOPOLOGY *)a2);
  v4 = v3;
  if ( v3 < 0 )
  {
    WdLogSingleEntry3(2LL, v3, (__int64)a2, a2[8]);
    WdLogGlobalForLineNumber = 3135;
  }
  return v4;
}
