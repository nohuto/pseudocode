/*
 * XREFs of AleConnectionPolicyRecordFreeCallback
 * Callers:
 *     <none>
 * Callees:
 *     WfpPoolFree
 */

unsigned __int64 __fastcall AleConnectionPolicyRecordFreeCallback(void **a1)
{
  void *v2; // [rsp+30h] [rbp+8h] BYREF

  v2 = *a1;
  return WfpPoolFree(&v2);
}
