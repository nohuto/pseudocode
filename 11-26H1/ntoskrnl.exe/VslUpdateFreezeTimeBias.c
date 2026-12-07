/*
 * XREFs of VslUpdateFreezeTimeBias
 * Callers:
 *     PsThawMultiProcess
 * Callees:
 *     __security_check_cookie
 *     memset_0
 *     VslpEnterIumSecureMode
 */

__int64 __fastcall VslUpdateFreezeTimeBias(__int64 a1, __int64 a2)
{
  unsigned __int64 v4; // rax
  __int64 v5; // rcx
  _BYTE v7[8]; // [rsp+20h] [rbp-88h] BYREF
  unsigned __int64 v8; // [rsp+28h] [rbp-80h]
  __int64 v9; // [rsp+30h] [rbp-78h]

  memset_0(v7, 0, 0x68uLL);
  v4 = *(_QWORD *)(a1 + 368) & 0xFFFFFFFFFFFFFFFCuLL;
  v9 = a2;
  v8 = v4;
  LOBYTE(v5) = 2;
  return VslpEnterIumSecureMode(v5, 68LL, 0LL, v7, v7[0]);
}
