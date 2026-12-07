/*
 * XREFs of VslResetKernelShadowStack
 * Callers:
 *     MmDeleteKernelStack
 * Callees:
 *     __security_check_cookie
 *     memset_0
 *     VslpEnterIumSecureMode
 */

__int64 __fastcall VslResetKernelShadowStack(int a1, __int64 *a2)
{
  __int64 v4; // rcx
  __int64 result; // rax
  _BYTE v6[8]; // [rsp+20h] [rbp-88h] BYREF
  int v7; // [rsp+28h] [rbp-80h]
  __int64 v8; // [rsp+30h] [rbp-78h]

  memset_0(v6, 0, 0x68uLL);
  v8 = *a2;
  v7 = a1;
  LOBYTE(v4) = 2;
  result = VslpEnterIumSecureMode(v4, 233LL, 0LL, v6, v6[0]);
  if ( (int)result >= 0 )
  {
    *a2 = v8;
  }
  return result;
}
