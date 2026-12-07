/*
 * XREFs of RtlRegisterThreadWithCsrss
 * Callers:
 *     TppWorkerThread
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     memset$thunk$772440563353939046
 */

NTSTATUS RtlRegisterThreadWithCsrss(void)
{
  NTSTATUS result; // eax
  _CLIENT_ID ClientId; // xmm0
  _QWORD v2[6]; // [rsp+20h] [rbp-3D8h] BYREF
  int v3; // [rsp+50h] [rbp-3A8h]
  _CLIENT_ID v4; // [rsp+68h] [rbp-390h]

  memset_thunk_772440563353939046(v2, 0, 0x3B8uLL);
  result = 0;
  if ( !CsrClientProcess && CsrInitOnceDone && CsrServerApiRoutine )
  {
    if ( LdrpIsSecureProcess )
    {
      return STATUS_NOT_SUPPORTED;
    }
    else
    {
      ClientId = NtCurrentTeb()->ClientId;
      v2[5] = 0LL;
      v4 = ClientId;
      v2[0] = 5767216LL;
      v3 = 65561;
      return ((__int64 (__fastcall *)(_QWORD *, _QWORD *))CsrServerApiRoutine)(v2, v2);
    }
  }
  return result;
}
