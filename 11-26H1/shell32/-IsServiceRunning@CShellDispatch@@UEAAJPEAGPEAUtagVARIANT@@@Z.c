/*
 * XREFs of ?IsServiceRunning@CShellDispatch@@UEAAJPEAGPEAUtagVARIANT@@@Z @ 0x18054CA20
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 */

__int64 __fastcall CShellDispatch::IsServiceRunning(CShellDispatch *this, unsigned __int16 *a2, struct tagVARIANT *a3)
{
  unsigned int v6; // edi
  SC_HANDLE v7; // rax
  SC_HANDLE v8; // rsi
  SC_HANDLE v9; // rax
  SC_HANDLE v10; // rbp
  _SERVICE_STATUS ServiceStatus; // [rsp+20h] [rbp-48h] BYREF

  if ( !a3 )
    return 2147942487LL;
  *(_OWORD *)&a3->vt = 0LL;
  a3->pRecInfo = 0LL;
  a3->vt = 11;
  if ( *((_DWORD *)this + 4) )
  {
    return (unsigned int)-2147024891;
  }
  else
  {
    v6 = 0;
    v7 = OpenSCManagerW(0LL, 0LL, 1u);
    v8 = v7;
    if ( v7 )
    {
      v9 = OpenServiceW(v7, a2, 4u);
      v10 = v9;
      if ( v9 )
      {
        memset(&ServiceStatus, 0, sizeof(ServiceStatus));
        if ( QueryServiceStatus(v9, &ServiceStatus)
          && (ServiceStatus.dwCurrentState == 2 || ServiceStatus.dwCurrentState - 4 <= 1) )
        {
          a3->iVal = -1;
        }
        CloseServiceHandle(v10);
      }
      CloseServiceHandle(v8);
    }
  }
  return v6;
}
