/*
 * XREFs of EtwTraceJobServerSiloMonitorCallback
 * Callers:
 *     PspInvokeCreateCallback
 *     PspInvokeTerminateCallback
 * Callees:
 *     __security_check_cookie
 *     EtwEventEnabled
 *     EtwpCopyJobGuidSafe
 *     EtwpCopyJobIdSafe
 *     EtwWriteEx
 */

BOOLEAN __fastcall EtwTraceJobServerSiloMonitorCallback(int a1, __int64 a2, unsigned __int16 *a3, int a4)
{
  __int64 *v7; // rbx
  BOOLEAN result; // al
  __int64 v9; // rdx
  unsigned int v10; // edx
  __int64 v11; // rcx
  __int64 v12; // rcx
  int v13; // [rsp+48h] [rbp-39h] BYREF
  __int128 v14; // [rsp+50h] [rbp-31h] BYREF
  struct _EVENT_DATA_DESCRIPTOR UserData; // [rsp+68h] [rbp-19h] BYREF
  int *v16; // [rsp+78h] [rbp-9h]
  __int64 v17; // [rsp+80h] [rbp-1h]
  int *v18; // [rsp+88h] [rbp+7h]
  __int64 v19; // [rsp+90h] [rbp+Fh]
  int v20; // [rsp+100h] [rbp+7Fh] BYREF

  v20 = a4;
  v13 = 0;
  v14 = 0LL;
  if ( a1 )
  {
    if ( a1 == 1 )
    {
      v7 = ServerSiloCreateCallbackStop;
    }
    else if ( a1 == 2 )
    {
      v7 = ServerSiloTerminateCallbackStart;
    }
    else
    {
      v7 = (__int64 *)&ServerSiloTerminateCallbackStop;
    }
  }
  else
  {
    v7 = ServerSiloCreateCallbackStart;
  }
  result = EtwEventEnabled(EtwpPsProvRegHandle, (PCEVENT_DESCRIPTOR)v7);
  if ( result )
  {
    EtwpCopyJobGuidSafe(&v14, a2);
    *(_QWORD *)&UserData.Size = 16LL;
    UserData.Ptr = (ULONGLONG)&v14;
    EtwpCopyJobIdSafe(&v13, v9);
    v17 = 4LL;
    v16 = &v13;
    v10 = 2;
    if ( a1 == 1 )
    {
      v19 = 4LL;
      v18 = &v20;
      v10 = 3;
    }
    v11 = 2LL * v10;
    *(&UserData.Ptr + v11) = *((_QWORD *)a3 + 1);
    *(&UserData.Size + 2 * v11) = *a3;
    *(&UserData.Reserved + 2 * v11) = 0;
    v12 = 2LL * (v10 + 1);
    *(&UserData.Ptr + v12) = (ULONGLONG)&EtwpNull;
    *((_QWORD *)&UserData.Size + v12) = 2LL;
    return EtwWriteEx(EtwpPsProvRegHandle, (PCEVENT_DESCRIPTOR)v7, 0LL, 0, 0LL, 0LL, v10 + 2, &UserData);
  }
  return result;
}
