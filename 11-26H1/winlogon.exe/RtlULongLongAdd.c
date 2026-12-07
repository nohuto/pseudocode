/*
 * XREFs of RtlULongLongAdd
 * Callers:
 *     ?IsContentDeliveryPolicyEnforced@Policy@CreativeFramework@@YA_NXZ
 * Callees:
 *     <none>
 */

NTSTATUS RtlULongLongAdd(ULONGLONG ullAugend, ULONGLONG ullAddend, ULONGLONG *pullResult)
{
  ULONGLONG v3; // rax

  v3 = -1LL;
  if ( ullAugend + ullAddend >= ullAugend )
  {
    v3 = ullAugend + ullAddend;
  }
  *pullResult = v3;
  return ullAugend + ullAddend < ullAugend ? 0xC0000095 : 0;
}
