/*
 * XREFs of IopLiveDumpTraceDumpFileWriteEnd
 * Callers:
 *     IoCaptureLiveDump
 *     IoWriteDeferredLiveDumpData
 * Callees:
 *     __security_check_cookie
 *     IopLiveDumpIsTracingEnabled
 *     IopLiveDumpTrace
 */

char __fastcall IopLiveDumpTraceDumpFileWriteEnd(__int64 a1, __int64 a2, __int64 a3, int a4)
{
  char result; // al
  __int64 v5; // rcx
  __int64 v6; // r10
  _QWORD *v7; // rax
  __int64 v8; // r8
  __int64 v9; // rdx
  __int64 v10; // [rsp+20h] [rbp-39h] BYREF
  __int64 v11; // [rsp+28h] [rbp-31h] BYREF
  __int64 v12; // [rsp+30h] [rbp-29h] BYREF
  _QWORD v13[13]; // [rsp+38h] [rbp-21h] BYREF
  __int64 v14; // [rsp+C8h] [rbp+6Fh] BYREF
  int v15; // [rsp+D8h] [rbp+7Fh] BYREF

  v15 = a4;
  v14 = a2;
  v10 = 0LL;
  v11 = 0LL;
  v12 = 0LL;
  v13[0] = 0LL;
  result = IopLiveDumpIsTracingEnabled();
  if ( result )
  {
    if ( v15 < (int)v6 )
    {
      v10 = v6;
      v9 = v6;
      v11 = v6;
      v8 = v6;
    }
    else
    {
      v7 = *(_QWORD **)(v5 + 560);
      v10 = v7[500];
      v11 = v7[1028];
      v8 = v7[1029] << 12;
      v9 = v10 - v11 - v8;
    }
    v12 = v8;
    v13[1] = &v15;
    v13[0] = v9;
    v13[3] = &v10;
    v13[2] = 4LL;
    v13[5] = &v11;
    v13[4] = 8LL;
    v13[7] = &v12;
    v13[9] = v13;
    v13[11] = &v14;
    v13[6] = 8LL;
    v13[8] = 8LL;
    v13[10] = 8LL;
    v13[12] = 8LL;
    return IopLiveDumpTrace();
  }
  return result;
}
