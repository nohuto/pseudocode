/*
 * XREFs of ?IsDeviceInterfaceAvailable@Environment@SystemSettings@@YAJPEBU_GUID@@PEA_N@Z @ 0x18056932C
 * Callers:
 *     ?IsFingerprintReaderPresent@Environment@SystemSettings@@YAJPEA_N@Z @ 0x180569CC0 (-IsFingerprintReaderPresent@Environment@SystemSettings@@YAJPEA_N@Z.c)
 *     ?IsMotionSensorPresent@Environment@SystemSettings@@YAJPEA_N@Z @ 0x18056A150 (-IsMotionSensorPresent@Environment@SystemSettings@@YAJPEA_N@Z.c)
 * Callees:
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x18006C330 (-ResultFromKnownLastError@@YAJXZ.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

__int64 __fastcall SystemSettings::Environment::IsDeviceInterfaceAvailable(
        SystemSettings::Environment *this,
        const struct _GUID *a2,
        bool *a3)
{
  signed int Error; // esi
  __int64 DeviceInfoList; // rax
  __int64 v7; // rdi
  __int64 result; // rax
  int v9; // [rsp+30h] [rbp-48h] BYREF
  __int64 v10; // [rsp+34h] [rbp-44h]
  __int64 v11; // [rsp+3Ch] [rbp-3Ch]
  __int64 v12; // [rsp+44h] [rbp-34h]
  int v13; // [rsp+4Ch] [rbp-2Ch]

  v9 = 32;
  v10 = 0LL;
  v11 = 0LL;
  v12 = 0LL;
  v13 = 0;
  Error = 0;
  DeviceInfoList = DevObjCreateDeviceInfoList(0LL, 0LL, 0LL, 0LL, 0LL);
  v7 = DeviceInfoList;
  if ( DeviceInfoList == -1
    || !(unsigned int)DevObjGetClassDevs(DeviceInfoList, this, 0LL, 18LL, 0LL, 0LL)
    || !(unsigned int)DevObjEnumDeviceInterfaces(v7, 0LL, this, 0LL, &v9) )
  {
    Error = ResultFromKnownLastError();
  }
  if ( v7 != -1 )
    DevObjDestroyDeviceInfoList(v7);
  result = 0LL;
  LOBYTE(a2->Data1) = Error >= 0;
  return result;
}
