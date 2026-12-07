/*
 * XREFs of ?GetProcessAppContainerSid@@YAPEAGXZ
 * Callers:
 *     NtUserWin32kSysCallFilterStub
 * Callees:
 *     ?RtlStringCchCopyNW@@YAJPEAG_KPEBG1@Z
 *     ?Win32AllocPoolWithQuotaZInitImpl@@YAPEAX_K0K@Z
 *     GreDeleteFastMutex
 */

char *__fastcall GetProcessAppContainerSid(__int64 a1, __int64 a2)
{
  char *v2; // rbx
  BOOL v3; // edi
  _KPROCESS *CurrentProcess; // rax
  PACCESS_TOKEN v5; // rsi
  __int64 v6; // rcx
  char *v7; // rax
  UNICODE_STRING UnicodeString; // [rsp+20h] [rbp-18h] BYREF
  PVOID TokenInformation; // [rsp+40h] [rbp+8h] BYREF

  TokenInformation = 0LL;
  UnicodeString = 0LL;
  v2 = 0LL;
  v3 = 0;
  CurrentProcess = (_KPROCESS *)PsGetCurrentProcess(a1, a2);
  v5 = PsReferencePrimaryToken(CurrentProcess);
  if ( SeQueryInformationToken(v5, TokenAppContainerSid, &TokenInformation) >= 0
    && RtlConvertSidToUnicodeString(&UnicodeString, *(PSID *)TokenInformation, 1u) >= 0 )
  {
    v7 = (char *)Win32AllocPoolWithQuotaZInitImpl(v6, UnicodeString.Length + 2LL, 2037674837LL);
    v2 = v7;
    if ( v7 )
    {
      v3 = (int)RtlStringCchCopyNW(
                  v7,
                  UnicodeString.Length + 1LL,
                  (char *)UnicodeString.Buffer,
                  (unsigned __int64)UnicodeString.Length >> 1) >= 0;
    }
  }
  PsDereferenceImpersonationToken(v5);
  RtlFreeUnicodeString(&UnicodeString);
  if ( !v3 && v2 )
  {
    GreDeleteFastMutex(v2);
    v2 = 0LL;
  }
  if ( TokenInformation )
  {
    ExFreePoolWithTag(TokenInformation, 0);
  }
  return v2;
}
