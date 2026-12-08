/*
 * XREFs of PopDiagTraceIrpStart
 * Callers:
 *     PopDequeueQuerySetIrp
 *     PopQueueQuerySetIrp
 *     PopRequestPowerIrp
 * Callees:
 *     __security_check_cookie
 *     EtwEventEnabled
 *     EtwWriteEx
 *     PopFxAddLogEntry
 *     RtlInitUnicodeString
 */

void __fastcall PopDiagTraceIrpStart(__int64 a1, PIRP a2)
{
  __int64 StackCount; // rax
  __int64 v3; // rdi
  char v4; // r8
  int v5; // edx
  __int64 v6; // rax
  __int64 v7; // rbx
  __int64 v8; // rcx
  unsigned int v9; // ecx
  __int64 v10; // rax
  __int64 v11; // rax
  char v12; // [rsp+40h] [rbp-79h] BYREF
  char v13; // [rsp+41h] [rbp-78h] BYREF
  __int16 v14; // [rsp+44h] [rbp-75h] BYREF
  int v15; // [rsp+48h] [rbp-71h] BYREF
  __int64 v16; // [rsp+50h] [rbp-69h] BYREF
  PIRP v17; // [rsp+58h] [rbp-61h] BYREF
  UNICODE_STRING DestinationString; // [rsp+60h] [rbp-59h] BYREF
  struct _EVENT_DATA_DESCRIPTOR UserData; // [rsp+70h] [rbp-49h] BYREF
  int *v20; // [rsp+80h] [rbp-39h]
  __int64 v21; // [rsp+88h] [rbp-31h]
  char *v22; // [rsp+90h] [rbp-29h]
  __int64 v23; // [rsp+98h] [rbp-21h]
  __int64 *v24; // [rsp+A0h] [rbp-19h]
  __int64 v25; // [rsp+A8h] [rbp-11h]
  __int16 *v26; // [rsp+B0h] [rbp-9h]
  __int64 v27; // [rsp+B8h] [rbp-1h]
  __int64 v28; // [rsp+C0h] [rbp+7h]
  int v29; // [rsp+C8h] [rbp+Fh]
  int v30; // [rsp+CCh] [rbp+13h]

  v17 = a2;
  v12 = 0;
  v13 = 0;
  v15 = 0;
  v16 = 0LL;
  v14 = 0;
  StackCount = a2->StackCount;
  DestinationString = 0LL;
  v3 = *((_QWORD *)&a2->Tail.CompletionKey + 9 * StackCount + 10);
  v4 = *(_BYTE *)(v3 + 184);
  v12 = v4;
  v5 = *(_DWORD *)(v3 + 188);
  v15 = v5;
  v13 = *(_BYTE *)(v3 + 192) - 1;
  v6 = *(_QWORD *)(v3 + 24);
  if ( v6 )
  {
    v7 = *(_QWORD *)(*(_QWORD *)(v6 + 312) + 40LL);
  }
  else
  {
    v7 = 0LL;
  }
  v16 = v7;
  v8 = v7;
  v14 = *(_WORD *)(v7 + 40) >> 1;
  if ( !*(_QWORD *)(v7 + 16) )
  {
    RtlInitUnicodeString(&DestinationString, &SourceString);
    v8 = v16;
    v4 = v12;
    v5 = v15;
  }
  if ( v5 == 1 && v4 == 2 )
  {
    PopFxAddLogEntry(v8, 0, 22, *(int *)(v3 + 192));
  }
  if ( PopDiagHandleRegistered && EtwEventEnabled(PopDiagHandle, &POP_ETW_EVENT_IRPSTART) )
  {
    *(_QWORD *)&UserData.Size = 8LL;
    v9 = 5;
    UserData.Ptr = (ULONGLONG)&v17;
    v21 = 4LL;
    v20 = &v15;
    v22 = &v12;
    v24 = &v16;
    v26 = &v14;
    v23 = 1LL;
    v25 = 8LL;
    v27 = 2LL;
    if ( v14 )
    {
      v10 = *(_QWORD *)(v7 + 48);
      v29 = *(unsigned __int16 *)(v7 + 40);
      v9 = 6;
      v28 = v10;
      v30 = 0;
    }
    v11 = 2LL * v9;
    *(&UserData.Ptr + v11) = (ULONGLONG)&v13;
    *((_QWORD *)&UserData.Size + v11) = 1LL;
    EtwWriteEx(PopDiagHandle, &POP_ETW_EVENT_IRPSTART, 0LL, 0, 0LL, 0LL, v9 + 1, &UserData);
  }
}
