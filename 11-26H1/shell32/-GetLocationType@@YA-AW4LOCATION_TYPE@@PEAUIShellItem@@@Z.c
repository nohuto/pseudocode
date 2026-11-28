/*
 * XREFs of ?GetLocationType@@YA?AW4LOCATION_TYPE@@PEAUIShellItem@@@Z @ 0x18051E378
 * Callers:
 *     ?OnRemoveItem@CManageLibraryLocationBase@@QEAAJPEAUIShellItem@@@Z @ 0x18051EA9C (-OnRemoveItem@CManageLibraryLocationBase@@QEAAJPEAUIShellItem@@@Z.c)
 *     ?_HandleAddLocationHelper@CManageLibraryLocationBase@@IEAAJPEAUIShellItem@@@Z @ 0x1805203A4 (-_HandleAddLocationHelper@CManageLibraryLocationBase@@IEAAJPEAUIShellItem@@@Z.c)
 * Callees:
 *     __ @ 0x1800B8840 (__.c)
 *     ?GetKnownFolderId@@YAJPEAUIShellItem@@PEAU_GUID@@@Z @ 0x1800FFD5C (-GetKnownFolderId@@YAJPEAUIShellItem@@PEAU_GUID@@@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall GetLocationType(struct IShellItem *a1, __int64 a2, int a3)
{
  unsigned int v4; // ebx
  struct IShellItem v5; // rax
  int DriveNumberW; // eax
  LPCWSTR pszPath[2]; // [rsp+20h] [rbp-28h] BYREF

  *(_OWORD *)pszPath = 0LL;
  GetKnownFolderId(a1, (struct _GUID *)pszPath, a3);
  if ( _(pszPath, &GUID_NULL) )
  {
    v5.lpVtbl = a1->lpVtbl;
    pszPath[0] = 0LL;
    v4 = 1;
    if ( ((int (__fastcall *)(struct IShellItem *, __int64, LPCWSTR *))v5.lpVtbl->GetDisplayName)(
           a1,
           2147647488LL,
           pszPath) >= 0 )
    {
      if ( PathIsUNCW(pszPath[0]) )
      {
        v4 = 3;
      }
      else
      {
        DriveNumberW = PathGetDriveNumberW(pszPath[0]);
        if ( DriveType(DriveNumberW) == 2 )
          v4 = 2;
      }
      CoTaskMemFree((LPVOID)pszPath[0]);
    }
  }
  else
  {
    return 0;
  }
  return v4;
}
