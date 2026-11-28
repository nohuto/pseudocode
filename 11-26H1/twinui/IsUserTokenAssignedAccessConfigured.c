/*
 * XREFs of IsUserTokenAssignedAccessConfigured @ 0x18001ECF0
 * Callers:
 *     ?DoesTargetProfileExist@AssignedAccessControllerProxy@AssignedAccess@Shell@Internal@Windows@@AEAAJPEA_N@Z @ 0x18001F394 (-DoesTargetProfileExist@AssignedAccessControllerProxy@AssignedAccess@Shell@Internal@Windows@@AEA.c)
 * Callees:
 *     GetAssignedAccessTypeForUser_0 @ 0x18001CB78 (GetAssignedAccessTypeForUser_0.c)
 *     GetSidStringFromToken @ 0x18001EB50 (GetSidStringFromToken.c)
 *     ?_Free@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18001ECAC (-_Free@-$NativeString@V-$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002DD6C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall IsUserTokenAssignedAccessConfigured(void *a1, _DWORD *a2)
{
  unsigned int v3; // ebx
  int SidStringFromToken; // eax
  __int64 v6; // rdx
  HLOCAL hMem[5]; // [rsp+20h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  int v9; // [rsp+50h] [rbp+8h] BYREF

  *a2 = 0;
  if ( !a1 )
  {
    v3 = -2147467261;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xBC,
      (unsigned int)"shellcommondesktopbase\\base\\embedded\\sys\\lockdown\\config\\lib\\assignedaccessconfig.cpp",
      (const char *)0x80004003LL,
      (int)hMem[0]);
    return v3;
  }
  memset(hMem, 0, 24);
  SidStringFromToken = GetSidStringFromToken(a1, (LPWSTR *)hMem);
  v3 = SidStringFromToken;
  if ( SidStringFromToken < 0 )
  {
    v6 = 190LL;
LABEL_8:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v6,
      (unsigned int)"shellcommondesktopbase\\base\\embedded\\sys\\lockdown\\config\\lib\\assignedaccessconfig.cpp",
      (const char *)(unsigned int)SidStringFromToken,
      (int)hMem[0]);
    Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_Free((__int64)hMem);
    return v3;
  }
  v9 = 0;
  SidStringFromToken = GetAssignedAccessTypeForUser_0(
                         (unsigned __int16 *)hMem[0],
                         0,
                         (enum Windows::Internal::AssignedAccess::AssignedAccessType *)&v9);
  v3 = SidStringFromToken;
  if ( SidStringFromToken < 0 )
  {
    v6 = 192LL;
    goto LABEL_8;
  }
  *a2 = (unsigned int)(v9 - 1) <= 2;
  if ( hMem[0] )
    LocalFree(hMem[0]);
  return 0LL;
}
