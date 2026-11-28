/*
 * XREFs of ?OpenAppContainerKey@AppContainerRegistration@@CAJPEAXPEAVRegistryKey@Common@@@Z @ 0x180031018
 * Callers:
 *     ?LookupStringValue@AppContainerRegistration@@CAJQEAXPEBGKPEAVStringBuffer@Common@@@Z @ 0x180030630 (-LookupStringValue@AppContainerRegistration@@CAJQEAXPEBGKPEAVStringBuffer@Common@@@Z.c)
 * Callees:
 *     ?IsChildAppContainerSid@AppContainerRegistration@@CAJQEAXPEAH@Z @ 0x1800306C0 (-IsChildAppContainerSid@AppContainerRegistration@@CAJQEAXPEAH@Z.c)
 *     ?GetCurrentUserSid@SidHelper@Common@@SAJPEAPEAX@Z @ 0x180031768 (-GetCurrentUserSid@SidHelper@Common@@SAJPEAPEAX@Z.c)
 *     ?ConvertSidToString@SidHelper@Common@@SAJQEAXPEAVStringBuffer@2@@Z @ 0x180031D18 (-ConvertSidToString@SidHelper@Common@@SAJQEAXPEAVStringBuffer@2@@Z.c)
 *     ?AppendChar@StringBuilder@Common@@QEAAJG@Z @ 0x180032778 (-AppendChar@StringBuilder@Common@@QEAAJG@Z.c)
 *     ?AppendString@StringBuilder@Common@@QEAAJPEBUCOMMON_STRING@2@@Z @ 0x180032944 (-AppendString@StringBuilder@Common@@QEAAJPEBUCOMMON_STRING@2@@Z.c)
 *     ??1StringBuffer@Common@@QEAA@XZ @ 0x180032A24 (--1StringBuffer@Common@@QEAA@XZ.c)
 *     ?Free@GlobalHeap@Common@@SAXPEAX@Z @ 0x180032CA8 (-Free@GlobalHeap@Common@@SAXPEAX@Z.c)
 *     ?Open@RegistryKey@Common@@QEAAJQEAUHKEY__@@PEBGK@Z @ 0x180033AEC (-Open@RegistryKey@Common@@QEAAJQEAUHKEY__@@PEBGK@Z.c)
 *     RegCloseKey @ 0x180036EC0 (RegCloseKey.c)
 */

