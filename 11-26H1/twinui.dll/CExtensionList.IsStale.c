/*
 * XREFs of ?IsStale@CExtensionList@@UEAAJW4ExtensionListStalenessFlags@@PEAH@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CCoTaskMemPtr@E@@QEAA@XZ
 *     ?_GetLastExtensionCatalogWriteTime@CExtensionList@@AEAAJPEAU_FILETIME@@@Z
 *     ?_GetRegKeyLastWriteTime@@YAJPEAUHKEY__@@PEBG1W4REG_LAST_WRITE_OPTION@@PEAU_FILETIME@@@Z
 *     ?UAGetLoggerIDByContractID@@YAJPEBGPEAU_GUID@@@Z
 *     __security_check_cookie
 */

__int64 __fastcall CExtensionList::IsStale(__int64 a1, char a2, _DWORD *a3)
{
  int v3; // ebx
  __int64 v7; // r8
  char *v8; // rcx
  FILETIME FileTime1; // [rsp+30h] [rbp-30h] BYREF
  FILETIME v11; // [rsp+38h] [rbp-28h] BYREF
  IID rclsid; // [rsp+40h] [rbp-20h] BYREF

  v3 = 0;
  *a3 = 0;
  if ( (a2 & 1) == 0 )
  {
    goto LABEL_18;
  }
  FileTime1 = 0LL;
  if ( (int)CExtensionList::_GetLastExtensionCatalogWriteTime((CExtensionList *)a1, &FileTime1) >= 0 )
  {
    *a3 = CompareFileTime(&FileTime1, (const FILETIME *)(a1 + 96)) != 0;
  }
  if ( !*a3 )
  {
LABEL_18:
    if ( (a2 & 2) != 0 )
    {
      v7 = *(_QWORD *)(a1 + 72);
      FileTime1 = 0LL;
      if ( (int)_GetRegKeyLastWriteTime(
                  HKEY_CURRENT_USER,
                  (__int64)L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\AppContract",
                  v7,
                  0,
                  &FileTime1) >= 0 )
      {
        *a3 = CompareFileTime(&FileTime1, (const FILETIME *)(a1 + 104)) != 0;
      }
    }
    if ( !*a3 && (a2 & 4) != 0 )
    {
      v8 = *(char **)(a1 + 72);
      rclsid = 0LL;
      if ( (int)UAGetLoggerIDByContractID(v8, &rclsid) >= 0 )
      {
        FileTime1 = 0LL;
        if ( StringFromCLSID(&rclsid, (LPOLESTR *)&FileTime1) >= 0 )
        {
          v11 = 0LL;
          if ( (int)_GetRegKeyLastWriteTime(
                      HKEY_CURRENT_USER,
                      (__int64)L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\UserAssist",
                      *(_QWORD *)&FileTime1,
                      0,
                      &v11) >= 0 )
          {
            LOBYTE(v3) = CompareFileTime(&v11, (const FILETIME *)(a1 + 112)) != 0;
            *a3 = v3;
          }
        }
        CCoTaskMemPtr<unsigned char>::~CCoTaskMemPtr<unsigned char>((void **)&FileTime1);
      }
    }
  }
  return 0LL;
}
