/*
 * XREFs of PopDiagTraceSkipTick
 * Callers:
 *     PoInitSystem
 * Callees:
 *     __security_check_cookie
 *     EtwEventEnabled
 *     EtwWrite
 */

void __fastcall PopDiagTraceSkipTick(unsigned __int8 a1, unsigned __int8 a2)
{
  int v2; // ebx
  int v3; // edi
  int v4; // [rsp+30h] [rbp-30h] BYREF
  int v5; // [rsp+34h] [rbp-2Ch] BYREF
  struct _EVENT_DATA_DESCRIPTOR UserData; // [rsp+38h] [rbp-28h] BYREF
  int *v7; // [rsp+48h] [rbp-18h]
  __int64 v8; // [rsp+50h] [rbp-10h]

  v2 = a2;
  v3 = a1;
  v4 = 0;
  v5 = 0;
  if ( PopDiagHandleRegistered )
  {
    if ( EtwEventEnabled(PopDiagHandle, &POP_ETW_EVENT_SKIP_TICK) )
    {
      UserData.Ptr = (ULONGLONG)&v4;
      v4 = v3;
      v7 = &v5;
      v5 = v2;
      *(_QWORD *)&UserData.Size = 4LL;
      v8 = 4LL;
      EtwWrite(PopDiagHandle, &POP_ETW_EVENT_SKIP_TICK, 0LL, 2u, &UserData);
    }
  }
}
