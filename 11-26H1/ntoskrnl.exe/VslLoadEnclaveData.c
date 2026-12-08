/*
 * XREFs of VslLoadEnclaveData
 * Callers:
 *     PsLoadVsmEnclaveData
 * Callees:
 *     __security_check_cookie
 *     memset_0
 *     VslpEnterIumSecureMode
 *     VslpLockMdlForTransfer
 *     VslpUnlockPagesForTransfer
 */

NTSTATUS __fastcall VslLoadEnclaveData(
        __int64 a1,
        __int64 a2,
        unsigned int a3,
        unsigned int a4,
        __int64 a5,
        _DWORD *a6)
{
  int v6; // ebx
  __int64 v7; // r15
  __int64 v9; // r14
  NTSTATUS result; // eax
  NTSTATUS v11; // ebx
  __int64 *v12[10]; // [rsp+28h] [rbp-A9h] BYREF
  _BYTE v13[8]; // [rsp+78h] [rbp-59h] BYREF
  __int64 v14; // [rsp+80h] [rbp-51h]
  int v15; // [rsp+88h] [rbp-49h]
  int v16; // [rsp+8Ch] [rbp-45h]
  __int64 v17; // [rsp+90h] [rbp-41h]
  __int64 v18; // [rsp+98h] [rbp-39h]
  __int64 v19; // [rsp+A0h] [rbp-31h]
  __int64 *v20; // [rsp+A8h] [rbp-29h]
  int v21; // [rsp+134h] [rbp+63h]

  v21 = HIDWORD(a2);
  v6 = a2;
  v7 = a3;
  v9 = a4;
  memset_0(v13, 0, 0x68uLL);
  memset_0(v12, 0, 0x48uLL);
  if ( !a5 || (result = VslpLockMdlForTransfer((__int64)v12, (struct _MDL *)a5, 0), result >= 0) )
  {
    v16 = v21;
    v20 = v12[7];
    v14 = a1;
    v15 = v6;
    v17 = v7;
    v18 = v9;
    v19 = a5;
    v11 = VslpEnterIumSecureMode(2u, 48, 0, (__int64)v13);
    if ( a5 )
    {
      VslpUnlockPagesForTransfer(v12);
    }
    if ( v11 >= 0 )
    {
      *a6 = v15;
    }
    return v11;
  }
  return result;
}
