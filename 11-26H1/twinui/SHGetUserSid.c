/*
 * XREFs of SHGetUserSid @ 0x18037B304
 * Callers:
 *     ?ValidateParams@@YAJW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PEBGPEAPEAG@Z @ 0x1800FE038 (-ValidateParams@@YAJW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PEBGPEAPEAG@Z.c)
 *     ?RegisterBackgroundExecution@MsaWindowManagerImpl@@UEAAJXZ @ 0x1802754A0 (-RegisterBackgroundExecution@MsaWindowManagerImpl@@UEAAJXZ.c)
 *     _lambda_a0ed28e2d4d83e443fc2e7d159485e9c_::operator() @ 0x18027DE20 (_lambda_a0ed28e2d4d83e443fc2e7d159485e9c_--operator().c)
 *     ?DoesCurrentUserOwnLibrary@@YAHPEAUILibraryDescription@@@Z @ 0x1802AE3FC (-DoesCurrentUserOwnLibrary@@YAHPEAUILibraryDescription@@@Z.c)
 *     ?_SetUserChoiceAndHash@@YAJPEBG0W4ASSOC_MAKE_DEFAULT_FLAGS@@PEAUHKEY__@@0@Z @ 0x180374A44 (-_SetUserChoiceAndHash@@YAJPEBG0W4ASSOC_MAKE_DEFAULT_FLAGS@@PEAUHKEY__@@0@Z.c)
 *     ?_SetAclForRootKey@ContactsListManager@Internal@Contacts@ApplicationModel@Windows@@AEAAJPEAUHKEY__@@@Z @ 0x1803B0700 (-_SetAclForRootKey@ContactsListManager@Internal@Contacts@ApplicationModel@Windows@@AEAAJPEAUHKEY.c)
 * Callees:
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x180012698 (-ResultFromKnownLastError@@YAJXZ.c)
 *     ??$SHQueryToken@U_TOKEN_USER@@@@YAJPEAXW4_TOKEN_INFORMATION_CLASS@@HPEAPEAU_TOKEN_USER@@@Z @ 0x18009BF14 (--$SHQueryToken@U_TOKEN_USER@@@@YAJPEAXW4_TOKEN_INFORMATION_CLASS@@HPEAPEAU_TOKEN_USER@@@Z.c)
 */

__int64 __fastcall SHGetUserSid(void *a1, LPWSTR *a2, DWORD a3)
{
  int Error; // ebx
  LPWSTR *v5; // rdx
  HLOCAL v6; // rdi
  HLOCAL hMem; // [rsp+30h] [rbp+8h] BYREF

  *a2 = 0LL;
  hMem = 0LL;
  Error = SHQueryToken<_TOKEN_USER>(a1, (int)a2, a3, &hMem);
  if ( Error >= 0 )
  {
    v5 = a2;
    v6 = hMem;
    if ( !ConvertSidToStringSidW(*(PSID *)hMem, v5) )
      Error = ResultFromKnownLastError();
    LocalFree(v6);
  }
  return (unsigned int)Error;
}
