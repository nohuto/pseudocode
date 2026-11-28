/*
 * XREFs of ?v_CreateEvent@CLocalInterruptSource@@MEAAXPEBG@Z @ 0x1800CC2B0
 * Callers:
 *     ?GetEvent@CFSInterruptSource@@UEAAJHPEAPEAX@Z @ 0x1800C9C80 (-GetEvent@CFSInterruptSource@@UEAAJHPEAPEAX@Z.c)
 *     ?_MessagePump@CChangeNotify@@AEAAXXZ @ 0x1801470F0 (-_MessagePump@CChangeNotify@@AEAAXXZ.c)
 * Callees:
 *     PathIsSystemDrive @ 0x180069500 (PathIsSystemDrive.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     memset_0 @ 0x180165936 (memset_0.c)
 *     ?_ReleasePnPNotification@CFSInterruptSource@@IEAAXXZ @ 0x1801E64D0 (-_ReleasePnPNotification@CFSInterruptSource@@IEAAXXZ.c)
 */

void __fastcall CLocalInterruptSource::v_CreateEvent(CLocalInterruptSource *this, LPCWSTR lpFileName)
{
  int v3; // ebx
  HANDLE FileW; // rax
  HANDLE EventW; // rax
  int v7; // r9d
  __int64 v8; // r14
  signed __int64 v9; // rsi
  WCHAR *v10; // rcx
  __int64 v11; // rdx
  WCHAR v12; // ax
  DWORD LastError; // eax
  void *v14; // rcx
  IUnknown *v15; // rcx
  HWND phwnd; // [rsp+40h] [rbp-C0h] BYREF
  _DWORD NotificationFilter[4]; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v18; // [rsp+58h] [rbp-A8h]
  _BYTE FileInformation[48]; // [rsp+80h] [rbp-80h] BYREF
  WCHAR pszPath[264]; // [rsp+B0h] [rbp-50h] BYREF

  v3 = 1;
  *((_DWORD *)this + 566) = 0;
  *((_DWORD *)this + 20) = 0;
  FileW = CreateFileW(lpFileName, 1u, 7u, 0LL, 3u, 0x42000000u, 0LL);
  *((_QWORD *)this + 20) = FileW;
  if ( FileW == (HANDLE)-1LL )
  {
    *((_DWORD *)this + 20) = GetLastError();
  }
  else if ( GetFileInformationByHandleEx(FileW, FileBasicInfo, FileInformation, 0x28u)
         && (FileInformation[32] & 0x10) != 0 )
  {
    EventW = CreateEventW(0LL, 1, 0, 0LL);
    *((_QWORD *)this + 7) = EventW;
    if ( EventW )
    {
      v7 = *((_DWORD *)this + 13);
      *((_QWORD *)this + 281) = EventW;
      if ( ReadDirectoryChangesW(
             *((HANDLE *)this + 20),
             (char *)this + 168,
             0x800u,
             v7,
             *((_DWORD *)this + 38) != 0 ? 2 : 21,
             0LL,
             (LPOVERLAPPED)((char *)this + 2224),
             0LL) )
      {
        v3 = 0;
        *((_DWORD *)this + 566) = 1;
      }
      else
      {
        LastError = GetLastError();
        v14 = (void *)*((_QWORD *)this + 7);
        *((_DWORD *)this + 20) = LastError;
        *((_QWORD *)this + 281) = -1LL;
        CloseHandle(v14);
        *((_QWORD *)this + 7) = -1LL;
      }
    }
    else
    {
      *((_QWORD *)this + 7) = -1LL;
      *((_DWORD *)this + 20) = GetLastError();
    }
    v8 = *((_QWORD *)this + 20);
    v9 = (char *)lpFileName - (char *)pszPath;
    v10 = pszPath;
    v11 = 260LL;
    do
    {
      if ( v11 == -2147483386 )
        break;
      v12 = *(WCHAR *)((char *)v10 + v9);
      if ( !v12 )
        break;
      *v10++ = v12;
      --v11;
    }
    while ( v11 );
    if ( !v11 )
      --v10;
    *v10 = 0;
    PathStripToRootW(pszPath);
    if ( !PathIsSystemDrive(pszPath) )
    {
      v15 = (IUnknown *)*((_QWORD *)this + 11);
      phwnd = 0LL;
      IUnknown_GetWindow(v15, &phwnd);
      if ( phwnd )
      {
        CFSInterruptSource::_ReleasePnPNotification(this);
        memset_0(NotificationFilter, 0, 0x38uLL);
        NotificationFilter[0] = 56;
        NotificationFilter[1] = 6;
        v18 = v8;
        *((_QWORD *)this + 13) = RegisterDeviceNotificationW(phwnd, NotificationFilter, 0);
      }
    }
  }
  else
  {
    CloseHandle(*((HANDLE *)this + 20));
    *((_QWORD *)this + 20) = -1LL;
  }
  *((_DWORD *)this + 4) = v3;
  if ( v3 == 1 )
    (*(void (__fastcall **)(CLocalInterruptSource *))(*(_QWORD *)this + 104LL))(this);
}
