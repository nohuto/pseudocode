/*
 * XREFs of ??$DuplicateUnicodeStringFromUser@$0A@@@YAJV?$UserModePointer@UUSERMODE_UNICODE_STRING@@@@KPEAU_UNICODE_STRING@@@Z
 * Callers:
 *     ??$DuplicateUnicodeStringFromUser@$0A@@@YAJPEAU_UNICODE_STRING@@K0@Z
 * Callees:
 *     ?Win32AllocPoolWithQuotaZInitImpl@@YAPEAX_K0K@Z
 *     GreDeleteFastMutex
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     RtlCopyFromUser
 *     RtlReadULong64FromUser
 *     RtlReadULongFromUser
 */

__int64 __fastcall DuplicateUnicodeStringFromUser<0>(unsigned int *a1, __int64 a2, __int64 a3)
{
  unsigned int ULongFromUser; // eax
  unsigned __int16 v6; // di
  unsigned __int64 ULong64FromUser; // rax
  volatile void *v8; // r15
  ULONG64 v9; // rcx
  PVOID v10; // rax
  __int64 v12; // [rsp+20h] [rbp-58h]

  *(_OWORD *)a3 = 0LL;
  ULongFromUser = RtlReadULongFromUser(a1);
  v6 = ULongFromUser;
  v12 = ULongFromUser;
  ULong64FromUser = RtlReadULong64FromUser(a1 + 2);
  v8 = (volatile void *)ULong64FromUser;
  if ( (ULong64FromUser & 1) != 0 )
  {
    ExRaiseDatatypeMisalignment();
  }
  v9 = v6 + ULong64FromUser + 2;
  if ( v9 <= ULong64FromUser || v9 >= MmUserProbeAddress )
  {
    ExRaiseAccessViolation();
  }
  if ( v6 > WORD1(v12) )
  {
    if ( (v6 & 1) == 0 )
    {
      goto LABEL_15;
    }
    goto LABEL_14;
  }
  if ( (v6 & 1) != 0 )
  {
LABEL_14:
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 15837);
LABEL_15:
    ExRaiseAccessViolation();
  }
  if ( (unsigned __int64)v6 + 2 >= v6 )
  {
    if ( !ULong64FromUser )
    {
      return 0LL;
    }
    v10 = Win32AllocPoolWithQuotaZInitImpl(v9, v6 + 2LL, 2037674837LL);
    *(_QWORD *)(a3 + 8) = v10;
    if ( v10 )
    {
      RtlCopyFromUser(v10, v8, v6);
      *(_WORD *)a3 = v6;
      *(_WORD *)(a3 + 2) = v6 + 2;
      *(_WORD *)((v6 & 0xFFFE) + *(_QWORD *)(a3 + 8)) = 0;
      return 0LL;
    }
  }
  return 3221225495LL;
}
