/*
 * XREFs of ?GetNetAdapterDriverProperty@@YAJAEBU_GUID@@AEBU_DEVPROPKEY@@PEAPEAG@Z @ 0x1800A1124
 * Callers:
 *     ?_GetAdapterSettings@CEthernetAdapterProperties@DataModel@SystemSettings@@AEAAJXZ @ 0x180069500 (-_GetAdapterSettings@CEthernetAdapterProperties@DataModel@SystemSettings@@AEAAJXZ.c)
 *     ?_GetAdapterSettings@CWifiAdapterProperties@DataModel@SystemSettings@@AEAAJXZ @ 0x18009AD44 (-_GetAdapterSettings@CWifiAdapterProperties@DataModel@SystemSettings@@AEAAJXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x18000D060 (__security_check_cookie.c)
 *     memset_0 @ 0x18000D464 (memset_0.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x18001D568 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 */

__int64 __fastcall GetNetAdapterDriverProperty(const struct _GUID *a1, struct _DEVPROPKEY *a2, unsigned __int16 **a3)
{
  int v3; // ebx
  char v4; // r12
  HDEVINFO ClassDevsW; // rax
  unsigned __int64 v6; // rdi
  void *v7; // r14
  int v8; // r13d
  HKEY v9; // r15
  __int64 v10; // rcx
  __int64 v11; // rdx
  unsigned __int64 v12; // rcx
  signed int v13; // eax
  signed int LastError; // eax
  __int64 KeyType; // [rsp+20h] [rbp-E0h]
  DWORD Type; // [rsp+40h] [rbp-C0h] BYREF
  DWORD cbData; // [rsp+44h] [rbp-BCh] BYREF
  DEVPROPTYPE PropertyType[2]; // [rsp+48h] [rbp-B8h] BYREF
  STRSAFE_LPWSTR *v20; // [rsp+50h] [rbp-B0h]
  DEVPROPKEY *PropertyKey; // [rsp+58h] [rbp-A8h]
  _SP_DEVINFO_DATA DeviceInfoData; // [rsp+60h] [rbp-A0h] BYREF
  IID iid; // [rsp+80h] [rbp-80h] BYREF
  BYTE Data[2]; // [rsp+90h] [rbp-70h] BYREF
  _BYTE v25[78]; // [rsp+92h] [rbp-6Eh] BYREF
  BYTE PropertyBuffer[2]; // [rsp+E0h] [rbp-20h] BYREF
  _BYTE v27[510]; // [rsp+E2h] [rbp-1Eh] BYREF

  v20 = a3;
  PropertyKey = a2;
  *(_QWORD *)PropertyType = a1;
  *a3 = 0LL;
  memset(&DeviceInfoData, 0, sizeof(DeviceInfoData));
  v3 = -2147024809;
  v4 = 0;
  ClassDevsW = SetupDiGetClassDevsW(&GUID_DEVINTERFACE_NET, 0LL, 0LL, 0x12u);
  v6 = -1LL;
  v7 = ClassDevsW;
  if ( ClassDevsW == (HDEVINFO)-1LL )
  {
    LastError = GetLastError();
    v3 = LastError;
    if ( LastError > 0 )
      return (unsigned __int16)LastError | 0x80070000;
    return (unsigned int)v3;
  }
  DeviceInfoData.cbSize = 32;
  v8 = 0;
  if ( !SetupDiEnumDeviceInfo(ClassDevsW, 0, &DeviceInfoData) )
    goto LABEL_20;
  while ( 1 )
  {
    v9 = SetupDiOpenDevRegKey(v7, &DeviceInfoData, 1u, 0, 2u, 0x20019u);
    if ( v9 != HKEY_CURRENT_USER_LOCAL_SETTINGS|0x7FFFFFF8LL )
      break;
LABEL_15:
    if ( !SetupDiEnumDeviceInfo(v7, ++v8, &DeviceInfoData) )
      goto LABEL_20;
  }
  Type = 1;
  *(_WORD *)Data = 0;
  memset_0(v25, 0, 0x4CuLL);
  cbData = 78;
  if ( RegQueryValueExW(v9, L"NetCfgInstanceId", 0LL, &Type, Data, &cbData) )
  {
    v3 = GetLastError();
    if ( v3 > 0 )
      v3 = (unsigned __int16)v3 | 0x80070000;
    goto LABEL_14;
  }
  v3 = IIDFromString((LPCOLESTR)Data, &iid);
  if ( v3 < 0 )
    goto LABEL_14;
  v10 = *(_QWORD *)&iid.Data1 - **(_QWORD **)PropertyType;
  if ( *(_QWORD *)&iid.Data1 == **(_QWORD **)PropertyType )
    v10 = *(_QWORD *)iid.Data4 - *(_QWORD *)(*(_QWORD *)PropertyType + 8LL);
  if ( v10 )
  {
LABEL_14:
    RegCloseKey(v9);
    goto LABEL_15;
  }
  PropertyType[0] = 0;
  *(_WORD *)PropertyBuffer = 0;
  memset_0(v27, 0, sizeof(v27));
  if ( SetupDiGetDevicePropertyW(v7, &DeviceInfoData, PropertyKey, PropertyType, PropertyBuffer, 0x200u, 0LL, 0) )
  {
    do
      ++v6;
    while ( *(_WORD *)&PropertyBuffer[2 * v6] );
    v3 = _AllocStringWorker<CTCoAllocPolicy>(v12, v11, (const unsigned __int16 *)PropertyBuffer, v6, KeyType, v20);
  }
  else
  {
    v13 = GetLastError();
    v3 = v13;
    if ( v13 > 0 )
      v3 = (unsigned __int16)v13 | 0x80070000;
  }
  RegCloseKey(v9);
  v4 = 1;
LABEL_20:
  SetupDiDestroyDeviceInfoList(v7);
  if ( !v4 )
    return (unsigned int)-2147024894;
  return (unsigned int)v3;
}
