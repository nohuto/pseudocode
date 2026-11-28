/*
 * XREFs of ?_InitMonitors@CDesktopBrowser@@IEAAXXZ @ 0x1801A4A90
 * Callers:
 *     ?_WndProcBS@CDesktopBrowser@@IEAA_JPEAUHWND__@@I_K_J@Z @ 0x1800EFE48 (-_WndProcBS@CDesktopBrowser@@IEAA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?_Initialize@CDesktopBrowser@@IEAAJPEAUHWND__@@@Z @ 0x1800F1210 (-_Initialize@CDesktopBrowser@@IEAAJPEAUHWND__@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 */

void __fastcall CDesktopBrowser::_InitMonitors(CDesktopBrowser *this)
{
  struct HMONITOR__ **v2; // rsi
  struct HMONITOR__ *PrimaryMonitor; // rdi
  unsigned int SystemMetrics; // eax
  unsigned int v5; // ecx
  unsigned int i; // eax
  LPARAM dwData[2]; // [rsp+20h] [rbp-28h] BYREF

  v2 = (struct HMONITOR__ **)((char *)this + 304);
  dwData[0] = 0LL;
  dwData[1] = (LPARAM)this + 304;
  PrimaryMonitor = GetPrimaryMonitor();
  EnumDisplayMonitors(0LL, 0LL, MultiMonEnumCallBack, (LPARAM)dwData);
  SystemMetrics = GetSystemMetrics(80);
  v5 = 16;
  *((_DWORD *)this + 74) = SystemMetrics;
  if ( SystemMetrics > 0x10 )
    *((_DWORD *)this + 74) = 16;
  else
    v5 = SystemMetrics;
  if ( *v2 != PrimaryMonitor )
  {
    for ( i = 1; i < v5; ++i )
    {
      if ( *((struct HMONITOR__ **)this + i + 38) == PrimaryMonitor )
      {
        *((_QWORD *)this + i + 38) = *v2;
        *v2 = PrimaryMonitor;
        return;
      }
    }
  }
}
