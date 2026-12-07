/*
 * XREFs of SystemHasXhciControllers
 * Callers:
 *     GetUSB3DiskSpeedDisplayInformation
 * Callees:
 *     __security_check_cookie
 *     _wcsicmp
 */

__int64 __fastcall SystemHasXhciControllers(char *a1)
{
  char v2; // si
  __int64 DeviceInfoList; // rax
  __int64 v4; // rdi
  DWORD LastError; // ebx
  unsigned int v6; // ebx
  __int64 v8; // [rsp+28h] [rbp-51h]
  __int64 v9; // [rsp+28h] [rbp-51h]
  __int64 v10; // [rsp+38h] [rbp-41h]
  int v11; // [rsp+40h] [rbp-39h] BYREF
  int v12; // [rsp+44h] [rbp-35h] BYREF
  _OWORD v13[2]; // [rsp+48h] [rbp-31h] BYREF
  _OWORD v14[3]; // [rsp+68h] [rbp-11h] BYREF
  wchar_t String1[16]; // [rsp+98h] [rbp+1Fh] BYREF

  v12 = 0;
  v11 = 0;
  v2 = 0;
  memset(v14, 0, sizeof(v14));
  memset(v13, 0, sizeof(v13));
  DeviceInfoList = DevObjCreateDeviceInfoList(0LL, 0LL, 0LL, 0LL, 0LL);
  v4 = DeviceInfoList;
  if ( DeviceInfoList == -1 )
  {
    LastError = GetLastError();
  }
  else
  {
    if ( (unsigned int)DevObjGetClassDevs(
                         DeviceInfoList,
                         (__int64)&GUID_DEVINTERFACE_USB_HOST_CONTROLLER,
                         0LL,
                         18LL,
                         0LL,
                         0LL) )
    {
      LODWORD(v13[0]) = 32;
      v6 = 0;
      LODWORD(v14[0]) = 48;
      while ( (unsigned int)DevObjEnumDeviceInterfaces(
                              v4,
                              0LL,
                              (__int64)&GUID_DEVINTERFACE_USB_HOST_CONTROLLER,
                              v6,
                              (__int64)v13) )
      {
        if ( !(unsigned int)DevObjGetDeviceInterfaceDetail(v4, (__int64)v13, 0LL, 0LL, 0LL, (__int64)v14)
          && GetLastError() != 122 )
        {
          goto LABEL_4;
        }
        LODWORD(v10) = 0;
        LODWORD(v8) = 32;
        if ( (unsigned int)DevObjGetDeviceProperty(
                             v4,
                             (__int64)v14,
                             (__int64)&DEVPKEY_Device_Service,
                             (__int64)&v11,
                             (__int64)String1,
                             v8,
                             0LL,
                             v10) )
        {
          if ( !wcsicmp(String1, L"usbxhci") || !wcsicmp(String1, L"usbxhci_dsf") )
          {
            LODWORD(v10) = 0;
            LODWORD(v9) = 4;
            if ( !(unsigned int)DevObjGetDeviceProperty(
                                  v4,
                                  (__int64)v14,
                                  (__int64)&DEVPKEY_Device_ProblemCode,
                                  (__int64)&v11,
                                  (__int64)&v12,
                                  v9,
                                  0LL,
                                  v10) )
            {
              goto LABEL_4;
            }
            if ( !v12 )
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
      {
        goto LABEL_4;
      }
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
