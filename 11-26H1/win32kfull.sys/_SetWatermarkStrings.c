/*
 * XREFs of _SetWatermarkStrings
 * Callers:
 *     NtUserSetWatermarkStrings
 * Callees:
 *     ?SetProductVersionInfo@@YAHXZ
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     RtlReadULong64FromUser
 *     RtlReadULongFromUser
 */

__int64 __fastcall SetWatermarkStrings(unsigned int *a1, __int64 a2)
{
  HANDLE v3; // rbx
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 v9; // r14
  int i; // esi
  unsigned __int64 ULong64FromUser; // rax
  ULONG64 v12; // rdx
  __int64 v13; // rbx
  unsigned __int64 v14; // rcx
  UNICODE_STRING v15; // [rsp+30h] [rbp-48h]
  UNICODE_STRING SourceString; // [rsp+40h] [rbp-38h] BYREF

  SourceString = 0LL;
  v3 = *(HANDLE *)(W32GetUserSessionState(a1, a2) + 64672);
  if ( PsGetCurrentProcessId() != v3 )
  {
    return 0LL;
  }
  v9 = W32GetUserSessionState(v5, v4) + 67616;
  for ( i = 0; !i; i = 1 )
  {
    *(_DWORD *)(&v15.MaximumLength + 1) = 0;
    *(_DWORD *)&v15.Length = RtlReadULongFromUser(a1);
    ULong64FromUser = RtlReadULong64FromUser(a1 + 2);
    v15.Buffer = (PWCH)ULong64FromUser;
    SourceString = v15;
    if ( (ULong64FromUser & 1) != 0 )
    {
      ExRaiseDatatypeMisalignment();
    }
    v12 = ULong64FromUser + v15.Length + 2LL;
    if ( v12 <= ULong64FromUser || v12 >= MmUserProbeAddress )
    {
      ExRaiseAccessViolation();
    }
    if ( v15.Length > v15.MaximumLength )
    {
      if ( (v15.Length & 1) != 0 )
      {
LABEL_15:
        MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 84);
      }
      ExRaiseAccessViolation();
    }
    if ( (v15.Length & 1) != 0 )
    {
      goto LABEL_15;
    }
    *(_QWORD *)(v9 + 144) = v9 + 152;
    v13 = v9 + 16LL * i;
    *(_WORD *)(v13 + 136) = 0;
    *(_WORD *)(v13 + 138) = 256;
    RtlCopyUnicodeString((PUNICODE_STRING)(v13 + 136), &SourceString);
    v14 = *(unsigned __int16 *)(v13 + 136);
    if ( v14 >= (unsigned __int64)*(unsigned __int16 *)(v13 + 138) - 2 )
    {
      v14 = *(unsigned __int16 *)(v9 + 16LL * i + 138) - 2LL;
    }
    v8 = v14 >> 1;
    *(_WORD *)(*(_QWORD *)(v9 + 144) + 2 * v8) = 0;
  }
  return SetProductVersionInfo(v8, v7);
}
