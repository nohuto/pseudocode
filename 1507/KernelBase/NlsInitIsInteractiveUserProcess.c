/*
 * XREFs of NlsInitIsInteractiveUserProcess @ 0x18005F974
 * Callers:
 *     GetUserDefaultLCID @ 0x1800188F0 (GetUserDefaultLCID.c)
 *     GetCurrentNlsCache @ 0x180018D00 (GetCurrentNlsCache.c)
 *     CheckSpecialLocales @ 0x1800194E8 (CheckSpecialLocales.c)
 *     NlsValidateLocale @ 0x18001B570 (NlsValidateLocale.c)
 *     GetLocaleInfoHelper @ 0x18001B9F0 (GetLocaleInfoHelper.c)
 *     NlsUpdateLocale @ 0x18009E6A0 (NlsUpdateLocale.c)
 * Callees:
 *     __security_check_cookie @ 0x180075A90 (__security_check_cookie.c)
 */

__int64 NlsInitIsInteractiveUserProcess()
{
  __int64 result; // rax
  unsigned int v1; // ebx
  PSID *Heap; // rdi
  ULONG ReturnLength; // [rsp+30h] [rbp-58h] BYREF
  _DWORD v4[14]; // [rsp+38h] [rbp-50h] BYREF

  result = (unsigned int)gInteractiveLogonUserProcess;
  v1 = 0;
  if ( gInteractiveLogonUserProcess == -1 )
  {
    if ( !BasepIsSecureProcess
      && NtQueryInformationToken((HANDLE)0xFFFFFFFFFFFFFFFCLL, TokenStatistics, v4, 0x38u, &ReturnLength) >= 0 )
    {
      if ( *(_DWORD *)(gpServerNlsUserInfo + 1936) == v4[2] && *(_DWORD *)(gpServerNlsUserInfo + 1940) == v4[3] )
      {
        v1 = 1;
      }
      else
      {
        Heap = (PSID *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 8u, 0x54uLL);
        if ( Heap )
        {
          if ( NtQueryInformationToken((HANDLE)0xFFFFFFFFFFFFFFFCLL, TokenUser, Heap, 0x54u, &ReturnLength) >= 0
            && RtlEqualSid(*Heap, (PSID)(gpServerNlsUserInfo + 1944)) )
          {
            v1 = 1;
          }
          RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Heap);
        }
      }
    }
    gInteractiveLogonUserProcess = v1;
    if ( v1 )
      word_1801B83D8 = 1;
    else
      word_1801B83D8 = 20;
    return v1;
  }
  return result;
}
