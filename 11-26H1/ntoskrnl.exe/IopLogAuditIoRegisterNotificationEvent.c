/*
 * XREFs of IopLogAuditIoRegisterNotificationEvent
 * Callers:
 *     IoRegisterLastChanceShutdownNotification
 *     IoRegisterShutdownNotification
 * Callees:
 *     __security_check_cookie
 *     EtwWrite
 */

void __fastcall IopLogAuditIoRegisterNotificationEvent(PCEVENT_DESCRIPTOR EventDescriptor, __int64 a2)
{
  REGHANDLE v2; // r10
  unsigned int v4; // r9d
  __int64 v5; // rax
  ULONGLONG v6; // rcx
  ULONG v7; // eax
  __int64 v8; // rax
  __int64 v9; // r8
  __int16 v10; // [rsp+30h] [rbp-50h] BYREF
  int v11; // [rsp+38h] [rbp-48h] BYREF
  struct _EVENT_DATA_DESCRIPTOR UserData[3]; // [rsp+40h] [rbp-40h] BYREF

  v2 = EtwApiCallsProvRegHandle;
  v11 = 0;
  if ( EtwApiCallsProvRegHandle )
  {
    v4 = 0;
    v10 = 0;
    v5 = *(_QWORD *)(a2 + 8);
    if ( v5 )
    {
      v6 = *(_QWORD *)(v5 + 64);
      if ( v6 )
      {
        v7 = *(unsigned __int16 *)(v5 + 56);
        UserData[0].Reserved = 0;
        v4 = 1;
        UserData[0].Size = v7;
        UserData[0].Ptr = v6;
      }
    }
    v8 = v4;
    v9 = v4 + 1;
    UserData[v8].Ptr = (ULONGLONG)&v10;
    *(_QWORD *)&UserData[v8].Size = 2LL;
    UserData[v9].Ptr = (ULONGLONG)&v11;
    *(_QWORD *)&UserData[v9].Size = 4LL;
    EtwWrite(v2, EventDescriptor, 0LL, v4 | 2, UserData);
  }
}
