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

__int64 __fastcall SetWatermarkStrings(unsigned int *a1, int a2, __int64 a3)
{
  HANDLE v4; // rbx
  int v5; // edx
  int v6; // ecx
  __int64 v7; // r8
  int v9; // edx
  unsigned __int64 v10; // rcx
  __int64 v11; // r8
  __int64 v12; // r14
  int i; // esi
  unsigned __int64 ULong64FromUser; // rax
  ULONG64 v15; // rdx
  __int64 v16; // rbx
  unsigned __int64 v17; // rcx
  UNICODE_STRING v18; // [rsp+30h] [rbp-48h]
  UNICODE_STRING SourceString; // [rsp+40h] [rbp-38h] BYREF

  SourceString = 0LL;
  v4 = *(HANDLE *)(W32GetUserSessionState((_DWORD)a1, a2, a3) + 64672);
  if ( PsGetCurrentProcessId() != v4 )
  {
    return 0LL;
  }
  v12 = W32GetUserSessionState(v6, v5, v7) + 67616;
  for ( i = 0; !i; i = 1 )
  {
    *(_DWORD *)(&v18.MaximumLength + 1) = 0;
    *(_DWORD *)&v18.Length = RtlReadULongFromUser(a1);
    ULong64FromUser = RtlReadULong64FromUser(a1 + 2);
    v18.Buffer = (PWCH)ULong64FromUser;
    SourceString = v18;
    if ( (ULong64FromUser & 1) != 0 )
    {
      ExRaiseDatatypeMisalignment();
    }
    v15 = ULong64FromUser + v18.Length + 2LL;
    if ( v15 <= ULong64FromUser || v15 >= MmUserProbeAddress )
    {
      ExRaiseAccessViolation();
    }
    if ( v18.Length > v18.MaximumLength )
    {
      if ( (v18.Length & 1) != 0 )
      {
LABEL_15:
        MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 84);
      }
      ExRaiseAccessViolation();
    }
    if ( (v18.Length & 1) != 0 )
    {
      goto LABEL_15;
    }
    *(_QWORD *)(v12 + 144) = v12 + 152;
    v16 = v12 + 16LL * i;
    *(_WORD *)(v16 + 136) = 0;
    *(_WORD *)(v16 + 138) = 256;
    RtlCopyUnicodeString((PUNICODE_STRING)(v16 + 136), &SourceString);
    v17 = *(unsigned __int16 *)(v16 + 136);
    if ( v17 >= (unsigned __int64)*(unsigned __int16 *)(v16 + 138) - 2 )
    {
      v17 = *(unsigned __int16 *)(v12 + 16LL * i + 138) - 2LL;
    }
    v10 = v17 >> 1;
    *(_WORD *)(*(_QWORD *)(v12 + 144) + 2 * v10) = 0;
  }
  return SetProductVersionInfo(v10, v9, v11);
}
