/*
 * XREFs of ?GetSystemInformation@CShellDispatch@@UEAAJPEAGPEAUtagVARIANT@@@Z @ 0x18054C580
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     memset_0 @ 0x1802ABB5C (memset_0.c)
 *     ?IsOS_OS_DOMAINMEMBER@@YAHXZ @ 0x1804090C8 (-IsOS_OS_DOMAINMEMBER@@YAHXZ.c)
 *     ?IsOS_OS_PERSONAL@@YAHXZ @ 0x18054C8BC (-IsOS_OS_PERSONAL@@YAHXZ.c)
 *     ?IsOS_OS_PROFESSIONAL@@YAHXZ @ 0x18054C944 (-IsOS_OS_PROFESSIONAL@@YAHXZ.c)
 */

__int64 __fastcall CShellDispatch::GetSystemInformation(
        CShellDispatch *this,
        unsigned __int16 *a2,
        struct tagVARIANT *a3)
{
  UINT DoubleClickTime; // eax
  unsigned int v7; // ebx
  int v8; // eax
  UINT pvData; // [rsp+30h] [rbp-9h] BYREF
  DWORD pcbData[3]; // [rsp+34h] [rbp-5h] BYREF
  _MEMORYSTATUSEX SystemInfo; // [rsp+40h] [rbp+7h] BYREF

  if ( !a3 )
    return 2147942487LL;
  if ( *((_DWORD *)this + 4) )
    return (unsigned int)-2147024891;
  if ( !StrCmpICW(a2, L"DirectoryServiceAvailable") )
  {
    a3->vt = 11;
    a3->iVal = -(GetEnvironmentVariableW(L"USERDNSDOMAIN", 0LL, 0) != 0);
    return 0;
  }
  if ( !StrCmpICW(a2, L"DoubleClickTime") )
  {
    a3->vt = 19;
    DoubleClickTime = GetDoubleClickTime();
LABEL_16:
    a3->lVal = DoubleClickTime;
    return 0;
  }
  if ( !StrCmpICW(a2, L"ProcessorLevel") )
  {
    memset(&SystemInfo, 0, 48);
    GetSystemInfo((LPSYSTEM_INFO)&SystemInfo);
    DoubleClickTime = WORD2(SystemInfo.ullTotalVirtual);
LABEL_15:
    a3->vt = 3;
    goto LABEL_16;
  }
  if ( StrCmpICW(a2, L"ProcessorSpeed") )
  {
    if ( StrCmpICW(a2, L"ProcessorArchitecture") )
    {
      if ( StrCmpICW(a2, L"PhysicalMemoryInstalled") )
      {
        if ( StrCmpICW(a2, L"IsOS_Professional") )
        {
          if ( StrCmpICW(a2, L"IsOS_Personal") )
          {
            if ( StrCmpICW(a2, L"IsOS_DomainMember") )
              return (unsigned int)-2147024809;
            a3->vt = 11;
            v8 = IsOS_OS_DOMAINMEMBER();
          }
          else
          {
            a3->vt = 11;
            v8 = IsOS_OS_PERSONAL();
          }
        }
        else
        {
          a3->vt = 11;
          v8 = IsOS_OS_PROFESSIONAL();
        }
        a3->iVal = -(v8 != 0);
      }
      else
      {
        memset_0(&SystemInfo, 0, sizeof(SystemInfo));
        SystemInfo.dwLength = 64;
        GlobalMemoryStatusEx(&SystemInfo);
        a3->vt = 5;
        a3->dblVal = (double)SLODWORD(SystemInfo.ullTotalPhys);
      }
      return 0;
    }
    memset(&SystemInfo, 0, 48);
    GetSystemInfo((LPSYSTEM_INFO)&SystemInfo);
    DoubleClickTime = LOWORD(SystemInfo.dwLength);
    goto LABEL_15;
  }
  pvData = 0;
  pcbData[0] = 4;
  v7 = -2147467259;
  if ( !SHGetValueW(
          HKEY_LOCAL_MACHINE,
          L"Hardware\\Description\\System\\CentralProcessor\\0",
          L"~Mhz",
          0LL,
          &pvData,
          pcbData) )
  {
    DoubleClickTime = pvData;
    goto LABEL_15;
  }
  return v7;
}
