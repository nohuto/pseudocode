/*
 * XREFs of ?ValidateClientIdentity@CJumpViewExecuteHelper@@CAJXZ @ 0x180279B50
 * Callers:
 *     ?GetContextMenu@CJumpViewExecuteHelper@@UEAAJPEAUIShellItem@@PEAPEAUIJumpViewContextMenuWrapper@@@Z @ 0x180279720 (-GetContextMenu@CJumpViewExecuteHelper@@UEAAJPEAUIShellItem@@PEAPEAUIJumpViewContextMenuWrapper@.c)
 *     ?InvokeShellItem@CJumpViewExecuteHelper@@UEAAJPEAUIShellItem@@PEBGPEAUIUnknown@@PEAUHWND__@@UtagPOINT@@@Z @ 0x1802798C0 (-InvokeShellItem@CJumpViewExecuteHelper@@UEAAJPEAUIShellItem@@PEBGPEAUIUnknown@@PEAUHWND__@@Utag.c)
 * Callees:
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?Return_GetLastErrorPreRelease@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1801CC56C (-Return_GetLastErrorPreRelease@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ?GetCallerProcessImageName@CallerIdentity@@YAJPEAGPEAK@Z @ 0x180548774 (-GetCallerProcessImageName@CallerIdentity@@YAJPEAGPEAK@Z.c)
 */

__int64 __fastcall CJumpViewExecuteHelper::ValidateClientIdentity(__int64 a1, __int64 a2, unsigned int *a3)
{
  int CallerProcessImageName; // eax
  unsigned int v4; // ebx
  __int64 v5; // r9
  __int64 v6; // rdx
  const char *v8; // r9
  DWORD dwSize[4]; // [rsp+30h] [rbp-448h] BYREF
  WCHAR String2[264]; // [rsp+40h] [rbp-438h] BYREF
  WCHAR String1[264]; // [rsp+250h] [rbp-228h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+478h] [rbp+0h]

  dwSize[0] = 260;
  CallerProcessImageName = CallerIdentity::GetCallerProcessImageName(String1, dwSize, a3);
  v4 = CallerProcessImageName;
  if ( CallerProcessImageName < 0 )
  {
    v5 = (unsigned int)CallerProcessImageName;
    v6 = 108LL;
LABEL_3:
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)v6,
      (__int64)"shell\\twinui\\jumpviewexecutehelper\\lib\\executehelper.cpp",
      (const char *)v5);
    return v4;
  }
  if ( !(unsigned int)SHExpandEnvironmentStringsW(L"%SystemRoot%\\system32\\runtimebroker.exe", String2, 260LL) )
    return wil::details::in1diag3::Return_GetLastErrorPreRelease(
             retaddr,
             (void *)0x6F,
             (__int64)"shell\\twinui\\jumpviewexecutehelper\\lib\\executehelper.cpp",
             v8);
  if ( CompareStringOrdinal(String1, -1, String2, -1, 1) != 2 )
  {
    v4 = -2147024891;
    v6 = 112LL;
    v5 = 2147942405LL;
    goto LABEL_3;
  }
  return 0LL;
}
