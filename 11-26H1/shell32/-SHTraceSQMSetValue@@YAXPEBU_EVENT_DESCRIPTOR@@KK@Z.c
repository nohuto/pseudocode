/*
 * XREFs of ?SHTraceSQMSetValue@@YAXPEBU_EVENT_DESCRIPTOR@@KK@Z @ 0x1803737D0
 * Callers:
 *     ?CPL_SetPreferredView@@YAJW4CPVIEW@@@Z @ 0x180371F9C (-CPL_SetPreferredView@@YAJW4CPVIEW@@@Z.c)
 *     ?_LogDesktopSQM@CDesktopBrowser@@IEAAXXZ @ 0x1804D6F1C (-_LogDesktopSQM@CDesktopBrowser@@IEAAXXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 */

void __fastcall SHTraceSQMSetValue(PCEVENT_DESCRIPTOR EventDescriptor, int a2, int a3)
{
  int v4; // [rsp+20h] [rbp-60h] BYREF
  _QWORD v5[8]; // [rsp+30h] [rbp-50h] BYREF
  int v6; // [rsp+98h] [rbp+18h] BYREF
  int v7; // [rsp+A0h] [rbp+20h] BYREF

  v7 = a3;
  v6 = a2;
  if ( EtwEventEnabled(Microsoft_Windows_Shell_Core_Provider_Context, EventDescriptor) )
  {
    v5[0] = &g_SHSqmGlobalSession;
    v4 = 5;
    v5[2] = &v6;
    v5[1] = 16LL;
    v5[4] = &v4;
    v5[6] = &v7;
    v5[3] = 4LL;
    v5[5] = 4LL;
    v5[7] = 4LL;
    EtwEventWrite(Microsoft_Windows_Shell_Core_Provider_Context, EventDescriptor, 4u, (PEVENT_DATA_DESCRIPTOR)v5);
  }
}
