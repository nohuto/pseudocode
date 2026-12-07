/*
 * XREFs of VslLoadEnclaveModule
 * Callers:
 *     MiLoadSectionIntoVsmEnclave
 * Callees:
 *     __security_check_cookie
 *     memset_0
 *     VslpEnterIumSecureMode
 *     VslpLockPagesForTransfer
 *     VslpUnlockPagesForTransfer
 */

__int64 __fastcall VslLoadEnclaveModule(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        struct _MDL *a5,
        unsigned int a6,
        _BYTE *a7,
        _DWORD *a8,
        _DWORD *a9)
{
  char v9; // r13
  int v10; // r12d
  int v11; // r15d
  __int64 result; // rax
  int v13; // ebx
  __int64 *v15[10]; // [rsp+48h] [rbp-C0h] BYREF
  _BYTE v16[8]; // [rsp+98h] [rbp-70h] BYREF
  __int64 v17; // [rsp+A0h] [rbp-68h]
  char v18; // [rsp+A8h] [rbp-60h]
  int v19; // [rsp+A9h] [rbp-5Fh]
  __int16 v20; // [rsp+ADh] [rbp-5Bh]
  char v21; // [rsp+AFh] [rbp-59h]
  int v22; // [rsp+B0h] [rbp-58h]
  int v23; // [rsp+B4h] [rbp-54h]
  int v24; // [rsp+B8h] [rbp-50h]
  int v25; // [rsp+BCh] [rbp-4Ch]
  __int64 *v26; // [rsp+C0h] [rbp-48h]
  __int64 *v27; // [rsp+C8h] [rbp-40h]
  int v29; // [rsp+16Ch] [rbp+64h]
  int v30; // [rsp+174h] [rbp+6Ch]

  v30 = HIDWORD(a4);
  v29 = HIDWORD(a3);
  v9 = a2;
  v10 = a3;
  v11 = a4;
  memset_0(v16, 0, 0x68uLL);
  memset_0(v15, 0, 0x48uLL);
  result = VslpLockPagesForTransfer((__int64)v15, a5, a6, 0, 0);
  if ( (int)result >= 0 )
  {
    v17 = a1;
    v19 = *(_DWORD *)((char *)&a2 + 1);
    v20 = *(_WORD *)((char *)&a2 + 5);
    v21 = HIBYTE(a2);
    v23 = v30;
    v25 = v29;
    v26 = v15[0];
    v27 = v15[7];
    v18 = v9;
    v22 = v11;
    v24 = v10;
    v13 = VslpEnterIumSecureMode(2u, 49, 0, (__int64)v16);
    VslpUnlockPagesForTransfer(v15);
    if ( v13 >= 0 )
    {
      if ( a7 )
      {
        *a7 = v18;
      }
      if ( a8 )
      {
        *a8 = v22;
      }
      if ( a9 )
      {
        *a9 = v24;
      }
    }
    return (unsigned int)v13;
  }
  return result;
}
