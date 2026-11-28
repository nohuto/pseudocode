/*
 * XREFs of IsUserAssignedAccessMultiApp @ 0x1400440D4
 * Callers:
 *     ?GetAssignedAccessType@@YA?AW4AssignedAccessType@@PEAX@Z @ 0x1400050F0 (-GetAssignedAccessType@@YA-AW4AssignedAccessType@@PEAX@Z.c)
 * Callees:
 *     GetAssignedAccessTypeForUser @ 0x140005BE8 (GetAssignedAccessTypeForUser.c)
 *     GetSidStringFromToken @ 0x140007808 (GetSidStringFromToken.c)
 *     ?_Free@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x140007954 (-_Free@-$NativeString@V-$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 */

__int64 __fastcall IsUserAssignedAccessMultiApp(void *a1)
{
  unsigned int v1; // ebx
  HLOCAL hMem[5]; // [rsp+20h] [rbp-28h] BYREF

  v1 = 0;
  memset(hMem, 0, 24);
  if ( (int)GetSidStringFromToken(a1, (LPWSTR *)hMem) >= 0 )
  {
    LOBYTE(v1) = (unsigned int)GetAssignedAccessTypeForUser((__int64)hMem[0], 0LL) == 2;
    Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_Free((__int64)hMem);
    return v1;
  }
  else
  {
    if ( hMem[0] )
      LocalFree(hMem[0]);
    return 0LL;
  }
}
