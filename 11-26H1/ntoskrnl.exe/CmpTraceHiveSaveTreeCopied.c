/*
 * XREFs of CmpTraceHiveSaveTreeCopied
 * Callers:
 *     CmSaveKey
 * Callees:
 *     __security_check_cookie
 *     EtwEventEnabled
 *     EtwWrite
 */

BOOLEAN CmpTraceHiveSaveTreeCopied()
{
  BOOLEAN result; // al
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+30h] [rbp-28h] BYREF

  EventDescriptor = (EVENT_DESCRIPTOR)REGISTRY_PERF_EVENT_HIVE_SAVE_TREE_COPIED;
  result = EtwEventEnabled(EtwpRegTraceHandle, &EventDescriptor);
  if ( result )
  {
    return EtwWrite(EtwpRegTraceHandle, &EventDescriptor, 0LL, 0, 0LL);
  }
  return result;
}
