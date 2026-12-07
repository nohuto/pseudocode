/*
 * XREFs of VslQueryPrivilegedAccessedState
 * Callers:
 *     MiQueryVpabAccessedState
 * Callees:
 *     __security_check_cookie
 *     memmove
 *     memset_0
 *     VslpEnterIumSecureMode
 */

__int64 __fastcall VslQueryPrivilegedAccessedState(__int64 a1, char *a2, unsigned int a3, unsigned __int8 a4)
{
  __int64 v5; // r14
  __int64 result; // rax
  __int64 v9; // rdi
  __int64 v10; // rcx
  _BYTE v11[8]; // [rsp+20h] [rbp-A8h] BYREF
  __int64 v12; // [rsp+28h] [rbp-A0h]
  _BYTE Src[96]; // [rsp+30h] [rbp-98h] BYREF

  v5 = a4;
  memset_0(v11, 0, 0x68uLL);
  while ( a3 )
  {
    v9 = 11LL;
    if ( a3 < 0xB )
    {
      v9 = a3;
    }
    v12 = a1 | v5;
    memmove(Src, a2, 8 * v9);
    if ( (unsigned int)v9 < 0xB )
    {
      *(_QWORD *)&Src[8 * (unsigned int)(v9 + 1) - 8] = 0LL;
    }
    LOBYTE(v10) = 2;
    result = VslpEnterIumSecureMode(v10, 264LL, 0LL, v11, v11[0]);
    if ( (int)result < 0 )
    {
      return result;
    }
    memmove(a2, Src, 8 * v9);
    a2 += 8 * v9;
    a3 -= v9;
  }
  return 0LL;
}
