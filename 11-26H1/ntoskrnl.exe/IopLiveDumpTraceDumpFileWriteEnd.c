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
  int v6; // r8d
  __int64 v7; // r10
  __int64 *v8; // r9
  _QWORD *v9; // rax
  __int64 v10; // r8
  __int64 v11; // rdx
  __int64 v12; // [rsp+20h] [rbp-39h] BYREF
  __int64 v13; // [rsp+28h] [rbp-31h] BYREF
  __int64 v14; // [rsp+30h] [rbp-29h] BYREF
  __int64 v15; // [rsp+38h] [rbp-21h] BYREF
  _QWORD v16[12]; // [rsp+40h] [rbp-19h] BYREF
  __int64 v17; // [rsp+C8h] [rbp+6Fh] BYREF
  int v18; // [rsp+D8h] [rbp+7Fh] BYREF

  v18 = a4;
  v17 = a2;
  v12 = 0LL;
  v13 = 0LL;
  v14 = 0LL;
  v15 = 0LL;
  result = IopLiveDumpIsTracingEnabled();
  if ( result )
  {
    v8 = LIVEDUMP_EVENT_WRITE_DUMPDATA_TO_FILE_END;
    if ( v6 )
    {
      v8 = (__int64 *)&LIVEDUMP_EVENT_WRITE_DEFERRED_DUMPDATA_TO_FILE_END;
    }
    if ( v18 < (int)v7 )
    {
      v12 = v7;
      v11 = v7;
      v13 = v7;
      v10 = v7;
    }
    else
    {
      v9 = *(_QWORD **)(v5 + 560);
      v12 = v9[500];
      v13 = v9[1028];
      v10 = v9[1029] << 12;
      v11 = v12 - v13 - v10;
    }
    v14 = v10;
    v16[0] = &v18;
    v15 = v11;
    v16[2] = &v12;
    v16[1] = 4LL;
    v16[4] = &v13;
    v16[3] = 8LL;
    v16[6] = &v14;
    v16[8] = &v15;
    v16[10] = &v17;
    v16[5] = 8LL;
    v16[7] = 8LL;
    v16[9] = 8LL;
    v16[11] = 8LL;
    return IopLiveDumpTrace((__int64)v8, 6LL, (__int64)v16);
  }
  return result;
}
