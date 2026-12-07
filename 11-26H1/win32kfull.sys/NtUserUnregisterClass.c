/*
 * XREFs of NtUserUnregisterClass
 * Callers:
 *     <none>
 * Callees:
 *     _UnregisterClass
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     RtlCopyToUser
 *     RtlReadULong64FromUser
 *     RtlReadULongFromUser
 *     SetLastNtError
 */

__int64 __fastcall NtUserUnregisterClass(unsigned int *a1, __int64 a2, volatile void *a3)
{
  unsigned __int64 ULong64FromUser; // rax
  ULONG64 v7; // r8
  __int64 v8; // rdx
  __int64 v9; // rcx
  int v10; // ebx
  int ULongFromUser; // [rsp+40h] [rbp-48h]
  __int128 Source; // [rsp+60h] [rbp-28h] BYREF
  __int64 v14; // [rsp+70h] [rbp-18h]

  Source = 0LL;
  v14 = 0LL;
  EnterCrit(0LL, 0LL);
  ULongFromUser = RtlReadULongFromUser(a1);
  ULong64FromUser = RtlReadULong64FromUser(a1 + 2);
  if ( (ULong64FromUser & 0xFFFFFFFFFFFF0000uLL) != 0 )
  {
    if ( (ULong64FromUser & 1) != 0 )
    {
      ExRaiseDatatypeMisalignment();
    }
    v7 = ULong64FromUser + (unsigned __int16)ULongFromUser + 2LL;
    if ( v7 <= ULong64FromUser || v7 >= MmUserProbeAddress )
    {
      ExRaiseAccessViolation();
    }
    if ( (unsigned __int16)ULongFromUser > HIWORD(ULongFromUser) || (ULongFromUser & 1) != 0 )
    {
      if ( (ULongFromUser & 1) != 0 )
      {
        MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 10417);
      }
      ExRaiseAccessViolation();
    }
  }
  v10 = UnregisterClass((char *)ULong64FromUser, a2, &Source);
  if ( v10 )
  {
    RtlCopyToUser(a3, &Source, 0x18uLL);
  }
  UserSessionSwitchLeaveCrit(v9, v8);
  return v10;
}
