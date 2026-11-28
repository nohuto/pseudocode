/*
 * XREFs of SystemHasXhciControllers @ 0x180583E08
 * Callers:
 *     GetUSB3DiskSpeedDisplayInformation @ 0x180583278 (GetUSB3DiskSpeedDisplayInformation.c)
 * Callees:
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     _wcsicmp @ 0x1802ABA54 (_wcsicmp.c)
 */

__int64 __fastcall SystemHasXhciControllers(char *a1)
{
  char v2; // si
  __int64 DeviceInfoList; // rax
  __int64 v4; // rdi
  DWORD LastError; // ebx
  unsigned int v6; // ebx
  int v8; // [rsp+40h] [rbp-39h] BYREF
  int v9; // [rsp+44h] [rbp-35h] BYREF
  _OWORD v10[2]; // [rsp+48h] [rbp-31h] BYREF
  _OWORD v11[3]; // [rsp+68h] [rbp-11h] BYREF
  wchar_t String1[16]; // [rsp+98h] [rbp+1Fh] BYREF

  v9 = 0;
  v8 = 0;
  v2 = 0;
  memset(v11, 0, sizeof(v11));
  memset(v10, 0, sizeof(v10));
  DeviceInfoList = DevObjCreateDeviceInfoList(0LL, 0LL, 0LL, 0LL, 0LL);
  v4 = DeviceInfoList;
  if ( DeviceInfoList == -1 )
  {
    LastError = GetLastError();
  }
  else
  {
    if ( (unsigned int)DevObjGetClassDevs(DeviceInfoList, &GUID_DEVINTERFACE_USB_HOST_CONTROLLER, 0LL, 18LL, 0LL, 0LL) )
    {
      LODWORD(v10[0]) = 32;
      v6 = 0;
      LODWORD(v11[0]) = 48;
      while ( (unsigned int)DevObjEnumDeviceInterfaces(v4, 0LL, &GUID_DEVINTERFACE_USB_HOST_CONTROLLER, v6, v10) )
      {
        if ( !(unsigned int)DevObjGetDeviceInterfaceDetail(v4, v10, 0LL, 0LL, 0LL, v11) && GetLastError() != 122 )
          goto LABEL_4;
        if ( (unsigned int)DevObjGetDeviceProperty(v4, v11, &DEVPKEY_Device_Service, &v8, String1, 32, 0LL, 0) )
        {
          if ( !wcsicmp(String1, L"usbxhci") || !wcsicmp(String1, L"usbxhci_dsf") )
          {
            if ( !(unsigned int)DevObjGetDeviceProperty(v4, v11, &DEVPKEY_Device_ProblemCode, &v8, &v9, 4, 0LL, 0) )
              goto LABEL_4;
            if ( !v9 )
            {
              v2 = 1;
              goto LABEL_19;
            }
          }
        }
        else if ( GetLastError() != 122 )
        {
          goto LABEL_4;
        }
        ++v6;
      }
      if ( GetLastError() != 259 )
        goto LABEL_4;
LABEL_19:
      LastError = 0;
    }
    else
    {
LABEL_4:
      LastError = GetLastError();
    }
    DevObjDestroyDeviceInfoList(v4);
  }
  *a1 = v2;
  return LastError;
}
