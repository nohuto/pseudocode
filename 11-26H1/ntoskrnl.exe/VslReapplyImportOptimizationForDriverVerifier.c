/*
 * XREFs of VslReapplyImportOptimizationForDriverVerifier
 * Callers:
 *     MiReapplyImportOptimizationForDriverVerifier
 * Callees:
 *     __security_check_cookie
 *     memset_0
 *     VslpEnterIumSecureMode
 *     VslpLockPagesForTransfer
 *     VslpUnlockPagesForTransfer
 */

__int64 __fastcall VslReapplyImportOptimizationForDriverVerifier(__int64 a1, struct _MDL *a2, int a3)
{
  __int64 v6; // r8
  __int64 result; // rax
  __int64 v8; // rcx
  unsigned int v9; // ebx
  char v10; // [rsp+20h] [rbp-E8h]
  __int64 *v11[10]; // [rsp+30h] [rbp-D8h] BYREF
  _BYTE v12[8]; // [rsp+80h] [rbp-88h] BYREF
  __int64 v13; // [rsp+88h] [rbp-80h]
  __int64 *v14; // [rsp+90h] [rbp-78h]
  __int64 *v15; // [rsp+98h] [rbp-70h]

  memset_0(v12, 0, 0x68uLL);
  memset_0(v11, 0, 0x48uLL);
  v6 = (unsigned int)(24 * a3);
  if ( (v6 + (unsigned __int64)((unsigned __int16)a2 & 0xFFF) + 4095) >> 12 > 0x1FA )
  {
    return 3221225485LL;
  }
  result = VslpLockPagesForTransfer((__int64)v11, a2, v6, 0, 0);
  if ( (int)result >= 0 )
  {
    v13 = *(_QWORD *)(a1 + 48);
    v14 = v11[0];
    LOBYTE(v8) = 2;
    v15 = v11[7];
    v9 = VslpEnterIumSecureMode(v8, 227LL, 0LL, v12, v10);
    VslpUnlockPagesForTransfer(v11);
    return v9;
  }
  return result;
}
