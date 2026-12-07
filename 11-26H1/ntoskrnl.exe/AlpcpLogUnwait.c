/*
 * XREFs of AlpcpLogUnwait
 * Callers:
 *     AlpcpCompleteDeferSignalRequestAndWait
 *     AlpcpSignalAndWait
 *     AlpcpWaitForSingleObject
 * Callees:
 *     __security_check_cookie
 *     AlpcpInvokeLogCallbacks
 */

__int64 __fastcall AlpcpLogUnwait(int a1)
{
  __int128 v1; // xmm0
  __int128 v3; // [rsp+20h] [rbp-38h] BYREF
  __int128 v4; // [rsp+30h] [rbp-28h]

  v4 = 0LL;
  v3 = 0LL;
  v1 = *(_OWORD *)&KeGetCurrentThread()[1].CycleTime;
  DWORD2(v4) = a1;
  LODWORD(v4) = 5;
  v3 = v1;
  return AlpcpInvokeLogCallbacks((__int64)&v3, 0x20u);
}
