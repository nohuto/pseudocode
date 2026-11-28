/*
 * XREFs of ?WlRemindersClear@@YAKW4WlReminderType@@@Z @ 0x140081F4C
 * Callers:
 *     ?NotifyPasswordExpirationIfNecessary@CUser@@QEAAXXZ @ 0x14002C818 (-NotifyPasswordExpirationIfNecessary@CUser@@QEAAXXZ.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x14000A100 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?CreateProcessW@CUser@@QEAAKPEBGPEAGKPEAU_STARTUPINFOW@@PEAU_PROCESS_INFORMATION@@H@Z @ 0x140028728 (-CreateProcessW@CUser@@QEAAKPEBGPEAGKPEAU_STARTUPINFOW@@PEAU_PROCESS_INFORMATION@@H@Z.c)
 *     WPP_SF_d @ 0x140029F68 (WPP_SF_d.c)
 *     WPP_SF_ @ 0x140043664 (WPP_SF_.c)
 *     __security_check_cookie @ 0x1400559F0 (__security_check_cookie.c)
 *     memset_0 @ 0x1400569A0 (memset_0.c)
 *     _alloca_probe @ 0x1400AA2F0 (_alloca_probe.c)
 */

__int64 __fastcall WlRemindersClear(int a1)
{
  int v2; // eax
  unsigned int v3; // ebx
  _PROCESS_INFORMATION hObject; // [rsp+50h] [rbp-B0h] BYREF
  _STARTUPINFOW v6; // [rsp+70h] [rbp-90h] BYREF
  WCHAR CommandLine[2344]; // [rsp+E0h] [rbp-20h] BYREF

  memset_0(CommandLine, 0, 0x1248uLL);
  memset_0(&v6, 0, sizeof(v6));
  memset(&hObject, 0, sizeof(hObject));
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x1Fu, (__int64)&WPP_45f944bba9fd33a68794881c2280ffd4_Traceguids);
  }
  StringCchPrintfW(
    (unsigned __int16 *)CommandLine,
    0x924uLL,
    L" -c -s %ld -f %ld -t %s -m %s -a %d -u %s",
    0LL,
    0LL,
    L"Empty",
    L"Empty",
    a1,
    L"Empty");
  v6.wShowWindow = 0;
  v6.cb = 104;
  v6.lpDesktop = (LPWSTR)L"Winsta0\\Default";
  v2 = CUser::CreateProcessW(qword_1400E08C0, L"wlrmdr.exe", CommandLine, 8, &v6, &hObject, 0);
  v3 = v2;
  if ( v2 )
  {
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_d(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x20u,
        (__int64)&WPP_45f944bba9fd33a68794881c2280ffd4_Traceguids,
        v2);
    }
  }
  else
  {
    CloseHandle(hObject.hThread);
    CloseHandle(hObject.hProcess);
  }
  return v3;
}
