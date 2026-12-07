/*
 * XREFs of VslConfigureSecureAtsDevice
 * Callers:
 *     ExpAtsConfigureSecureDevice
 * Callees:
 *     __security_check_cookie
 *     memset_0
 *     VslpEnterIumSecureMode
 */

__int64 __fastcall VslConfigureSecureAtsDevice(__int64 *a1, __int64 *a2)
{
  __int64 v4; // xmm0_8
  __int64 v5; // rcx
  _BYTE v7[8]; // [rsp+20h] [rbp-88h] BYREF
  __int64 v8; // [rsp+28h] [rbp-80h]
  int v9; // [rsp+30h] [rbp-78h]
  __int64 v10; // [rsp+34h] [rbp-74h]

  memset_0(v7, 0, 0x68uLL);
  v4 = *a1;
  v9 = *((_DWORD *)a1 + 2);
  LOBYTE(v5) = 2;
  v10 = *a2;
  v8 = v4;
  return VslpEnterIumSecureMode(v5, 292LL, 0LL, v7, v7[0]);
}