__int64 __fastcall AppContainerRegistration::OpenAppContainerKey(PSID Sid, HKEY *a2)
{
  int CurrentUserSid; // ebx
  unsigned __int16 v5; // dx
  unsigned __int16 v6; // dx
  HKEY v7; // rbx
  HKEY v8; // rcx
  NTSTATUS AppContainerParent; // ebx
  unsigned __int16 v11; // dx
  unsigned __int16 v12; // dx
  void **v13; // [rsp+20h] [rbp-60h] BYREF
  const unsigned __int16 **v14; // [rsp+28h] [rbp-58h]
  int *v15; // [rsp+30h] [rbp-50h]
  int v16; // [rsp+38h] [rbp-48h] BYREF
  __int64 v17; // [rsp+40h] [rbp-40h]
  int v18; // [rsp+48h] [rbp-38h]
  int v19; // [rsp+50h] [rbp-30h] BYREF
  __int64 v20; // [rsp+58h] [rbp-28h]
  int v21; // [rsp+60h] [rbp-20h]
  int v22; // [rsp+68h] [rbp-18h] BYREF
  __int64 v23; // [rsp+70h] [rbp-10h]
  int v24; // [rsp+78h] [rbp-8h]
  PSID AppContainerSidParent; // [rsp+B8h] [rbp+38h] BYREF
  HKEY hKey; // [rsp+C0h] [rbp+40h] BYREF
  PVOID P; // [rsp+C8h] [rbp+48h] BYREF

  if ( !a2 )
    return 2147942487LL;
  hKey = 0LL;
  P = 0LL;
  v17 = 0LL;
  v16 = 0;
  v18 = 0;
  v23 = 0LL;
  v22 = 0;
  v24 = 0;
  v20 = 0LL;
  v19 = 0;
  v21 = 0;
  CurrentUserSid = Common::SidHelper::GetCurrentUserSid(&P);
  if ( CurrentUserSid >= 0 )
  {
    CurrentUserSid = Common::SidHelper::ConvertSidToString(P, (struct Common::StringBuffer *)&v19);
    if ( CurrentUserSid >= 0 )
    {
      v14 = (const unsigned __int16 **)&v22;
      v13 = &Common::StringBufferBuilder::`vftable';
      v15 = &v22;
      CurrentUserSid = Common::StringBuilder::AppendString(
                         (Common::StringBuilder *)&v13,
                         (const struct Common::COMMON_STRING *)&v19);
      if ( CurrentUserSid >= 0 )
      {
        CurrentUserSid = Common::StringBuilder::AppendChar((Common::StringBuilder *)&v13, v5);
        if ( CurrentUserSid >= 0 )
        {
          CurrentUserSid = Common::StringBuilder::AppendString(
                             (Common::StringBuilder *)&v13,
                             (const struct Common::COMMON_STRING *)L"_");
          if ( CurrentUserSid >= 0 )
          {
            CurrentUserSid = Common::StringBuilder::AppendChar((Common::StringBuilder *)&v13, v6);
            if ( CurrentUserSid >= 0 )
            {
              CurrentUserSid = AppContainerRegistration::IsChildAppContainerSid(Sid, (int *)&AppContainerSidParent);
              if ( CurrentUserSid >= 0 )
              {
                if ( !(_DWORD)AppContainerSidParent )
                {
LABEL_10:
                  CurrentUserSid = Common::SidHelper::ConvertSidToString(Sid, (struct Common::StringBuffer *)&v16);
                  if ( CurrentUserSid >= 0 )
                  {
                    CurrentUserSid = Common::StringBuilder::AppendString(
                                       (Common::StringBuilder *)&v13,
                                       (const struct Common::COMMON_STRING *)&v16);
                    if ( CurrentUserSid >= 0 )
                    {
                      CurrentUserSid = Common::RegistryKey::Open(
                                         (Common::RegistryKey *)&hKey,
                                         HKEY_USERS,
                                         v14[1],
                                         0x20019u);
                      if ( CurrentUserSid >= 0 )
                      {
                        v7 = hKey;
                        v8 = *a2;
                        hKey = 0LL;
                        if ( v8 != v7 )
                        {
                          if ( (unsigned __int64)v8 - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
                            RegCloseKey(v8);
                          *a2 = v7;
                        }
                        CurrentUserSid = 0;
                      }
                    }
                  }
                  goto LABEL_18;
                }
                AppContainerSidParent = 0LL;
                AppContainerParent = RtlGetAppContainerParent(Sid, &AppContainerSidParent);
                if ( AppContainerParent < 0 )
                {
                  CurrentUserSid = AppContainerParent | 0x10000000;
                }
                else
                {
                  CurrentUserSid = Common::SidHelper::ConvertSidToString(
                                     AppContainerSidParent,
                                     (struct Common::StringBuffer *)&v16);
                  if ( CurrentUserSid >= 0 )
                  {
                    CurrentUserSid = Common::StringBuilder::AppendString(
                                       (Common::StringBuilder *)&v13,
                                       (const struct Common::COMMON_STRING *)&v16);
                    if ( CurrentUserSid >= 0 )
                    {
                      CurrentUserSid = Common::StringBuilder::AppendChar((Common::StringBuilder *)&v13, v11);
                      if ( CurrentUserSid >= 0 )
                      {
                        CurrentUserSid = Common::StringBuilder::AppendString(
                                           (Common::StringBuilder *)&v13,
                                           (const struct Common::COMMON_STRING *)L"\b");
                        if ( CurrentUserSid >= 0 )
                        {
                          CurrentUserSid = Common::StringBuilder::AppendChar((Common::StringBuilder *)&v13, v12);
                          if ( CurrentUserSid >= 0 )
                          {
                            if ( AppContainerSidParent )
                              RtlFreeSid(AppContainerSidParent);
                            goto LABEL_10;
                          }
                        }
                      }
                    }
                  }
                }
                if ( AppContainerSidParent )
                  RtlFreeSid(AppContainerSidParent);
              }
            }
          }
        }
      }
    }
  }
LABEL_18:
  Common::StringBuffer::~StringBuffer((Common::StringBuffer *)&v19);
  Common::StringBuffer::~StringBuffer((Common::StringBuffer *)&v22);
  Common::StringBuffer::~StringBuffer((Common::StringBuffer *)&v16);
  Common::GlobalHeap::Free(P);
  if ( (unsigned __int64)hKey - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
    RegCloseKey(hKey);
  return (unsigned int)CurrentUserSid;
}
