/*
 * XREFs of NtUserGetWindowPlacement
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     _GetWindowPlacement
 *     RtlCopyVolatileMemory
 *     SetLastNtError
 */

BOOL NtUserGetWindowPlacement(HWND WindowHandle, PWINDOWPLACEMENT WindowPlacement)
{
  __int64 v4; // rdx
  __int64 v5; // rcx
  struct tagWND *v6; // rbx
  _OWORD Source[2]; // [rsp+40h] [rbp-48h] BYREF
  __int64 v9; // [rsp+60h] [rbp-28h]
  int v10; // [rsp+68h] [rbp-20h]

  memset(Source, 0, sizeof(Source));
  v9 = 0LL;
  v10 = 0;
  EnterCrit(0LL, 1LL);
  v6 = (struct tagWND *)ValidateHwnd((__int64)WindowHandle);
  if ( v6 )
  {
    ProbeForWrite(WindowPlacement, 0x2CuLL, 1u);
    LODWORD(Source[0]) = WindowPlacement->length;
    LODWORD(v6) = GetWindowPlacement(v6, (__int64)Source);
    if ( (_DWORD)v6 )
    {
      RtlCopyVolatileMemory(WindowPlacement, Source, 0x2CuLL);
    }
  }
  UserSessionSwitchLeaveCrit(v5, v4);
  return (int)v6;
}
