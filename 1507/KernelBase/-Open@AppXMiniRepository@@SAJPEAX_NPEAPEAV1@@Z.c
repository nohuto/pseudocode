/*
 * XREFs of ?Open@AppXMiniRepository@@SAJPEAX_NPEAPEAV1@@Z @ 0x180031E1C
 * Callers:
 *     ?PreCreationExtension@CreateProcessExtensions@@SAJPEAXPEAUCOMMON_STRING@Common@@PEAU_SECURITY_CAPABILITIES@@PEAVErrorContext@1@PEAPEAU_APPX_PROCESS_CONTEXT@@@Z @ 0x18002F190 (-PreCreationExtension@CreateProcessExtensions@@SAJPEAXPEAUCOMMON_STRING@Common@@PEAU_SECURITY_CA.c)
 *     AppXGetOSMaxVersionTested @ 0x1800304D0 (AppXGetOSMaxVersionTested.c)
 *     AppXGetPackageCapabilities @ 0x180031290 (AppXGetPackageCapabilities.c)
 *     AppXGetPackageSid @ 0x1800314D0 (AppXGetPackageSid.c)
 *     AppXGetApplicationData @ 0x1800B4E30 (AppXGetApplicationData.c)
 *     AppXGetDevelopmentMode @ 0x1800B4FC0 (AppXGetDevelopmentMode.c)
 *     AppXGetOSMinVersion @ 0x1800B5040 (AppXGetOSMinVersion.c)
 *     AppXUpdatePackageCapabilities @ 0x1800B52E0 (AppXUpdatePackageCapabilities.c)
 * Callees:
 *     ?GetCurrentUserSid@SidHelper@Common@@SAJPEAPEAX@Z @ 0x180031768 (-GetCurrentUserSid@SidHelper@Common@@SAJPEAPEAX@Z.c)
 *     ?GetUserSidFromToken@SidHelper@Common@@SAJPEAXPEAPEAX@Z @ 0x1800317FC (-GetUserSidFromToken@SidHelper@Common@@SAJPEAXPEAPEAX@Z.c)
 *     ?ConvertSidToString@SidHelper@Common@@SAJQEAXPEAVStringBuffer@2@@Z @ 0x180031D18 (-ConvertSidToString@SidHelper@Common@@SAJQEAXPEAVStringBuffer@2@@Z.c)
 *     ?AppendChar@StringBuilder@Common@@QEAAJG@Z @ 0x180032778 (-AppendChar@StringBuilder@Common@@QEAAJG@Z.c)
 *     ?AppendString@StringBuilder@Common@@QEAAJPEBUCOMMON_STRING@2@@Z @ 0x180032944 (-AppendString@StringBuilder@Common@@QEAAJPEBUCOMMON_STRING@2@@Z.c)
 *     ?Alloc@GlobalHeap@Common@@SAJ_KPEAPEAX@Z @ 0x18003295C (-Alloc@GlobalHeap@Common@@SAJ_KPEAPEAX@Z.c)
 *     ??1StringBuffer@Common@@QEAA@XZ @ 0x180032A24 (--1StringBuffer@Common@@QEAA@XZ.c)
 *     ?SetValueFromString@StringBuffer@Common@@QEAAJPEBG@Z @ 0x180032A44 (-SetValueFromString@StringBuffer@Common@@QEAAJPEBG@Z.c)
 *     ?Free@GlobalHeap@Common@@SAXPEAX@Z @ 0x180032CA8 (-Free@GlobalHeap@Common@@SAXPEAX@Z.c)
 *     ?Open@RegistryKey@Common@@QEAAJQEAUHKEY__@@PEBGK@Z @ 0x180033AEC (-Open@RegistryKey@Common@@QEAAJQEAUHKEY__@@PEBGK@Z.c)
 *     RegCloseKey @ 0x180036EC0 (RegCloseKey.c)
 *     ?CreateRepositoryKey@AppXMiniRepository@@CAJPEAXPEBUCOMMON_STRING@Common@@PEAVRegistryKey@3@@Z @ 0x1800B6A80 (-CreateRepositoryKey@AppXMiniRepository@@CAJPEAXPEBUCOMMON_STRING@Common@@PEAVRegistryKey@3@@Z.c)
 */

