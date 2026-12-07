/*
 * XREFs of ??$DuplicateUnicodeStringFromUser@$00@@YAJV?$UserModePointer@UUSERMODE_UNICODE_STRING@@@@KPEAU_UNICODE_STRING@@@Z
 * Callers:
 *     NtUserGetClassInfoEx
 * Callees:
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     RtlCopyFromUser
 *     RtlReadULong64FromUser
 *     RtlReadULongFromUser
 */

__int64 __fastcall DuplicateUnicodeStringFromUser<1>(unsigned int *a1, __int64 a2, __int64 a3)
{
  unsigned int ULongFromUser; // eax
  unsigned __int16 v6; // di
  unsigned __int64 ULong64FromUser; // rax
  volatile void *v8; // r14
  ULONG64 v9; // rcx
  unsigned __int64 v10; // rcx
  volatile void *v11; // rax
  __int64 v13; // [rsp+30h] [rbp-48h]

  *(_OWORD *)a3 = 0LL;
  ULongFromUser = RtlReadULongFromUser(a1);
  v6 = ULongFromUser;
  v13 = ULongFromUser;
  ULong64FromUser = RtlReadULong64FromUser(a1 + 2);
  v8 = (volatile void *)ULong64FromUser;
  if ( (ULong64FromUser & 0xFFFFFFFFFFFF0000uLL) != 0 )
  {
    if ( (ULong64FromUser & 1) != 0 )
    {
      ExRaiseDatatypeMisalignment();
    }
    v9 = ULong64FromUser + v6 + 2LL;
    if ( v9 <= ULong64FromUser || v9 >= MmUserProbeAddress )
    {
      ExRaiseAccessViolation();
    }
    if ( v6 > WORD1(v13) || (v6 & 1) != 0 )
    {
      if ( (v6 & 1) != 0 )
      {
        MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 15751);
      }
      ExRaiseAccessViolation();
    }
  }
  v10 = v6 + 2LL;
  if ( v10 >= v6 )
  {
    if ( (ULong64FromUser & 0xFFFFFFFFFFFF0000uLL) == 0 )
    {
      *(_QWORD *)(a3 + 8) = ULong64FromUser;
      return 0LL;
    }
    if ( !ULong64FromUser )
    {
      return 0LL;
    }
    v11 = (volatile void *)Win32AllocPoolWithQuotaZInit(v10, 2020897621LL);
    *(_QWORD *)(a3 + 8) = v11;
    if ( v11 )
    {
      RtlCopyFromUser(v11, v8, v6);
      *(_WORD *)a3 = v6;
      *(_WORD *)(a3 + 2) = v6 + 2;
      *(_WORD *)((v6 & 0xFFFE) + *(_QWORD *)(a3 + 8)) = 0;
      return 0LL;
    }
  }
  return 3221225495LL;
}
