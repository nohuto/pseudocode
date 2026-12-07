/*
 * XREFs of EtwpTraceLostSystemEvent
 * Callers:
 *     EtwpLogContextSwapEvent
 *     EtwpLogKernelEvent
 *     EtwpLogSystemEventUnsafe
 * Callees:
 *     __security_check_cookie
 *     EtwWriteEx
 */

NTSTATUS __fastcall EtwpTraceLostSystemEvent(__int16 a1, unsigned __int16 *a2, __int16 a3, int a4)
{
  ULONG v4; // r9d
  struct _EVENT_DATA_DESCRIPTOR UserData; // [rsp+40h] [rbp+7h] BYREF
  int *v7; // [rsp+50h] [rbp+17h]
  __int64 v8; // [rsp+58h] [rbp+1Fh]
  __int64 v9; // [rsp+60h] [rbp+27h]
  int v10; // [rsp+68h] [rbp+2Fh]
  int v11; // [rsp+6Ch] [rbp+33h]
  __int64 *v12; // [rsp+70h] [rbp+37h]
  __int64 v13; // [rsp+78h] [rbp+3Fh]
  __int16 v14; // [rsp+A0h] [rbp+67h] BYREF
  int v15; // [rsp+B8h] [rbp+7Fh] BYREF

  v15 = a4;
  v14 = a1;
  *(_QWORD *)&UserData.Size = 2LL;
  v11 = 0;
  UserData.Ptr = (ULONGLONG)&v14;
  v13 = 2LL;
  v7 = &v15;
  v9 = *((_QWORD *)a2 + 1);
  v10 = *a2;
  v12 = &EtwpNull;
  v8 = 4LL;
  v4 = (a3 & 0x200) != 0 ? 5 : 1;
  if ( (a3 & 0x600) != 0 )
  {
    v4 = (a3 & 0x200) != 0 ? 13 : 9;
  }
  return EtwWriteEx(EtwpEventTracingProvRegHandle, &ETW_EVENT_LOST_SYSTEM_EVENT, 0LL, v4, 0LL, 0LL, 4u, &UserData);
}
