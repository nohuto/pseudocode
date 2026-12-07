/*
 * XREFs of PopDiagTraceDriverVeto
 * Callers:
 *     PopCompleteNotifyTransitionCommon
 * Callees:
 *     __security_check_cookie
 *     EtwEventEnabled
 *     EtwWrite
 *     PopDiagGetDriverName
 *     RtlInitUnicodeString
 */

void __fastcall PopDiagTraceDriverVeto(__int64 a1, __int64 a2)
{
  unsigned __int16 Length; // cx
  __int16 v5; // ax
  ULONG v6; // r8d
  unsigned int v7; // r9d
  __int64 v8; // rax
  __int64 v9; // rcx
  ULONG v10; // r9d
  __int16 v11; // [rsp+30h] [rbp-D0h] BYREF
  __int16 v12; // [rsp+34h] [rbp-CCh] BYREF
  UNICODE_STRING DestinationString; // [rsp+38h] [rbp-C8h] BYREF
  struct _EVENT_DATA_DESCRIPTOR UserData; // [rsp+50h] [rbp-B0h] BYREF
  wchar_t *Buffer; // [rsp+60h] [rbp-A0h]
  int v16; // [rsp+68h] [rbp-98h]
  int v17; // [rsp+6Ch] [rbp-94h]
  WCHAR SourceString[64]; // [rsp+90h] [rbp-70h] BYREF

  v11 = 0;
  DestinationString = 0LL;
  v12 = 0;
  if ( PopDiagHandleRegistered && EtwEventEnabled(PopDiagHandle, &POP_ETW_EVENT_DRIVERVETO) )
  {
    if ( (int)PopDiagGetDriverName(a1, SourceString) < 0 )
    {
      RtlInitUnicodeString(&DestinationString, &word_140C19FD0);
      Length = DestinationString.Length;
      v5 = 0;
    }
    else
    {
      RtlInitUnicodeString(&DestinationString, SourceString);
      Length = DestinationString.Length;
      v5 = DestinationString.Length >> 1;
    }
    v6 = *(unsigned __int16 *)(a2 - 120);
    UserData.Ptr = (ULONGLONG)&v11;
    v11 = v5;
    v12 = (unsigned __int16)v6 >> 1;
    *(_QWORD *)&UserData.Size = 2LL;
    v7 = 1;
    if ( v5 )
    {
      v7 = 2;
      Buffer = DestinationString.Buffer;
      v16 = Length;
      v17 = 0;
    }
    v8 = 2LL * v7;
    *(&UserData.Ptr + v8) = (ULONGLONG)&v12;
    *((_QWORD *)&UserData.Size + v8) = 2LL;
    if ( (unsigned __int16)v6 >> 1 )
    {
      v9 = 2LL * (v7 + 1);
      v10 = v7 + 2;
      *(&UserData.Ptr + v9) = *(_QWORD *)(a2 - 112);
      *(&UserData.Size + 2 * v9) = v6;
      *(&UserData.Reserved + 2 * v9) = 0;
    }
    else
    {
      v10 = v7 + 1;
    }
    EtwWrite(PopDiagHandle, &POP_ETW_EVENT_DRIVERVETO, 0LL, v10, &UserData);
  }
}
