/*
 * XREFs of ?GetCurrentUserSid@SidHelper@Common@@SAJPEAPEAX@Z @ 0x180031768
 * Callers:
 *     ?RegisterSid@AppContainerRegistration@@SAJQEAXPEBUCOMMON_STRING@Common@@1@Z @ 0x1800025FC (-RegisterSid@AppContainerRegistration@@SAJQEAXPEBUCOMMON_STRING@Common@@1@Z.c)
 *     ?OpenMappingsRegistryKey@AppContainerRegistration@@CAJPEAXPEAVRegistryKey@Common@@@Z @ 0x1800029F4 (-OpenMappingsRegistryKey@AppContainerRegistration@@CAJPEAXPEAVRegistryKey@Common@@@Z.c)
 *     ?OpenAppContainerKey@AppContainerRegistration@@CAJPEAXPEAVRegistryKey@Common@@@Z @ 0x180031018 (-OpenAppContainerKey@AppContainerRegistration@@CAJPEAXPEAVRegistryKey@Common@@@Z.c)
 *     ?Open@AppXMiniRepository@@SAJPEAX_NPEAPEAV1@@Z @ 0x180031E1C (-Open@AppXMiniRepository@@SAJPEAX_NPEAPEAV1@@Z.c)
 * Callees:
 *     OpenThreadToken @ 0x180020430 (OpenThreadToken.c)
 *     GetLastError @ 0x180024130 (GetLastError.c)
 *     ?GetUserSidFromToken@SidHelper@Common@@SAJPEAXPEAPEAX@Z @ 0x1800317FC (-GetUserSidFromToken@SidHelper@Common@@SAJPEAXPEAPEAX@Z.c)
 *     OpenProcessToken @ 0x18003B6A0 (OpenProcessToken.c)
 *     ?CloseHandleHelper@Common@@YAXPEAX@Z @ 0x18004063C (-CloseHandleHelper@Common@@YAXPEAX@Z.c)
 */

__int64 __fastcall Common::SidHelper::GetCurrentUserSid(void **a1)
{
  void *v2; // rdx
  signed int UserSidFromToken; // ebx
  signed int LastError; // eax
  HANDLE TokenHandle; // [rsp+30h] [rbp+8h] BYREF

  if ( a1 )
  {
    TokenHandle = 0LL;
    if ( OpenThreadToken((HANDLE)0xFFFFFFFFFFFFFFFELL, 8u, 1, &TokenHandle) )
    {
LABEL_3:
      UserSidFromToken = Common::SidHelper::GetUserSidFromToken(TokenHandle, a1);
LABEL_4:
      Common::CloseHandleHelper((Common *)TokenHandle, v2);
      return (unsigned int)UserSidFromToken;
    }
    LastError = GetLastError();
    UserSidFromToken = LastError;
    if ( LastError == 1008 )
    {
      if ( OpenProcessToken((HANDLE)0xFFFFFFFFFFFFFFFFLL, 8u, &TokenHandle) )
        goto LABEL_3;
      LastError = GetLastError();
      UserSidFromToken = LastError;
    }
    if ( LastError > 0 )
      UserSidFromToken = (unsigned __int16)LastError | 0x80070000;
    if ( UserSidFromToken < 0 )
      goto LABEL_4;
    goto LABEL_3;
  }
  return 2147942487LL;
}
