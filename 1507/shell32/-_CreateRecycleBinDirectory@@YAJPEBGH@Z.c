/*
 * XREFs of ?_CreateRecycleBinDirectory@@YAJPEBGH@Z @ 0x18028F124
 * Callers:
 *     ?EnsureRecycleBinLocation@@YAJPEBG@Z @ 0x180033CC4 (-EnsureRecycleBinLocation@@YAJPEBG@Z.c)
 * Callees:
 *     ?_GetRecycleBinSecurityDescriptor@@YAJPEAPEAX@Z @ 0x180034970 (-_GetRecycleBinSecurityDescriptor@@YAJPEAPEAX@Z.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18006C2B0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x18006C330 (-ResultFromKnownLastError@@YAJXZ.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

__int64 __fastcall _CreateRecycleBinDirectory(char *a1, int a2)
{
  signed int RecycleBinSecurityDescriptor; // ebx
  HLOCAL hMem; // [rsp+20h] [rbp-E0h] BYREF
  PSECURITY_DESCRIPTOR SecurityDescriptor; // [rsp+28h] [rbp-D8h] BYREF
  _SECURITY_ATTRIBUTES SecurityAttributes; // [rsp+30h] [rbp-D0h] BYREF
  WCHAR pszPath[264]; // [rsp+50h] [rbp-B0h] BYREF

  if ( a2 )
  {
    if ( (int)StringCchCopyW((char *)pszPath, 260LL, a1) >= 0
      && PathCchRemoveFileSpec(pszPath, 0x104uLL) >= 0
      && !PathFileExistsW(pszPath)
      && ConvertStringSecurityDescriptorToSecurityDescriptorW(
           L"D:P(A;CIOI;GA;;;BA)(A;CIOI;GA;;;SY)(A;NP;0x001201AD;;;BU)S:(ML;CIOIIO;1;;;LW)",
           1u,
           &SecurityDescriptor,
           0LL) )
    {
      SecurityAttributes.bInheritHandle = 0;
      SecurityAttributes.lpSecurityDescriptor = SecurityDescriptor;
      SecurityAttributes.nLength = 24;
      if ( CreateDirectoryW(pszPath, &SecurityAttributes) )
        SetFileAttributesW(pszPath, 6u);
      LocalFree(SecurityDescriptor);
    }
    RecycleBinSecurityDescriptor = _GetRecycleBinSecurityDescriptor(&hMem);
    if ( RecycleBinSecurityDescriptor < 0 )
      return (unsigned int)RecycleBinSecurityDescriptor;
    SecurityAttributes.bInheritHandle = 0;
    SecurityAttributes.lpSecurityDescriptor = hMem;
    SecurityAttributes.nLength = 24;
    if ( CreateDirectoryW((LPCWSTR)a1, &SecurityAttributes) )
      RecycleBinSecurityDescriptor = 0;
    else
      RecycleBinSecurityDescriptor = ResultFromKnownLastError();
    LocalFree(hMem);
  }
  else
  {
    if ( CreateDirectoryW((LPCWSTR)a1, 0LL) )
    {
      RecycleBinSecurityDescriptor = 0;
LABEL_18:
      SetFileAttributesW((LPCWSTR)a1, 6u);
      return (unsigned int)RecycleBinSecurityDescriptor;
    }
    RecycleBinSecurityDescriptor = ResultFromKnownLastError();
  }
  if ( RecycleBinSecurityDescriptor >= 0 )
    goto LABEL_18;
  return (unsigned int)RecycleBinSecurityDescriptor;
}
