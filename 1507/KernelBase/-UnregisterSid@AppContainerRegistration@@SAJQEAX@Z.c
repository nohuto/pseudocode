/*
 * XREFs of ?UnregisterSid@AppContainerRegistration@@SAJQEAX@Z @ 0x180002518
 * Callers:
 *     AppContainerUnregisterSid @ 0x180002500 (AppContainerUnregisterSid.c)
 * Callees:
 *     ?OpenMappingsRegistryKey@AppContainerRegistration@@CAJPEAXPEAVRegistryKey@Common@@@Z @ 0x1800029F4 (-OpenMappingsRegistryKey@AppContainerRegistration@@CAJPEAXPEAVRegistryKey@Common@@@Z.c)
 *     ?IsAppContainerToken@AppContainerRegistration@@CAJPEAXPEAH@Z @ 0x180003100 (-IsAppContainerToken@AppContainerRegistration@@CAJPEAXPEAH@Z.c)
 *     ?VerifyChildParentAppContainerRelationship@AppContainerRegistration@@CAJQEAX0PEAH@Z @ 0x1800031C8 (-VerifyChildParentAppContainerRelationship@AppContainerRegistration@@CAJQEAX0PEAH@Z.c)
 *     ?GetAppContainerSidFromToken@AppContainerRegistration@@CAJPEAXPEAPEAX@Z @ 0x180003264 (-GetAppContainerSidFromToken@AppContainerRegistration@@CAJPEAXPEAPEAX@Z.c)
 *     ?ConvertSidToString@SidHelper@Common@@SAJQEAXPEAVStringBuffer@2@@Z @ 0x180031D18 (-ConvertSidToString@SidHelper@Common@@SAJQEAXPEAVStringBuffer@2@@Z.c)
 *     ??1StringBuffer@Common@@QEAA@XZ @ 0x180032A24 (--1StringBuffer@Common@@QEAA@XZ.c)
 *     ?Free@GlobalHeap@Common@@SAXPEAX@Z @ 0x180032CA8 (-Free@GlobalHeap@Common@@SAXPEAX@Z.c)
 *     RegCloseKey @ 0x180036EC0 (RegCloseKey.c)
 *     ?GetEffectiveToken@ImpersonationContext@Common@@SAJPEAPEAX@Z @ 0x18003B4C4 (-GetEffectiveToken@ImpersonationContext@Common@@SAJPEAPEAX@Z.c)
 *     ?CloseHandleHelper@Common@@YAXPEAX@Z @ 0x18004063C (-CloseHandleHelper@Common@@YAXPEAX@Z.c)
 *     RegDeleteTreeW @ 0x180060150 (RegDeleteTreeW.c)
 */

__int64 __fastcall AppContainerRegistration::UnregisterSid(PSID Sid)
{
  unsigned int v1; // esi
  HKEY v3; // rbx
  PSID v4; // rdi
  int EffectiveToken; // eax
  bool v6; // sf
  void *v7; // rdx
  PSID Sid2; // [rsp+20h] [rbp-20h] BYREF
  int v10; // [rsp+28h] [rbp-18h] BYREF
  LPCWSTR lpSubKey; // [rsp+30h] [rbp-10h]
  int v12; // [rsp+38h] [rbp-8h]
  int v13; // [rsp+70h] [rbp+30h] BYREF
  int v14; // [rsp+78h] [rbp+38h] BYREF
  HKEY hKey; // [rsp+80h] [rbp+40h] BYREF
  HANDLE TokenHandle; // [rsp+88h] [rbp+48h] BYREF

  v1 = 0;
  if ( !Sid )
    return 2147942487LL;
  v3 = 0LL;
  TokenHandle = 0LL;
  hKey = 0LL;
  v4 = 0LL;
  Sid2 = 0LL;
  lpSubKey = 0LL;
  v10 = 0;
  v12 = 0;
  EffectiveToken = Common::ImpersonationContext::GetEffectiveToken(&TokenHandle);
  if ( EffectiveToken < 0 )
    goto LABEL_10;
  EffectiveToken = AppContainerRegistration::IsAppContainerToken(TokenHandle, &v13);
  if ( EffectiveToken < 0 )
    goto LABEL_10;
  if ( !v13 )
    goto LABEL_5;
  EffectiveToken = AppContainerRegistration::GetAppContainerSidFromToken(TokenHandle, &Sid2);
  v4 = Sid2;
  if ( EffectiveToken < 0 )
    goto LABEL_10;
  EffectiveToken = AppContainerRegistration::VerifyChildParentAppContainerRelationship(Sid, Sid2, &v14);
  if ( EffectiveToken < 0 )
    goto LABEL_10;
  if ( v14 )
  {
LABEL_5:
    EffectiveToken = AppContainerRegistration::OpenMappingsRegistryKey(v4, (struct Common::RegistryKey *)&hKey);
    if ( EffectiveToken < 0 )
    {
      v3 = hKey;
    }
    else
    {
      EffectiveToken = Common::SidHelper::ConvertSidToString(Sid, (struct Common::StringBuffer *)&v10);
      v3 = hKey;
      if ( EffectiveToken >= 0 )
      {
        EffectiveToken = RegDeleteTreeW(hKey, lpSubKey);
        v6 = EffectiveToken < 0;
        if ( EffectiveToken > 0 )
        {
          EffectiveToken = (unsigned __int16)EffectiveToken | 0x80070000;
          v6 = EffectiveToken < 0;
        }
        if ( !v6 )
          goto LABEL_11;
      }
    }
  }
  else
  {
    EffectiveToken = -2147024809;
  }
LABEL_10:
  v1 = EffectiveToken;
LABEL_11:
  Common::StringBuffer::~StringBuffer((Common::StringBuffer *)&v10);
  Common::GlobalHeap::Free(v4);
  if ( (unsigned __int64)v3 - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
    RegCloseKey(v3);
  Common::CloseHandleHelper((Common *)TokenHandle, v7);
  return v1;
}
