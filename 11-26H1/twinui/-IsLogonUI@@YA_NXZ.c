/*
 * XREFs of ?IsLogonUI@@YA_NXZ @ 0x1803ADEEC
 * Callers:
 *     ?IsInMachineOOBEOrLogonUI@@YA_NXZ @ 0x1803ADE9C (-IsInMachineOOBEOrLogonUI@@YA_NXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x180105F50 (__security_check_cookie.c)
 */

char IsLogonUI(void)
{
  char v0; // bl
  DWORD CurrentThreadId; // eax
  HDESK ThreadDesktop; // rcx
  __int128 v4; // [rsp+30h] [rbp-48h] BYREF
  wchar_t v5; // [rsp+40h] [rbp-38h]
  _BYTE pvInfo[16]; // [rsp+48h] [rbp-30h] BYREF
  __int16 v7; // [rsp+58h] [rbp-20h]

  v0 = 0;
  CurrentThreadId = GetCurrentThreadId();
  ThreadDesktop = GetThreadDesktop(CurrentThreadId);
  if ( ThreadDesktop )
  {
    v5 = aWinlogon[8];
    v4 = *(_OWORD *)L"Winlogon";
    if ( GetUserObjectInformationW(ThreadDesktop, 2, pvInfo, 0x12u, 0LL) )
    {
      v7 = 0;
      return (unsigned int)_o__wcsicmp(pvInfo, &v4) == 0;
    }
  }
  return v0;
}
