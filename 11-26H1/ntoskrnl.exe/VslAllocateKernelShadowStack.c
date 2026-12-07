/*
 * XREFs of VslAllocateKernelShadowStack
 * Callers:
 *     MiAllocateKernelStackPages
 * Callees:
 *     __security_check_cookie
 *     memmove
 *     memset_0
 *     VslpEnterIumSecureMode
 */

__int64 __fastcall VslAllocateKernelShadowStack(
        __int64 a1,
        unsigned int a2,
        int a3,
        const void *a4,
        unsigned int a5,
        unsigned __int64 *a6)
{
  __int64 v10; // rcx
  __int64 result; // rax
  _BYTE v12[8]; // [rsp+20h] [rbp-A8h] BYREF
  __int64 v13; // [rsp+28h] [rbp-A0h]
  unsigned __int64 v14; // [rsp+30h] [rbp-98h]
  int v15; // [rsp+38h] [rbp-90h]
  _BYTE v16[80]; // [rsp+40h] [rbp-88h] BYREF

  memset_0(v12, 0, 0x68uLL);
  if ( a5 > 9 )
  {
    return 3221225485LL;
  }
  v13 = a1;
  v14 = __PAIR64__(a5, a2);
  v15 = a3;
  memmove(v16, a4, 8LL * a5);
  LOBYTE(v10) = 2;
  result = VslpEnterIumSecureMode(v10, 231LL, 0LL, v12, v12[0]);
  if ( (int)result >= 0 )
  {
    *a6 = v14;
  }
  return result;
}
