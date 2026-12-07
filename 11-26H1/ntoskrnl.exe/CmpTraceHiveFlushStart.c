/*
 * XREFs of CmpTraceHiveFlushStart
 * Callers:
 *     CmpFlushHive
 * Callees:
 *     __security_check_cookie
 *     EtwEventEnabled
 *     EtwWrite
 */

BOOLEAN __fastcall CmpTraceHiveFlushStart(unsigned __int16 *a1, unsigned __int16 *a2, int a3)
{
  BOOLEAN result; // al
  unsigned int v6; // r9d
  ULONG v7; // eax
  ULONGLONG v8; // rdx
  __int64 v9; // rax
  ULONG v10; // eax
  __int64 v11; // rcx
  unsigned int v12; // r9d
  __int64 v13; // rax
  __int64 v14; // rcx
  __int16 v15; // [rsp+38h] [rbp-29h] BYREF
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+40h] [rbp-21h] BYREF
  struct _EVENT_DATA_DESCRIPTOR UserData[5]; // [rsp+58h] [rbp-9h] BYREF
  int v18; // [rsp+D8h] [rbp+77h] BYREF

  v18 = a3;
  EventDescriptor = (EVENT_DESCRIPTOR)REGISTRY_PERF_EVENT_HIVE_FLUSH_START;
  v15 = 0;
  result = EtwEventEnabled(EtwpRegTraceHandle, &EventDescriptor);
  if ( result )
  {
    v6 = 0;
    v15 = 0;
    if ( *((_QWORD *)a1 + 1) )
    {
      UserData[0].Ptr = *((_QWORD *)a1 + 1);
      v7 = *a1;
      UserData[0].Reserved = 0;
      v6 = 1;
      UserData[0].Size = v7;
    }
    v8 = *((_QWORD *)a2 + 1);
    v9 = v6;
    UserData[v9].Ptr = (ULONGLONG)&v15;
    *(_QWORD *)&UserData[v9].Size = 2LL;
    if ( v8 )
    {
      v10 = *a2;
      v11 = v6 + 1;
      v12 = v6 | 2;
      UserData[v11].Ptr = v8;
      UserData[v11].Size = v10;
      *(&UserData[0].Reserved + 1 * v11) = 0;
    }
    else
    {
      v12 = v6 + 1;
    }
    v13 = v12;
    UserData[v13].Ptr = (ULONGLONG)&v15;
    *(_QWORD *)&UserData[v13].Size = 2LL;
    v14 = v12 + 1;
    UserData[v14].Ptr = (ULONGLONG)&v18;
    *(_QWORD *)&UserData[v14].Size = 4LL;
    return EtwWrite(EtwpRegTraceHandle, &EventDescriptor, 0LL, v12 + 2, UserData);
  }
  return result;
}
