/*
 * XREFs of IopLiveDumpTraceInterfaceEnd
 * Callers:
 *     IoCaptureLiveDump
 *     IoDiscardDeferredLiveDumpData
 *     IoWriteDeferredLiveDumpData
 * Callees:
 *     __security_check_cookie
 *     IopLiveDumpIsTracingEnabled
 *     IopLiveDumpTrace
 */

char IopLiveDumpTraceInterfaceEnd(__int64 a1, __int64 a2, int a3, ...)
{
  char result; // al
  int *v4; // rcx
  __int64 v5; // r8
  __int64 v6; // rax
  unsigned int v7; // ecx
  int v8; // [rsp+20h] [rbp-E0h] BYREF
  int v9; // [rsp+24h] [rbp-DCh] BYREF
  int v10; // [rsp+28h] [rbp-D8h] BYREF
  int v11; // [rsp+2Ch] [rbp-D4h] BYREF
  __int64 v12; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v13; // [rsp+38h] [rbp-C8h] BYREF
  __int64 v14; // [rsp+40h] [rbp-C0h] BYREF
  _QWORD v15[27]; // [rsp+48h] [rbp-B8h] BYREF
  int v16; // [rsp+150h] [rbp+50h] BYREF
  va_list va; // [rsp+158h] [rbp+58h] BYREF

  va_start(va, a3);
  v16 = a3;
  v9 = 0;
  v8 = 0;
  v12 = 0LL;
  v13 = 0LL;
  v14 = 0LL;
  v15[0] = 0LL;
  v10 = 0;
  result = IopLiveDumpIsTracingEnabled();
  if ( result )
  {
    if ( v5 )
    {
      v8 = *v4;
      v12 = *((_QWORD *)v4 + 1);
      v13 = *((_QWORD *)v4 + 2);
      v14 = *((_QWORD *)v4 + 3);
      v6 = *((_QWORD *)v4 + 4);
      v7 = v4[10];
      v15[0] = v6;
      v9 = (v7 >> 4) & 1;
      v10 = (v7 >> 5) & 1;
    }
    v11 = (unsigned __int8)IOSpaceEnabled;
    v15[2] = 4LL;
    v15[1] = &v16;
    v15[3] = &v8;
    v15[5] = &v12;
    v15[7] = &v13;
    v15[9] = &v14;
    v15[11] = v15;
    v15[13] = &v9;
    va_copy((va_list)&v15[15], va);
    v15[17] = &v10;
    v15[19] = v5 + 1176;
    v15[21] = v5 + 1184;
    v15[23] = v5 + 1192;
    v15[4] = 4LL;
    v15[25] = &v11;
    v15[6] = 8LL;
    v15[8] = 8LL;
    v15[10] = 8LL;
    v15[12] = 8LL;
    v15[14] = 4LL;
    v15[16] = 8LL;
    v15[18] = 4LL;
    v15[20] = 8LL;
    v15[22] = 8LL;
    v15[24] = 8LL;
    v15[26] = 4LL;
    return IopLiveDumpTrace();
  }
  return result;
}
