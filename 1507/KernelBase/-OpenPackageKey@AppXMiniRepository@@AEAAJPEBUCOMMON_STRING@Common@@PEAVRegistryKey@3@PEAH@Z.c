/*
 * XREFs of ?OpenPackageKey@AppXMiniRepository@@AEAAJPEBUCOMMON_STRING@Common@@PEAVRegistryKey@3@PEAH@Z @ 0x180031FAC
 * Callers:
 *     ?GetPackageInformationForCreateProcess@AppXMiniRepository@@QEAAJPEBUCOMMON_STRING@Common@@PEAU23@PEAPEAXPEAIPEAHPEAPEAU_SID_AND_ATTRIBUTES@@PEAK@Z @ 0x1800324A4 (-GetPackageInformationForCreateProcess@AppXMiniRepository@@QEAAJPEBUCOMMON_STRING@Common@@PEAU23.c)
 *     ?GetOSMaxVersionTested@AppXMiniRepository@@QEAAJPEBUCOMMON_STRING@Common@@PEA_K@Z @ 0x1800326FC (-GetOSMaxVersionTested@AppXMiniRepository@@QEAAJPEBUCOMMON_STRING@Common@@PEA_K@Z.c)
 *     ?GetApplicationData@AppXMiniRepository@@QEAAJPEBUCOMMON_STRING@Common@@0PEAU23@111PEAPEAGPEAK@Z @ 0x1800B6FF0 (-GetApplicationData@AppXMiniRepository@@QEAAJPEBUCOMMON_STRING@Common@@0PEAU23@111PEAPEAGPEAK@Z.c)
 *     ?GetDevelopmentMode@AppXMiniRepository@@QEAAJPEBUCOMMON_STRING@Common@@PEAH@Z @ 0x1800B7360 (-GetDevelopmentMode@AppXMiniRepository@@QEAAJPEBUCOMMON_STRING@Common@@PEAH@Z.c)
 *     ?GetOSMinVersion@AppXMiniRepository@@QEAAJPEBUCOMMON_STRING@Common@@PEA_K@Z @ 0x1800B74E0 (-GetOSMinVersion@AppXMiniRepository@@QEAAJPEBUCOMMON_STRING@Common@@PEA_K@Z.c)
 * Callees:
 *     ?OpenSubKey@RegistryKey@Common@@QEAAJPEBGKAEAVAutoHandleHKEY@2@@Z @ 0x180002C70 (-OpenSubKey@RegistryKey@Common@@QEAAJPEBGKAEAVAutoHandleHKEY@2@@Z.c)
 *     ?Clear@StringBuffer@Common@@QEAAXXZ @ 0x180002CF0 (-Clear@StringBuffer@Common@@QEAAXXZ.c)
 *     ?AppendChar@StringBuilder@Common@@QEAAJG@Z @ 0x180032778 (-AppendChar@StringBuilder@Common@@QEAAJG@Z.c)
 *     ?AppendString@StringBuilder@Common@@QEAAJPEBUCOMMON_STRING@2@@Z @ 0x180032944 (-AppendString@StringBuilder@Common@@QEAAJPEBUCOMMON_STRING@2@@Z.c)
 *     ??1StringBuffer@Common@@QEAA@XZ @ 0x180032A24 (--1StringBuffer@Common@@QEAA@XZ.c)
 *     ?SetValueFromString@StringBuffer@Common@@QEAAJPEBG@Z @ 0x180032A44 (-SetValueFromString@StringBuffer@Common@@QEAAJPEBG@Z.c)
 *     ?Open@RegistryKey@Common@@QEAAJQEAUHKEY__@@PEBGK@Z @ 0x180033AEC (-Open@RegistryKey@Common@@QEAAJQEAUHKEY__@@PEBGK@Z.c)
 *     RegCloseKey @ 0x180036EC0 (RegCloseKey.c)
 */

