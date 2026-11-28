/*
 * XREFs of ?_IsCurrentDesktopActiveConsole@CAutoPlayParams@@AEAAHXZ @ 0x1801C1A64
 * Callers:
 *     ?DoAutorun@CAutoPlayParams@@QEAAJXZ @ 0x180350F04 (-DoAutorun@CAutoPlayParams@@QEAAJXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 */

__int64 __fastcall CAutoPlayParams::_IsCurrentDesktopActiveConsole(CAutoPlayParams *this)
{
  unsigned int v1; // edi
  DWORD active; // ebx
  HDESK v4; // rax
  int pvParam; // [rsp+20h] [rbp-18h] BYREF

  v1 = 0;
  if ( !GetSystemMetrics(4096) )
  {
    active = WTSGetActiveConsoleSessionId();
    if ( GetCurrentSessionId() == active )
    {
      pvParam = 0;
      if ( SystemParametersInfoW(0x72u, 0, &pvParam, 0) )
      {
        if ( !pvParam )
        {
          v4 = OpenInputDesktop(0, 0, 2u);
          if ( v4 )
          {
            CloseDesktop(v4);
            return 1;
          }
        }
      }
    }
  }
  return v1;
}
