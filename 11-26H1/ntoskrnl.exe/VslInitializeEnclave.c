/*
 * XREFs of VslInitializeEnclave
 * Callers:
 *     PsInitializeVsmEnclave
 * Callees:
 *     __security_check_cookie
 *     memset_0
 *     VslpEnterIumSecureMode
 *     VslpLockPagesForTransfer
 *     VslpUnlockPagesForTransfer
 */

__int64 __fastcall VslInitializeEnclave(
        __int64 a1,
        __int64 a2,
        struct _MDL *a3,
        unsigned int a4,
        __int64 a5,
        __int64 a6,
        _DWORD *a7)
{
  int v7; // r14d
  __int64 result; // rax
  int v12; // ebx
  __int64 *v13[10]; // [rsp+30h] [rbp-B1h] BYREF
  _BYTE v14[8]; // [rsp+80h] [rbp-61h] BYREF
  __int64 v15; // [rsp+88h] [rbp-59h]
  int v16; // [rsp+90h] [rbp-51h]
  int v17; // [rsp+94h] [rbp-4Dh]
  __int64 *v18; // [rsp+98h] [rbp-49h]
  __int64 *v19; // [rsp+A0h] [rbp-41h]
  __int64 v20; // [rsp+A8h] [rbp-39h]
  __int64 v21; // [rsp+B0h] [rbp-31h]
  int v22; // [rsp+13Ch] [rbp+5Bh]

  v22 = HIDWORD(a2);
  v7 = a2;
  memset_0(v14, 0, 0x68uLL);
  memset_0(v13, 0, 0x48uLL);
  result = VslpLockPagesForTransfer((__int64)v13, a3, a4, 0, 0);
  if ( (int)result >= 0 )
  {
    v17 = v22;
    v18 = v13[0];
    v19 = v13[7];
    v20 = a5;
    v21 = a6;
    v15 = a1;
    v16 = v7;
    v12 = VslpEnterIumSecureMode(2u, 50, 0, (__int64)v14);
    if ( v12 >= 0 )
    {
      *a7 = v16;
    }
    VslpUnlockPagesForTransfer(v13);
    return (unsigned int)v12;
  }
  return result;
}
