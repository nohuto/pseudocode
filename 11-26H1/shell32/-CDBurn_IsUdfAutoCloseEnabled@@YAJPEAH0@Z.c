/*
 * XREFs of ?CDBurn_IsUdfAutoCloseEnabled@@YAJPEAH0@Z @ 0x1802C2734
 * Callers:
 *     ?_GetTaskInfo@CCDBurn@@AEAAXHPEAH000@Z @ 0x1802CBDB4 (-_GetTaskInfo@CCDBurn@@AEAAXHPEAH000@Z.c)
 *     ?_OnDialogCreated@CCDBurnGlobalSettingsDialog@@AEAAXPEAUHWND__@@@Z @ 0x18045B7B0 (-_OnDialogCreated@CCDBurnGlobalSettingsDialog@@AEAAXPEAUHWND__@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 */

__int64 __fastcall CDBurn_IsUdfAutoCloseEnabled(int *a1, int *a2)
{
  LSTATUS v4; // eax
  char v5; // cl
  int v7; // [rsp+30h] [rbp-18h] BYREF
  DWORD v8; // [rsp+34h] [rbp-14h] BYREF

  v7 = 0;
  v8 = 4;
  v4 = SHGetValueW(
         HKEY_LOCAL_MACHINE,
         L"System\\CurrentControlSet\\Control\\FileSystem",
         L"UdfsCloseSessionOnEject",
         0LL,
         &v7,
         &v8);
  if ( v4 )
    return 2147500037LL;
  v5 = v7;
  if ( a1 )
  {
    LOBYTE(v4) = (v7 & 2) != 0;
    *a1 = v4;
  }
  if ( a2 )
    *a2 = v5 & 1;
  return 0LL;
}
