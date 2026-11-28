/*
 * XREFs of IsUserAssignedAccessSingleAppClassicApp @ 0x18001E580
 * Callers:
 *     ?IsStartScreenFilterEnabled@@YA_NXZ @ 0x18001E424 (-IsStartScreenFilterEnabled@@YA_NXZ.c)
 * Callees:
 *     GetAssignedAccessTypeForUser_0 @ 0x18001CB78 (GetAssignedAccessTypeForUser_0.c)
 *     GetSidStringFromToken @ 0x18001EB50 (GetSidStringFromToken.c)
 */

_BOOL8 __fastcall IsUserAssignedAccessSingleAppClassicApp(void *a1)
{
  int AssignedAccessTypeForUser_0; // eax
  int v3; // ecx
  BOOL v4; // ebx
  HLOCAL hMem[5]; // [rsp+20h] [rbp-28h] BYREF
  int v6; // [rsp+58h] [rbp+10h] BYREF

  memset(hMem, 0, 24);
  if ( (int)GetSidStringFromToken(a1, (LPWSTR *)hMem) >= 0 )
  {
    v6 = 0;
    AssignedAccessTypeForUser_0 = GetAssignedAccessTypeForUser_0(
                                    (unsigned __int16 *)hMem[0],
                                    1,
                                    (enum Windows::Internal::AssignedAccess::AssignedAccessType *)&v6);
    v3 = 0;
    if ( AssignedAccessTypeForUser_0 >= 0 )
      v3 = v6;
    v4 = v3 == 3;
    if ( hMem[0] )
      LocalFree(hMem[0]);
    return v4;
  }
  else
  {
    if ( hMem[0] )
      LocalFree(hMem[0]);
    return 0LL;
  }
}
