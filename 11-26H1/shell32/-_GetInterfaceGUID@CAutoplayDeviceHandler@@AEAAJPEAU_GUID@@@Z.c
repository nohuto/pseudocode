/*
 * XREFs of ?_GetInterfaceGUID@CAutoplayDeviceHandler@@AEAAJPEAU_GUID@@@Z @ 0x18017A0E4
 * Callers:
 *     ?_GetAutoplayHandlerList@CAutoplayDeviceHandler@@AEAAJHPEBU_FILETIME@@PEAPEAUIAutoplayHandlerList@@@Z @ 0x180179628 (-_GetAutoplayHandlerList@CAutoplayDeviceHandler@@AEAAJHPEBU_FILETIME@@PEAPEAUIAutoplayHandlerLis.c)
 * Callees:
 *     ResultFromKnownLastError @ 0x180076718 (ResultFromKnownLastError.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 */

__int64 __fastcall CAutoplayDeviceHandler::_GetInterfaceGUID(CAutoplayDeviceHandler *this, struct _GUID *a2)
{
  __int64 DeviceInfoList; // rax
  __int64 v5; // rdi
  signed int Error; // ebx
  _DWORD v8[8]; // [rsp+30h] [rbp-38h] BYREF

  DeviceInfoList = DevObjCreateDeviceInfoList(0LL, 0LL, 0LL, 0LL, 0LL);
  v5 = DeviceInfoList;
  if ( DeviceInfoList == -1 )
    return (unsigned int)ResultFromKnownLastError();
  v8[0] = 32;
  memset(&v8[1], 0, 28);
  if ( (unsigned int)DevObjOpenDeviceInterface(DeviceInfoList, (char *)this + 48, 0LL, v8) )
  {
    Error = 0;
LABEL_5:
    *a2 = *(struct _GUID *)&v8[1];
    goto LABEL_6;
  }
  Error = ResultFromKnownLastError();
  if ( Error >= 0 )
    goto LABEL_5;
LABEL_6:
  DevObjDestroyDeviceInfoList(v5);
  return (unsigned int)Error;
}
