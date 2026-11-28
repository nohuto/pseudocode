/*
 * XREFs of ?CanIndexLocation@@YAHPEAUIShellItem@@PEAW4AIETYPE@@@Z @ 0x1802FE89C
 * Callers:
 *     CanIncludeInLibrary @ 0x18014D19C (CanIncludeInLibrary.c)
 *     ?CanIndexLocationCheckPolicy@@YAHPEAUIShellItem@@PEAW4AIETYPE@@@Z @ 0x1802FE97C (-CanIndexLocationCheckPolicy@@YAHPEAUIShellItem@@PEAW4AIETYPE@@@Z.c)
 *     ?_CanIncludeInLibrary@@YAJPEAUIUnknown@@PEAUIShellItemArray@@HPEAH@Z @ 0x180306450 (-_CanIncludeInLibrary@@YAJPEAUIUnknown@@PEAUIShellItemArray@@HPEAH@Z.c)
 *     ?AutoIndexLocations@@YAJPEAUIShellItemArray@@@Z @ 0x180525E1C (-AutoIndexLocations@@YAJPEAUIShellItemArray@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?IsIndexerSupportedDriveType@@YAHPEBG@Z @ 0x1803034A8 (-IsIndexerSupportedDriveType@@YAHPEBG@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CanIndexLocation(struct IShellItem *a1, enum AIETYPE *a2)
{
  struct IShellItemVtbl *lpVtbl; // rax
  unsigned int v4; // ebx
  int v6; // edi
  LPCWSTR pszPath; // [rsp+20h] [rbp-38h] BYREF
  int v9; // [rsp+28h] [rbp-30h] BYREF

  lpVtbl = a1->lpVtbl;
  v4 = 0;
  v9 = 0;
  pszPath = 0LL;
  v6 = 0;
  if ( ((int (__fastcall *)(struct IShellItem *, __int64, int *))lpVtbl->GetAttributes)(a1, 1077936128LL, &v9) >= 0
    && v9 == 0x40000000
    && ((int (__fastcall *)(struct IShellItem *, __int64, LPCWSTR *))a1->lpVtbl->GetDisplayName)(
         a1,
         2147844096LL,
         &pszPath) >= 0 )
  {
    if ( PathIsNetworkPathW(pszPath) )
    {
      v6 = 1;
    }
    else if ( (unsigned int)IsIndexerSupportedDriveType(pszPath) )
    {
      v4 = 1;
    }
    else
    {
      v6 = 2;
    }
    CoTaskMemFree((LPVOID)pszPath);
  }
  if ( a2 )
    *(_DWORD *)a2 = v6;
  return v4;
}
