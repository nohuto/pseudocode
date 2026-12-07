/*
 * XREFs of VslCreateEnclave
 * Callers:
 *     PsCreateVsmEnclave
 * Callees:
 *     __security_check_cookie
 *     memset_0
 *     VslCloseSecureHandle
 *     VslCreateSecureProcess
 *     VslpEnterIumSecureMode
 *     VslpLockPagesForTransfer
 *     VslpUnlockPagesForTransfer
 */

__int64 __fastcall VslCreateEnclave(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        struct _MDL *a6,
        unsigned int a7,
        unsigned __int8 a8,
        _QWORD *a9)
{
  __int64 *v13; // rdx
  __int64 v14; // rcx
  unsigned __int64 v15; // rax
  int v16; // ebx
  __int64 result; // rax
  __int64 v18; // rcx
  signed __int64 v19; // [rsp+30h] [rbp-D0h] BYREF
  __int64 *v20[7]; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v21; // [rsp+78h] [rbp-88h]
  _BYTE v22[8]; // [rsp+90h] [rbp-70h] BYREF
  unsigned __int64 v23; // [rsp+98h] [rbp-68h]
  __int64 v24; // [rsp+A0h] [rbp-60h]
  __int64 v25; // [rsp+A8h] [rbp-58h]
  __int64 v26; // [rsp+B0h] [rbp-50h]
  __int64 *v27; // [rsp+B8h] [rbp-48h]
  __int64 v28; // [rsp+C0h] [rbp-40h]
  __int64 v29; // [rsp+C8h] [rbp-38h]

  v19 = 0LL;
  memset_0(v22, 0, 0x68uLL);
  memset_0(v20, 0, 0x48uLL);
  if ( !*(_QWORD *)(a2 + 368) )
  {
    result = VslCreateSecureProcess(a2, a3, &v19);
    if ( (int)result < 0 )
    {
      return result;
    }
    v18 = v19;
    if ( _InterlockedCompareExchange64((volatile signed __int64 *)(a2 + 368), v19, 0LL) )
    {
      VslCloseSecureHandle(v18);
    }
  }
  if ( a7 )
  {
    result = VslpLockPagesForTransfer((__int64)v20, a6, a7, 0, 0);
    if ( (int)result < 0 )
    {
      return result;
    }
    v14 = v21;
    v13 = v20[0];
  }
  else
  {
    v13 = 0LL;
    v14 = 0LL;
    v20[0] = 0LL;
    v21 = 0LL;
  }
  v15 = *(_QWORD *)(a2 + 368) & 0xFFFFFFFFFFFFFFFCuLL;
  v27 = v13;
  v23 = v15;
  v25 = a5;
  v28 = v14;
  v29 = a8;
  v24 = a4;
  v26 = a1;
  v16 = VslpEnterIumSecureMode(2u, 47, 0, (__int64)v22);
  if ( v20[0] )
  {
    VslpUnlockPagesForTransfer(v20);
  }
  if ( v16 >= 0 )
  {
    *a9 = v24;
  }
  return (unsigned int)v16;
}
