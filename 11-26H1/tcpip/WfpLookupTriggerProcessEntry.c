/*
 * XREFs of WfpLookupTriggerProcessEntry @ 0x140179D50
 * Callers:
 *     WfpLookupSecurityDescriptorAndUpdateCount @ 0x14013391C (WfpLookupSecurityDescriptorAndUpdateCount.c)
 *     WfpSetVpnTriggerSecurityDescriptor @ 0x1401546BC (WfpSetVpnTriggerSecurityDescriptor.c)
 * Callees:
 *     <none>
 */

_QWORD *__fastcall WfpLookupTriggerProcessEntry(__int64 a1)
{
  _QWORD *result; // rax

  for ( result = *(_QWORD **)qword_14022F6E0; result != (_QWORD *)qword_14022F6E0; result = (_QWORD *)*result )
  {
    if ( result[2] == a1 )
      return result;
  }
  return 0LL;
}
