/*
 * XREFs of ?CanIndexLocationCheckPolicy@@YAHPEAUIShellItem@@PEAW4AIETYPE@@@Z
 * Callers:
 *     ?_CanIncludeInLibrary@@YAJPEAUIUnknown@@PEAUIShellItemArray@@HPEAH@Z
 *     ?_CheckLocation@CCheckLocationIndexedTask@@IEAAJXZ
 *     LibraryAddLocations
 * Callees:
 *     ?CanIndexLocation@@YAHPEAUIShellItem@@PEAW4AIETYPE@@@Z
 *     ?IsLocationBlockedByPolicy@@YAHPEBG@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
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
    if ( IsLocationBlockedByPolicy((const unsigned __int16 *)pv) )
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
  {
    *(_DWORD *)a2 = v6;
  }
  return v3;
}
