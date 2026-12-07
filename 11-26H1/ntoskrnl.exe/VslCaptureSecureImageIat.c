/*
 * XREFs of VslCaptureSecureImageIat
 * Callers:
 *     MiCaptureSecureImageIat
 * Callees:
 *     __security_check_cookie
 *     memset_0
 *     VslpEnterIumSecureMode
 *     VslpLockPagesForTransfer
 *     VslpUnlockPagesForTransfer
 */

__int64 __fastcall VslCaptureSecureImageIat(__int64 a1, struct _MDL *a2, __int64 a3)
{
  __int64 result; // rax
  __int64 v7; // rcx
  unsigned int v8; // ebx
  char v9; // [rsp+20h] [rbp-E8h]
  __int64 *v10[10]; // [rsp+30h] [rbp-D8h] BYREF
  _BYTE v11[8]; // [rsp+80h] [rbp-88h] BYREF
  __int64 v12; // [rsp+88h] [rbp-80h]
  __int64 *v13; // [rsp+90h] [rbp-78h]
  __int64 *v14; // [rsp+98h] [rbp-70h]

  memset_0(v11, 0, 0x68uLL);
  memset_0(v10, 0, 0x48uLL);
  if ( ((unsigned __int64)((unsigned __int16)a2 & 0xFFF) + a3 + 4095) >> 12 > 0x1FA )
  {
    return 3221225485LL;
  }
  result = VslpLockPagesForTransfer((__int64)v10, a2, a3, 0, 0);
  if ( (int)result >= 0 )
  {
    v13 = v10[0];
    LOBYTE(v7) = 2;
    v14 = v10[7];
    v12 = a1;
    v8 = VslpEnterIumSecureMode(v7, 43LL, 0LL, v11, v9);
    VslpUnlockPagesForTransfer(v10);
    return v8;
  }
  return result;
}
