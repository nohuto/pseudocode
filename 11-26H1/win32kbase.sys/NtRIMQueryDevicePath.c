/*
 * XREFs of NtRIMQueryDevicePath
 * Callers:
 *     <none>
 * Callees:
 *     ?W32ReleasePushLockShared@@YAXPEAVW32_PUSH_LOCK@@@Z
 *     ?Win32AllocPoolZInitImpl@@YAPEAX_K0K@Z
 *     GreDeleteFastMutex
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     RIMLockShared
 *     RtlReadULong64FromUser
 *     RtlReadULongFromUser
 *     RtlWriteULong64ToUser
 */

__int64 __fastcall NtRIMQueryDevicePath(unsigned int *a1, _QWORD *a2)
{
  NTSTATUS v4; // edi
  unsigned __int64 ULong64FromUser; // rax
  ULONG64 v6; // rdx
  PWCH Buffer; // rcx
  __int64 UserSessionState; // rax
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int64 v11; // rdx
  __int64 v12; // rcx
  __int64 **v13; // r12
  __int64 *i; // r15
  int v15; // eax
  __int64 v16; // rax
  __int128 v18; // [rsp+50h] [rbp-58h]
  UNICODE_STRING DestinationString; // [rsp+60h] [rbp-48h] BYREF
  UNICODE_STRING SourceString; // [rsp+70h] [rbp-38h] BYREF
  HANDLE Handle; // [rsp+C8h] [rbp+20h] BYREF

  v4 = 0;
  Handle = 0LL;
  DestinationString = 0LL;
  DWORD1(v18) = 0;
  LODWORD(v18) = RtlReadULongFromUser(a1);
  ULong64FromUser = RtlReadULong64FromUser(a1 + 2);
  *((_QWORD *)&v18 + 1) = ULong64FromUser;
  SourceString = (UNICODE_STRING)v18;
  if ( (ULong64FromUser & 1) != 0 )
  {
    ExRaiseDatatypeMisalignment();
  }
  v6 = ULong64FromUser + (unsigned __int16)v18 + 2LL;
  if ( v6 <= ULong64FromUser || v6 >= MmUserProbeAddress )
  {
    ExRaiseAccessViolation();
  }
  if ( (unsigned __int16)v18 > WORD1(v18) || (v18 & 1) != 0 )
  {
    if ( (v18 & 1) != 0 )
    {
      MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 5743);
    }
    ExRaiseAccessViolation();
  }
  if ( (unsigned __int16)v18 >= 6u )
  {
    DestinationString.MaximumLength = v18;
    DestinationString.Length = v18;
    DestinationString.Buffer = (PWCH)Win32AllocPoolZInitImpl(256LL, (unsigned __int16)v18, 1886221394LL);
    if ( DestinationString.Buffer )
    {
      RtlCopyUnicodeString(&DestinationString, &SourceString);
    }
    else
    {
      v4 = STATUS_INSUFFICIENT_RESOURCES;
    }
  }
  else
  {
    v4 = STATUS_INVALID_PARAMETER;
  }
  if ( v4 >= 0 )
  {
    Buffer = DestinationString.Buffer;
    if ( *DestinationString.Buffer == 92 && DestinationString.Buffer[1] == 92 && DestinationString.Buffer[2] == 63 )
    {
      DestinationString.Buffer[1] = 63;
    }
    else
    {
      v4 = STATUS_INVALID_PARAMETER;
    }
    if ( v4 >= 0 )
    {
      UserSessionState = W32GetUserSessionState(Buffer, v6);
      RIMLockShared((PULONG_PTR)(UserSessionState + 48));
      v4 = STATUS_NOT_FOUND;
      v13 = (__int64 **)(W32GetUserSessionState(v10, v9) + 128);
      for ( i = *v13; i != (__int64 *)v13; i = (__int64 *)*i )
      {
        if ( !*((_BYTE *)i - 5) )
        {
          v15 = *((_DWORD *)i + 56);
          if ( (v15 & 0x400) == 0 && ((v15 & 0x2000) == 0 || (i[30] & 4) == 0) )
          {
            if ( RtlEqualUnicodeString(&DestinationString, (PCUNICODE_STRING)(i + 31), 0) )
            {
              v4 = ObOpenObjectByPointer(i - 2, 0, 0LL, 1u, ExRawInputManagerObjectType, 0, &Handle);
              break;
            }
          }
        }
      }
      v16 = W32GetUserSessionState(v12, v11);
      W32ReleasePushLockShared((struct W32_PUSH_LOCK *)(v16 + 48));
      if ( v4 >= 0 )
      {
        RtlWriteULong64ToUser((WPP_TRACE_CONTROL_BLOCK *)a2, (__int64)Handle);
      }
    }
  }
  if ( DestinationString.Buffer )
  {
    GreDeleteFastMutex((char *)DestinationString.Buffer);
  }
  return (unsigned int)v4;
}