__int64 __fastcall AppXMiniRepository::Open(void *a1, unsigned __int8 a2, struct AppXMiniRepository **a3)
{
  int UserSidFromToken; // eax
  int appended; // edi
  PVOID v7; // rbx
  unsigned __int16 v8; // dx
  const unsigned __int16 *v9; // rdx
  int v10; // eax
  _QWORD *v11; // rdx
  struct Common::COMMON_STRING *v12; // rcx
  __int128 v13; // xmm0
  int v15; // [rsp+20h] [rbp-50h] BYREF
  __int64 v16; // [rsp+28h] [rbp-48h]
  int v17; // [rsp+30h] [rbp-40h]
  void **v18; // [rsp+38h] [rbp-38h] BYREF
  struct Common::COMMON_STRING *v19; // [rsp+40h] [rbp-30h]
  int *v20; // [rsp+48h] [rbp-28h]
  int v21; // [rsp+50h] [rbp-20h] BYREF
  __int64 v22; // [rsp+58h] [rbp-18h]
  int v23; // [rsp+60h] [rbp-10h]
  HKEY hKey; // [rsp+B0h] [rbp+40h] BYREF
  PVOID P; // [rsp+B8h] [rbp+48h] BYREF

  if ( !a3 )
    return 2147942487LL;
  hKey = 0LL;
  P = 0LL;
  if ( a1 )
    UserSidFromToken = Common::SidHelper::GetUserSidFromToken(a1, &P);
  else
    UserSidFromToken = Common::SidHelper::GetCurrentUserSid(&P);
  appended = UserSidFromToken;
  if ( UserSidFromToken < 0 )
  {
    v7 = P;
  }
  else
  {
    v7 = P;
    v22 = 0LL;
    v21 = 0;
    v23 = 0;
    v16 = 0LL;
    v15 = 0;
    v17 = 0;
    appended = Common::SidHelper::ConvertSidToString(P, (struct Common::StringBuffer *)&v15);
    if ( appended >= 0 )
    {
      v19 = (struct Common::COMMON_STRING *)&v15;
      v18 = &Common::StringBufferBuilder::`vftable';
      v20 = &v15;
      appended = Common::StringBuilder::AppendChar((Common::StringBuilder *)&v18, v8);
      if ( appended >= 0 )
      {
        appended = Common::StringBuffer::SetValueFromString((Common::StringBuffer *)&v21, v9);
        if ( appended >= 0 )
        {
          appended = Common::StringBuilder::AppendString(
                       (Common::StringBuilder *)&v18,
                       (const struct Common::COMMON_STRING *)&v21);
          if ( appended >= 0 )
          {
            if ( !a2 )
              goto LABEL_10;
            appended = Common::RegistryKey::Open(
                         (Common::RegistryKey *)&hKey,
                         HKEY_USERS,
                         *((const unsigned __int16 **)v19 + 1),
                         0xF003Fu);
            if ( appended == -2147024894 )
              appended = AppXMiniRepository::CreateRepositoryKey(v7, v19, (struct Common::RegistryKey *)&hKey);
            if ( appended >= 0 )
            {
LABEL_10:
              P = 0LL;
              v10 = Common::GlobalHeap::Alloc(0x28uLL, &P);
              v11 = P;
              appended = v10;
              if ( P )
              {
                v12 = v19;
                *(_QWORD *)P = hKey;
                v11[1] = v7;
                v13 = *(_OWORD *)v12;
                *((_DWORD *)v11 + 8) = a2;
                *((_OWORD *)v11 + 1) = v13;
              }
              else
              {
                v11 = 0LL;
              }
              if ( v10 >= 0 )
              {
                hKey = 0LL;
                v7 = 0LL;
                v16 = 0LL;
                appended = 0;
                v15 = 0;
                v17 = 0;
                *a3 = (struct AppXMiniRepository *)v11;
              }
            }
          }
        }
      }
    }
    Common::StringBuffer::~StringBuffer((Common::StringBuffer *)&v15);
    Common::StringBuffer::~StringBuffer((Common::StringBuffer *)&v21);
  }
  Common::GlobalHeap::Free(v7);
  if ( (unsigned __int64)hKey - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
    RegCloseKey(hKey);
  return (unsigned int)appended;
}
