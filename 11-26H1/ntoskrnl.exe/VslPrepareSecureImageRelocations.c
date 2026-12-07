/*
 * XREFs of VslPrepareSecureImageRelocations
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     memset_0
 *     VslpEnterIumSecureMode
 *     VslpLockPagesForTransfer
 *     VslpUnlockPagesForTransfer
 */

__int64 __fastcall VslPrepareSecureImageRelocations(
        __int64 a1,
        __int64 a2,
        struct _MDL *a3,
        __int64 a4,
        struct _MDL *a5,
        unsigned int a6,
        struct _MDL *a7,
        __int64 a8)
{
  unsigned __int64 v10; // rsi
  int v11; // ebx
  __int64 *v15[10]; // [rsp+40h] [rbp-C0h] BYREF
  __int64 *v16[10]; // [rsp+90h] [rbp-70h] BYREF
  __int64 *v17[10]; // [rsp+E0h] [rbp-20h] BYREF
  _BYTE v18[8]; // [rsp+130h] [rbp+30h] BYREF
  __int64 v19; // [rsp+138h] [rbp+38h]
  __int64 v20; // [rsp+140h] [rbp+40h]
  __int64 *v21; // [rsp+148h] [rbp+48h]
  __int64 *v22; // [rsp+150h] [rbp+50h]
  __int64 *v23; // [rsp+158h] [rbp+58h]
  __int64 *v24; // [rsp+160h] [rbp+60h]
  __int64 *v25; // [rsp+168h] [rbp+68h]
  __int64 *v26; // [rsp+170h] [rbp+70h]

  memset_0(v18, 0, 0x68uLL);
  memset_0(v17, 0, 0x48uLL);
  memset_0(v16, 0, 0x48uLL);
  memset_0(v15, 0, 0x48uLL);
  if ( ((unsigned __int64)((unsigned __int16)a3 & 0xFFF) + a4 + 4095) >> 12 > 0x1FA )
  {
    return 3221225485LL;
  }
  if ( ((unsigned __int64)((unsigned __int16)a7 & 0xFFF) + a8 + 4095) >> 12 > 0x1FA )
  {
    return 3221225485LL;
  }
  v10 = ((unsigned __int16)a5 & 0xFFF) + a6 + 4095LL;
  if ( v10 >> 12 > 0x1FA )
  {
    return 3221225485LL;
  }
  if ( (unsigned __int64)((unsigned __int16)a3 & 0xFFF) + a4 + 4095 < 0x1000
    || (v11 = VslpLockPagesForTransfer((__int64)v17, a3, a4, 0, 0), v11 >= 0) )
  {
    if ( (unsigned __int64)((unsigned __int16)a7 & 0xFFF) + a8 + 4095 < 0x1000
      || (v11 = VslpLockPagesForTransfer((__int64)v16, a7, a8, 0, 0), v11 >= 0) )
    {
      if ( v10 < 0x1000 || (v11 = VslpLockPagesForTransfer((__int64)v15, a5, a6, 0, 0), v11 >= 0) )
      {
        v19 = a1;
        v20 = a2;
        v21 = v17[0];
        v22 = v17[7];
        v23 = v15[0];
        v24 = v15[7];
        v25 = v16[0];
        v26 = v16[7];
        v11 = VslpEnterIumSecureMode(2u, 29, 0, (__int64)v18);
      }
    }
  }
  if ( v15[0] )
  {
    VslpUnlockPagesForTransfer(v15);
  }
  if ( v16[0] )
  {
    VslpUnlockPagesForTransfer(v16);
  }
  if ( v17[0] )
  {
    VslpUnlockPagesForTransfer(v17);
  }
  return (unsigned int)v11;
}
