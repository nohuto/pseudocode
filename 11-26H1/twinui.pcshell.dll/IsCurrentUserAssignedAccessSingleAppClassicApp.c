/*
 * XREFs of IsCurrentUserAssignedAccessSingleAppClassicApp
 * Callers:
 *     ?IsStartScreenFilterEnabled@@YA_NXZ
 * Callees:
 *     ?_Free@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 *     GetSidStringFromToken
 *     IsUserSidAssignedAccessSingleAppClassicApp
 */

__int64 IsCurrentUserAssignedAccessSingleAppClassicApp()
{
  unsigned int v0; // ebx
  unsigned int v1; // edi
  HLOCAL hMem[5]; // [rsp+20h] [rbp-28h] BYREF

  v0 = 0;
  memset(hMem, 0, 24);
  if ( (int)GetSidStringFromToken((HANDLE)0xFFFFFFFFFFFFFFFCLL, (LPWSTR *)hMem) >= 0 )
  {
    v1 = IsUserSidAssignedAccessSingleAppClassicApp((unsigned __int16 *)hMem[0]);
    if ( hMem[0] )
    {
      LocalFree(hMem[0]);
    }
    return v1;
  }
  else
  {
    Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_Free((__int64)hMem);
  }
  return v0;
}
