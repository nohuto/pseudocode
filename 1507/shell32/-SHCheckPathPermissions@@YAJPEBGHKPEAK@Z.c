/*
 * XREFs of ?SHCheckPathPermissions@@YAJPEBGHKPEAK@Z @ 0x1804FF434
 * Callers:
 *     ?GetAttributesRequiringElevation@CFSFolder@@UEAAJPEFBU_ITEMID_CHILD@@PEAK@Z @ 0x1803F48A0 (-GetAttributesRequiringElevation@CFSFolder@@UEAAJPEFBU_ITEMID_CHILD@@PEAK@Z.c)
 *     ?_DoesUserHaveAccessToFolder@CNewMenu@@AEAAJK@Z @ 0x1804A0EC4 (-_DoesUserHaveAccessToFolder@CNewMenu@@AEAAJK@Z.c)
 * Callees:
 *     ?Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x18004F2A8 (-Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x18006C330 (-ResultFromKnownLastError@@YAJXZ.c)
 *     ?CheckAccess@CAuth@@QEAAJPEAXKPEAK@Z @ 0x1804FF05C (-CheckAccess@CAuth@@QEAAJPEAXKPEAK@Z.c)
 */

__int64 __fastcall SHCheckPathPermissions(LPCWSTR lpFileName, __int64 a2, ACCESS_MASK a3, unsigned int *a4)
{
  unsigned int v6; // edi
  void *v8; // rcx
  int Error; // ebx
  PSECURITY_DESCRIPTOR pSecurityDescriptor; // [rsp+30h] [rbp-28h] BYREF
  HANDLE hObject; // [rsp+38h] [rbp-20h] BYREF
  DWORD nLengthNeeded; // [rsp+68h] [rbp+10h] BYREF

  nLengthNeeded = 0;
  v6 = 1;
  if ( !GetFileSecurityW(lpFileName, 7u, 0LL, 0, &nLengthNeeded) )
  {
    Error = ResultFromKnownLastError();
    if ( Error == -2147024774 )
    {
      pSecurityDescriptor = 0LL;
      Error = CTLocalAllocPolicy::Alloc(v8, 64, nLengthNeeded, &pSecurityDescriptor);
      if ( Error >= 0 )
      {
        if ( GetFileSecurityW(lpFileName, 7u, pSecurityDescriptor, nLengthNeeded, &nLengthNeeded) )
        {
          hObject = (HANDLE)-1LL;
          Error = CAuth::CheckAccess(&hObject, pSecurityDescriptor, a3, a4);
          if ( hObject != (HANDLE)-1LL )
            CloseHandle(hObject);
        }
        else
        {
          Error = ResultFromKnownLastError();
        }
        LocalFree(pSecurityDescriptor);
      }
    }
    if ( Error == -2147024891 )
      return 1;
    return (unsigned int)Error;
  }
  return v6;
}
