/*
 * XREFs of VslValidateSecureImagePages
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     memset_0
 *     VslpEnterIumSecureMode
 *     VslpLockPagesForTransfer
 *     VslpUnlockPagesForTransfer
 */

__int64 __fastcall VslValidateSecureImagePages(
        __int64 a1,
        int a2,
        unsigned __int64 a3,
        struct _MDL *a4,
        __int64 a5,
        int a6)
{
  int i; // edi
  unsigned __int64 v11; // rbx
  unsigned int v12; // r13d
  __int64 *v15[10]; // [rsp+40h] [rbp-C0h] BYREF
  _BYTE v16[8]; // [rsp+90h] [rbp-70h] BYREF
  __int64 v17; // [rsp+98h] [rbp-68h]
  int v18; // [rsp+A0h] [rbp-60h]
  unsigned int v19; // [rsp+A4h] [rbp-5Ch]
  __int64 *v20; // [rsp+A8h] [rbp-58h]
  __int64 *v21; // [rsp+B0h] [rbp-50h]
  __int64 v22; // [rsp+B8h] [rbp-48h]
  int v23; // [rsp+C0h] [rbp-40h]

  memset_0(v16, 0, 0x68uLL);
  memset_0(v15, 0, 0x48uLL);
  for ( i = 0; a3; a3 -= v11 )
  {
    v11 = a3;
    if ( (-(__int64)(((unsigned __int16)a4 & 0xFFF) != 0) & 0xFFFFFFFFFFFFF000uLL) + 2072576 <= a3 )
    {
      v11 = (-(__int64)(((unsigned __int16)a4 & 0xFFF) != 0) & 0xFFFFFFFFFFFFF000uLL) + 2072576;
    }
    v12 = ((v11 & 0xFFF) != 0) + (unsigned int)(v11 >> 12);
    i = VslpLockPagesForTransfer((__int64)v15, a4, v12 << 12, 0, 16);
    if ( i < 0 )
    {
      break;
    }
    v17 = a1;
    v20 = v15[0];
    v21 = v15[7];
    v23 = a6;
    v18 = a2;
    v19 = ((v11 & 0xFFF) != 0) + (unsigned int)(v11 >> 12);
    v22 = a5;
    i = VslpEnterIumSecureMode(2u, 193, 0, (__int64)v16);
    VslpUnlockPagesForTransfer(v15);
    if ( i < 0 )
    {
      break;
    }
    a4 = (struct _MDL *)((char *)a4 + v11);
    a5 += v11;
    a2 += v12;
  }
  return (unsigned int)i;
}
