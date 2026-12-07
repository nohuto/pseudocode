/*
 * XREFs of PopPlTraceLogPowerPlane
 * Callers:
 *     PopDiagTraceControlCallback
 *     PopPlRegisterPowerPlane
 * Callees:
 *     __security_check_cookie
 *     _tlgWriteEx_EtwWriteEx
 */

void __fastcall PopPlTraceLogPowerPlane(unsigned __int16 *a1, __int64 a2, __int64 a3)
{
  unsigned __int64 v4; // rdi
  unsigned __int16 *v5; // rcx
  unsigned __int64 v6; // rax
  unsigned __int64 v7; // rdi
  unsigned __int64 v8; // rsi
  _QWORD *v9; // r14
  __int64 v10; // rcx
  int v11; // edx
  int v12; // [rsp+20h] [rbp-E0h]
  int v13; // [rsp+28h] [rbp-D8h]
  _WORD v14[2]; // [rsp+40h] [rbp-C0h] BYREF
  _WORD v15[2]; // [rsp+44h] [rbp-BCh] BYREF
  int v16; // [rsp+48h] [rbp-B8h] BYREF
  int v17; // [rsp+4Ch] [rbp-B4h] BYREF
  struct _EVENT_DATA_DESCRIPTOR v18[2]; // [rsp+50h] [rbp-B0h] BYREF
  _WORD *v19; // [rsp+70h] [rbp-90h]
  __int64 v20; // [rsp+78h] [rbp-88h]
  __int64 *v21; // [rsp+80h] [rbp-80h]
  __int64 v22; // [rsp+88h] [rbp-78h]
  __int64 *v23; // [rsp+90h] [rbp-70h]
  __int64 v24; // [rsp+98h] [rbp-68h] BYREF
  __int64 *v25; // [rsp+A0h] [rbp-60h]
  __int64 v26; // [rsp+A8h] [rbp-58h] BYREF
  __int64 *v27; // [rsp+B0h] [rbp-50h]
  __int64 v28; // [rsp+B8h] [rbp-48h] BYREF
  int *v29; // [rsp+C0h] [rbp-40h]
  __int64 v30; // [rsp+C8h] [rbp-38h] BYREF
  int *v31; // [rsp+D0h] [rbp-30h]
  __int64 v32; // [rsp+D8h] [rbp-28h]
  _WORD *v33; // [rsp+E0h] [rbp-20h]
  __int64 v34; // [rsp+E8h] [rbp-18h]
  unsigned __int16 *v35; // [rsp+F0h] [rbp-10h]
  __int64 v36; // [rsp+F8h] [rbp-8h]

  v15[0] = 0;
  if ( (unsigned int)dword_140E075F8 > 5 )
  {
    v14[0] = 1;
    v19 = v14;
    v20 = 2LL;
    v21 = &v24;
    v23 = (__int64 *)*((_QWORD *)a1 + 1);
    v24 = *a1;
    v16 = *((_DWORD *)a1 + 12);
    v25 = (__int64 *)&v16;
    v17 = *((_DWORD *)a1 + 7);
    v27 = (__int64 *)&v17;
    v22 = 2LL;
    v26 = 4LL;
    v28 = 4LL;
    tlgWriteEx_EtwWriteEx((__int64)&dword_140E075F8, (unsigned __int8 *)&word_1400533EE, a3, 1u, v12, v13, 7u, v18);
  }
  v4 = 0LL;
  if ( *((_QWORD *)a1 + 6) )
  {
    do
    {
      v5 = *(unsigned __int16 **)(*((_QWORD *)a1 + 7) + 8 * v4);
      v15[0] = 4;
      if ( (unsigned int)dword_140E075F8 > 5 )
      {
        v14[0] = 1;
        v19 = v14;
        v20 = 2LL;
        v21 = &v24;
        v23 = (__int64 *)*((_QWORD *)v5 + 1);
        v24 = *v5;
        v25 = &v28;
        v27 = (__int64 *)*((_QWORD *)a1 + 1);
        v28 = *a1;
        v17 = *((_DWORD *)v5 + 18);
        v29 = &v17;
        v16 = *((_DWORD *)v5 + 8);
        v31 = &v16;
        v33 = v15;
        v35 = v5 + 18;
        v22 = 2LL;
        v26 = 2LL;
        v30 = 4LL;
        v32 = 4LL;
        v34 = 2LL;
        v36 = 32LL;
        tlgWriteEx_EtwWriteEx(
          (__int64)&dword_140E075F8,
          (unsigned __int8 *)&byte_1400532C9,
          a3,
          1u,
          v12,
          v13,
          0xBu,
          v18);
      }
      v6 = *((_QWORD *)a1 + 6);
      ++v4;
    }
    while ( v4 < v6 );
    v7 = 0LL;
    if ( v6 )
    {
      do
      {
        v8 = 0LL;
        v9 = *(_QWORD **)(*((_QWORD *)a1 + 7) + 8 * v7);
        if ( v9[9] )
        {
          do
          {
            v10 = *(_QWORD *)(v9[10] + 8 * v8);
            v11 = *(unsigned __int16 *)(v10 + 24);
            v15[0] = *(_WORD *)(v10 + 24);
            if ( (unsigned int)dword_140E075F8 > 5 )
            {
              v21 = (__int64 *)v10;
              v19 = v14;
              v14[0] = 1;
              v23 = &v26;
              v25 = (__int64 *)v9[1];
              v26 = *(unsigned __int16 *)v9;
              v27 = &v30;
              v29 = (int *)*((_QWORD *)a1 + 1);
              v30 = *a1;
              v31 = (int *)v15;
              v33 = (_WORD *)(v10 + 32);
              v20 = 2LL;
              v34 = (unsigned int)(8 * v11);
              v22 = 16LL;
              v24 = 2LL;
              v28 = 2LL;
              v32 = 2LL;
              tlgWriteEx_EtwWriteEx(
                (__int64)&dword_140E075F8,
                (unsigned __int8 *)&byte_140053361,
                a3,
                1u,
                v12,
                v13,
                0xAu,
                v18);
            }
            ++v8;
          }
          while ( v8 < v9[9] );
        }
        ++v7;
      }
      while ( v7 < *((_QWORD *)a1 + 6) );
    }
  }
}
