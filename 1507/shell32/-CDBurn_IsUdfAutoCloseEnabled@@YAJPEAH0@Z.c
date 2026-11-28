/*
 * XREFs of ?CDBurn_IsUdfAutoCloseEnabled@@YAJPEAH0@Z @ 0x1801F1B5C
 * Callers:
 *     ?_GetTaskInfo@CCDBurn@@AEAAXHPEAH000@Z @ 0x1801FAA38 (-_GetTaskInfo@CCDBurn@@AEAAXHPEAH000@Z.c)
 *     ?_OnDialogCreated@CCDBurnGlobalSettingsDialog@@AEAAXPEAUHWND__@@@Z @ 0x1802A9BE4 (-_OnDialogCreated@CCDBurnGlobalSettingsDialog@@AEAAXPEAUHWND__@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

__int64 __fastcall CDBurn_IsUdfAutoCloseEnabled(int *a1, int *a2)
{
  int v5; // [rsp+30h] [rbp-18h] BYREF
  DWORD v6; // [rsp+34h] [rbp-14h] BYREF

  v5 = 0;
  v6 = 4;
  if ( SHGetValueW(
         HKEY_LOCAL_MACHINE,
         L"System\\CurrentControlSet\\Control\\FileSystem",
         L"UdfsCloseSessionOnEject",
         0LL,
         &v5,
         &v6) )
  {
    return 2147500037LL;
  }
  if ( a1 )
    *a1 = ((unsigned __int8)v5 >> 1) & 1;
  if ( a2 )
    *a2 = v5 & 1;
  return 0LL;
}