__int64 __fastcall AppXMiniRepository::OpenPackageKey(
        AppXMiniRepository *this,
        const unsigned __int16 **a2,
        HKEY *a3,
        int *a4)
{
  int v4; // r14d
  unsigned __int16 v8; // dx
  int appended; // ebx
  int v10; // eax
  HKEY v11; // rbx
  HKEY v12; // rcx
  const unsigned __int16 *v14; // rdx
  unsigned __int16 v15; // dx
  void **v16; // [rsp+20h] [rbp-50h] BYREF
  const unsigned __int16 **v17; // [rsp+28h] [rbp-48h]
  int *v18; // [rsp+30h] [rbp-40h]
  int v19; // [rsp+38h] [rbp-38h] BYREF
  __int64 v20; // [rsp+40h] [rbp-30h]
  int v21; // [rsp+48h] [rbp-28h]
  int v22; // [rsp+50h] [rbp-20h] BYREF
  __int64 v23; // [rsp+58h] [rbp-18h]
  int v24; // [rsp+60h] [rbp-10h]
  HKEY hKey; // [rsp+90h] [rbp+20h] BYREF

  v23 = 0LL;
  v22 = 0;
  v4 = 0;
  v24 = 0;
  hKey = 0LL;
  v17 = (const unsigned __int16 **)&v22;
  v16 = &Common::StringBufferBuilder::`vftable';
  v18 = &v22;
  if ( (unsigned __int64)(*(_QWORD *)this - 1LL) <= 0xFFFFFFFFFFFFFFFDuLL )
  {
    v10 = Common::RegistryKey::OpenSubKey(this, a2[1], 0x20019u, &hKey);
  }
  else
  {
    appended = Common::StringBuilder::AppendString(
                 (Common::StringBuilder *)&v16,
                 (AppXMiniRepository *)((char *)this + 16));
    if ( appended < 0 )
      goto LABEL_13;
    appended = Common::StringBuilder::AppendChar((Common::StringBuilder *)&v16, v8);
    if ( appended < 0 )
      goto LABEL_13;
    appended = Common::StringBuilder::AppendString(
                 (Common::StringBuilder *)&v16,
                 (const struct Common::COMMON_STRING *)a2);
    if ( appended < 0 )
      goto LABEL_13;
    v10 = Common::RegistryKey::Open((Common::RegistryKey *)&hKey, HKEY_USERS, v17[1], 0x20019u);
  }
  appended = v10;
  if ( v10 == -2147024894 )
  {
    v20 = 0LL;
    v19 = 0;
    v21 = 0;
    Common::StringBuffer::Clear((Common::StringBuffer *)&v22);
    appended = Common::StringBuffer::SetValueFromString((Common::StringBuffer *)&v19, v14);
    if ( appended < 0
      || (appended = Common::StringBuilder::AppendString(
                       (Common::StringBuilder *)&v16,
                       (const struct Common::COMMON_STRING *)&v19),
          appended < 0)
      || (appended = Common::StringBuilder::AppendChar((Common::StringBuilder *)&v16, v15), appended < 0)
      || (appended = Common::StringBuilder::AppendString(
                       (Common::StringBuilder *)&v16,
                       (const struct Common::COMMON_STRING *)a2),
          appended < 0) )
    {
      Common::StringBuffer::~StringBuffer((Common::StringBuffer *)&v19);
      goto LABEL_13;
    }
    v4 = 1;
    appended = Common::RegistryKey::Open((Common::RegistryKey *)&hKey, HKEY_LOCAL_MACHINE, v17[1], 0x20019u);
    Common::StringBuffer::~StringBuffer((Common::StringBuffer *)&v19);
  }
  if ( appended >= 0 )
  {
    v11 = hKey;
    hKey = 0LL;
    v12 = *a3;
    if ( *a3 != v11 )
    {
      if ( (unsigned __int64)v12 - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
        RegCloseKey(v12);
      *a3 = v11;
    }
    *a4 = v4;
    appended = 0;
  }
LABEL_13:
  if ( (unsigned __int64)hKey - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
    RegCloseKey(hKey);
  Common::StringBuffer::~StringBuffer((Common::StringBuffer *)&v22);
  return (unsigned int)appended;
}
