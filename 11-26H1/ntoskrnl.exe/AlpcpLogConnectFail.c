/*
 * XREFs of AlpcpLogConnectFail
 * Callers:
 *     AlpcpProcessConnectionRequest
 *     NtSecureConnectPort
 * Callees:
 *     __security_check_cookie
 *     AlpcpInvokeLogCallbacks
 */

__int64 __fastcall AlpcpLogConnectFail(unsigned int a1, unsigned int a2)
{
  __int128 v2; // xmm0
  __int128 v4; // [rsp+20h] [rbp-38h] BYREF
  __int128 v5; // [rsp+30h] [rbp-28h]

  v5 = 0LL;
  v4 = 0LL;
  v2 = *(_OWORD *)&KeGetCurrentThread()[1].CycleTime;
  *((_QWORD *)&v5 + 1) = __PAIR64__(a2, a1);
  v4 = v2;
  LODWORD(v5) = 8;
  return AlpcpInvokeLogCallbacks((__int64)&v4, 0x20u);
}
