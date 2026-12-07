/*
 * XREFs of PpmHeteroRegisterWpsUpdatesSim
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 PpmHeteroRegisterWpsUpdatesSim()
{
  if ( !PpmHeteroHgsEnabled || PpmHeteroHgsVendor != 15 )
  {
    return 3221225485LL;
  }
  if ( PpmHeteroCheckWpsTableUpdated || PpmHeteroAcknowledgeWpsUpdate )
  {
    return 3221225680LL;
  }
  PpmHeteroWpsUpdateInterfaceHandle = 0LL;
  PpmHeteroCheckWpsTableUpdated = (__int64)PpmHeteroCheckWpsTableUpdatedSim;
  PpmHeteroAcknowledgeWpsUpdate = (__int64)tlgDefineProvider_annotation__TlgMiTraceHandleProv;
  return 0LL;
}
