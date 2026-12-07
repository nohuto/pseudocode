/*
 * XREFs of RtlEnclaveCallDispatchReturn
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

// positive sp value has been detected, the output may be wrong!
void RtlEnclaveCallDispatchReturn()
{
  _QWORD *v0; // [rsp-20h] [rbp-20h]
  __int64 v1; // [rsp-18h] [rbp-18h]
  void *v2; // [rsp-10h] [rbp-10h]
  _UNKNOWN *retaddr; // [rsp+0h] [rbp+0h]

  if ( !v2 )
  {
    JUMPOUT(0x180165E0DLL);
  }
  *v0 = v1;
  retaddr = v2;
}
