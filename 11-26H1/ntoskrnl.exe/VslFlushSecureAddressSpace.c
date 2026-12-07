/*
 * XREFs of VslFlushSecureAddressSpace
 * Callers:
 *     HvlFlushRangeListTb
 *     HvlpSlowFlushListTbEx
 * Callees:
 *     __security_check_cookie
 *     memset_0
 *     VslpEnterIumSecureMode
 */

__int64 VslFlushSecureAddressSpace()
{
  __int64 v0; // rcx
  _BYTE v2[8]; // [rsp+20h] [rbp-88h] BYREF
  unsigned __int64 v3; // [rsp+28h] [rbp-80h]

  memset_0(v2, 0, 0x68uLL);
  LOBYTE(v0) = 2;
  if ( KeGetCurrentIrql() > 2u )
  {
    return 255LL;
  }
  v3 = KeGetCurrentThread()->ApcState.Process->SecureState.EntireField & 0xFFFFFFFFFFFFFFFCuLL;
  return ((__int64 (__fastcall *)(__int64, __int64, _QWORD, _BYTE *))VslpEnterIumSecureMode)(v0, 256LL, 0LL, v2);
}
