/*
 * XREFs of CmpTraceHiveUnloadStart
 * Callers:
 *     CmpCompleteUnloadKey
 * Callees:
 *     __security_check_cookie
 *     EtwEventEnabled
 *     EtwWrite
 */

BOOLEAN __fastcall CmpTraceHiveUnloadStart(unsigned __int16 *a1, unsigned __int16 *a2)
{
  BOOLEAN result; // al
  unsigned int v5; // r9d
  ULONGLONG v6; // rdx
  __int64 v7; // rax
  unsigned int v8; // r9d
  __int64 v9; // rax
  REGHANDLE v10; // rcx
  ULONG v11; // eax
  ULONG v12; // eax
  __int64 v13; // rcx
  __int16 v14; // [rsp+30h] [rbp-19h] BYREF
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+38h] [rbp-11h] BYREF
  struct _EVENT_DATA_DESCRIPTOR UserData[4]; // [rsp+50h] [rbp+7h] BYREF

  EventDescriptor = (EVENT_DESCRIPTOR)REGISTRY_PERF_EVENT_HIVE_UNLOAD_START;
  v14 = 0;
  result = EtwEventEnabled(EtwpRegTraceHandle, &EventDescriptor);
  if ( result )
  {
    v5 = 0;
    v14 = 0;
    if ( *((_QWORD *)a1 + 1) )
    {
      UserData[0].Ptr = *((_QWORD *)a1 + 1);
      v11 = *a1;
      UserData[0].Reserved = 0;
      v5 = 1;
      UserData[0].Size = v11;
    }
    v6 = *((_QWORD *)a2 + 1);
    v7 = v5;
    UserData[v7].Ptr = (ULONGLONG)&v14;
    *(_QWORD *)&UserData[v7].Size = 2LL;
    if ( v6 )
    {
      v12 = *a2;
      v13 = v5 + 1;
      v8 = v5 | 2;
      UserData[v13].Ptr = v6;
      UserData[v13].Size = v12;
      *(&UserData[0].Reserved + 1 * v13) = 0;
    }
    else
    {
      v8 = v5 + 1;
    }
    v9 = v8;
    UserData[v9].Ptr = (ULONGLONG)&v14;
    v10 = EtwpRegTraceHandle;
    *(_QWORD *)&UserData[v9].Size = 2LL;
    return EtwWrite(v10, &EventDescriptor, 0LL, v8 + 1, UserData);
  }
  return result;
}
