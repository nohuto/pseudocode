/*
 * XREFs of ?CanIndexLocationCheckPolicy@@YAHPEAUIShellItem@@PEAW4AIETYPE@@@Z @ 0x1802FE97C
 * Callers:
 *     ?_CanIncludeInLibrary@@YAJPEAUIUnknown@@PEAUIShellItemArray@@HPEAH@Z @ 0x180306450 (-_CanIncludeInLibrary@@YAJPEAUIUnknown@@PEAUIShellItemArray@@HPEAH@Z.c)
 *     LibraryAddLocations @ 0x180527F90 (LibraryAddLocations.c)
 *     ?_CheckLocation@CCheckLocationIndexedTask@@IEAAJXZ @ 0x180529FA4 (-_CheckLocation@CCheckLocationIndexedTask@@IEAAJXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?CanIndexLocation@@YAHPEAUIShellItem@@PEAW4AIETYPE@@@Z @ 0x1802FE89C (-CanIndexLocation@@YAHPEAUIShellItem@@PEAW4AIETYPE@@@Z.c)
 *     ?IsLocationBlockedByPolicy@@YAHPEBG@Z @ 0x1803038B8 (-IsLocationBlockedByPolicy@@YAHPEBG@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CanIndexLocationCheckPolicy(struct IShellItem *a1, enum AIETYPE *a2)
{
  unsigned int v3; // edi
  struct IShellItemVtbl *lpVtbl; // rax
  int v6; // ebx
  int v8; // [rsp+20h] [rbp-28h] BYREF
  LPVOID pv; // [rsp+28h] [rbp-20h] BYREF

  v3 = 0;
  v8 = 0;
  if ( (unsigned int)CanIndexLocation(a1, (enum AIETYPE *)&v8)
    && (lpVtbl = a1->lpVtbl,
        pv = 0LL,
        ((int (__fastcall *)(struct IShellItem *, __int64, LPVOID *))lpVtbl->GetDisplayName)(a1, 2147647488LL, &pv) >= 0) )
  {
    if ( (unsigned int)IsLocationBlockedByPolicy((const unsigned __int16 *)pv) )
    {
      v6 = 3;
    }
    else
    {
      v6 = v8;
      v3 = 1;
    }
    CoTaskMemFree(pv);
  }
  else
  {
    v6 = v8;
  }
  if ( a2 )
    *(_DWORD *)a2 = v6;
  return v3;
}
