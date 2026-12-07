/*
 * XREFs of PopDiagTraceDripsHistogram
 * Callers:
 *     PpmSnapDripsAccountingSnapshot
 * Callees:
 *     __security_check_cookie
 *     _tlgWriteTransfer_EtwWriteTransfer
 */

int __fastcall PopDiagTraceDripsHistogram(__int64 a1, unsigned __int64 a2, __int64 a3, __int64 a4, __int64 a5)
{
  unsigned __int128 v6; // rax
  __int64 v8; // r11
  char v9; // bl
  unsigned int v10; // edx
  __int64 i; // r8
  __int64 j; // r8
  __int64 v13; // rcx
  __int64 v14; // rax
  char v16; // [rsp+30h] [rbp-D0h] BYREF
  char v17; // [rsp+31h] [rbp-CFh] BYREF
  char v18; // [rsp+32h] [rbp-CEh] BYREF
  char v19; // [rsp+33h] [rbp-CDh] BYREF
  char v20; // [rsp+34h] [rbp-CCh] BYREF
  __int16 v21; // [rsp+38h] [rbp-C8h] BYREF
  __int64 v22; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v23; // [rsp+50h] [rbp-B0h]
  __int64 v24; // [rsp+58h] [rbp-A8h]
  _BYTE v25[8]; // [rsp+60h] [rbp-A0h]
  __int64 v26; // [rsp+68h] [rbp-98h]
  __int64 v27; // [rsp+70h] [rbp-90h]
  char v28; // [rsp+78h] [rbp-88h]
  __int64 v29; // [rsp+80h] [rbp-80h]
  __int64 v30; // [rsp+88h] [rbp-78h]
  char v31; // [rsp+90h] [rbp-70h]
  __int64 v32; // [rsp+98h] [rbp-68h]
  __int64 v33; // [rsp+A0h] [rbp-60h]
  char v34; // [rsp+A8h] [rbp-58h]
  struct _EVENT_DATA_DESCRIPTOR v35; // [rsp+B0h] [rbp-50h] BYREF
  __int64 *v36; // [rsp+D0h] [rbp-30h]
  __int64 v37; // [rsp+D8h] [rbp-28h]
  __int16 *v38; // [rsp+E0h] [rbp-20h]
  __int64 v39; // [rsp+E8h] [rbp-18h]
  char *v40; // [rsp+F0h] [rbp-10h]
  __int64 v41; // [rsp+F8h] [rbp-8h]
  char *v42; // [rsp+100h] [rbp+0h]
  __int64 v43; // [rsp+108h] [rbp+8h]
  char *v44; // [rsp+110h] [rbp+10h]
  __int64 v45; // [rsp+118h] [rbp+18h]
  char *v46; // [rsp+120h] [rbp+20h]
  __int64 v47; // [rsp+128h] [rbp+28h]
  char *v48; // [rsp+130h] [rbp+30h]
  __int64 v49; // [rsp+138h] [rbp+38h]

  v23 = 20000000LL;
  v24 = 0LL;
  v25[0] = 0;
  v6 = a2 * (unsigned __int128)0xE5109EC205D7BEA7uLL;
  v26 = 160000000LL;
  v27 = 0LL;
  v8 = *((_QWORD *)&v6 + 1) >> 29;
  v28 = 0;
  v29 = 600000000LL;
  v30 = 0LL;
  v31 = 0;
  v32 = -1LL;
  v33 = 0LL;
  v34 = 0;
  if ( (unsigned __int16)(*((_QWORD *)&v6 + 1) >> 29) )
  {
    *(_QWORD *)&v6 = 100 * a3 / a2;
    v9 = v6;
    if ( (_BYTE)v6 )
    {
      v10 = 0;
      for ( i = 0LL; i != 26; ++i )
      {
        for ( ; v10 < 3; ++v10 )
        {
          if ( qword_140FC0758[3 * i] <= (unsigned __int64)*(&v23 + 3 * v10) )
          {
            break;
          }
        }
        *(_QWORD *)&v25[24 * v10 - 8] += *(_QWORD *)(a5 + 8 * i);
      }
      for ( j = 0LL; j != 4; ++j )
      {
        v13 = 3 * j;
        v14 = 100 * *(_QWORD *)&v25[24 * j - 8];
        *(_QWORD *)&v6 = ((a2 >> 1) + v14) / a2;
        v25[8 * v13] = v6;
      }
      if ( (unsigned int)dword_140E075F8 > 5 && (qword_140E07608 & 0x400000000000LL) != 0 )
      {
        LODWORD(v6) = 0;
        if ( (qword_140E07610 & 0x400000000000LL) == qword_140E07610 )
        {
          v22 = a1;
          v36 = &v22;
          v37 = 8LL;
          v38 = &v21;
          v21 = v8;
          v40 = &v16;
          v17 = v25[0];
          v42 = &v17;
          v18 = v28;
          v44 = &v18;
          v19 = v31;
          v46 = &v19;
          v20 = v34;
          v48 = &v20;
          v39 = 2LL;
          v16 = v9;
          v41 = 1LL;
          v43 = 1LL;
          v45 = 1LL;
          v47 = 1LL;
          v49 = 1LL;
          LODWORD(v6) = tlgWriteTransfer_EtwWriteTransfer(
                          (__int64)&dword_140E075F8,
                          (unsigned __int8 *)byte_14004C900,
                          0LL,
                          0LL,
                          9u,
                          &v35);
        }
      }
    }
  }
  return v6;
}
