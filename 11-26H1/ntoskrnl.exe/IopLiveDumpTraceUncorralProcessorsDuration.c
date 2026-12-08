/*
 * XREFs of IopLiveDumpTraceUncorralProcessorsDuration
 * Callers:
 *     IopLiveDumpUncorralProcessors
 * Callees:
 *     __security_check_cookie
 *     _tlgKeywordOn
 *     _tlgWriteTransfer_EtwWriteTransfer
 *     IopLiveDumpIsTracingEnabled
 *     IopLiveDumpTrace
 */

char IopLiveDumpTraceUncorralProcessorsDuration(__int64 a1, ...)
{
  int v2; // eax
  __int64 v3; // rcx
  __int64 v5; // [rsp+38h] [rbp-D0h] BYREF
  __int64 v6; // [rsp+40h] [rbp-C8h] BYREF
  __int64 v7; // [rsp+48h] [rbp-C0h] BYREF
  __int64 v8; // [rsp+50h] [rbp-B8h] BYREF
  _QWORD v9[10]; // [rsp+58h] [rbp-B0h] BYREF
  _BYTE v10[32]; // [rsp+A8h] [rbp-60h] BYREF
  __int64 *v11; // [rsp+C8h] [rbp-40h]
  __int64 v12; // [rsp+D0h] [rbp-38h]
  __int64 *v13; // [rsp+D8h] [rbp-30h]
  __int64 v14; // [rsp+E0h] [rbp-28h]
  __int64 *v15; // [rsp+E8h] [rbp-20h]
  __int64 v16; // [rsp+F0h] [rbp-18h]
  __int64 *v17; // [rsp+F8h] [rbp-10h]
  __int64 v18; // [rsp+100h] [rbp-8h]
  _QWORD *v19; // [rsp+108h] [rbp+0h]
  __int64 v20; // [rsp+110h] [rbp+8h]
  __int64 v21; // [rsp+150h] [rbp+48h] BYREF
  va_list va; // [rsp+150h] [rbp+48h]
  __int64 v23; // [rsp+158h] [rbp+50h] BYREF
  va_list va1; // [rsp+158h] [rbp+50h]
  __int64 v25; // [rsp+160h] [rbp+58h] BYREF
  va_list va2; // [rsp+160h] [rbp+58h]
  __int64 v27; // [rsp+168h] [rbp+60h] BYREF
  va_list va3; // [rsp+168h] [rbp+60h]
  va_list va4; // [rsp+170h] [rbp+68h] BYREF

  va_start(va4, a1);
  va_start(va3, a1);
  va_start(va2, a1);
  va_start(va1, a1);
  va_start(va, a1);
  v21 = va_arg(va1, _QWORD);
  va_copy(va2, va1);
  v23 = va_arg(va2, _QWORD);
  va_copy(va3, va2);
  v25 = va_arg(va3, _QWORD);
  va_copy(va4, va3);
  v27 = va_arg(va4, _QWORD);
  LOBYTE(v2) = IopLiveDumpIsTracingEnabled();
  if ( (_BYTE)v2 )
  {
    if ( !*(_DWORD *)(v3 + 424) )
    {
      v2 = *(_DWORD *)(v3 + 320);
      if ( (v2 & 1) != 0 )
      {
        v9[3] = 8LL;
        va_copy((va_list)&v9[2], va);
        v9[5] = 8LL;
        va_copy((va_list)&v9[4], va1);
        v9[7] = 8LL;
        va_copy((va_list)&v9[6], va2);
        va_copy((va_list)&v9[8], va3);
        v9[9] = 8LL;
        LOBYTE(v2) = IopLiveDumpTrace();
        if ( (unsigned int)dword_140E06D80 > 5 )
        {
          LOBYTE(v2) = tlgKeywordOn((__int64)&dword_140E06D80, 0x400000000000LL);
          if ( (_BYTE)v2 )
          {
            v5 = 0x1000000LL;
            v11 = &v5;
            v6 = v21;
            v12 = 8LL;
            v13 = &v6;
            v7 = v23;
            v15 = &v7;
            v8 = v25;
            v17 = &v8;
            v9[0] = v27;
            v19 = v9;
            v14 = 8LL;
            v16 = 8LL;
            v18 = 8LL;
            v20 = 8LL;
            LOBYTE(v2) = tlgWriteTransfer_EtwWriteTransfer(&dword_140E06D80, byte_140048D19, a1 + 968, a1 + 952, 7, v10);
          }
        }
      }
    }
  }
  return v2;
}
