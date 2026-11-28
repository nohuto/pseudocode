/*
 * XREFs of ?IsFolderJunction@@YAHPEAUIShellItem2@@@Z @ 0x1800B76A8
 * Callers:
 *     ?_SelectionHasFolderJunction@CDefView@@AEAAHXZ @ 0x1800B5D44 (-_SelectionHasFolderJunction@CDefView@@AEAAHXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     memcmp_0 @ 0x1802ABB38 (memcmp_0.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall IsFolderJunction(struct IShellItem2 *a1)
{
  struct IShellItem2Vtbl *lpVtbl; // rax
  unsigned int v2; // ebx
  struct IShellItem2Vtbl *v4; // rax
  int v6; // [rsp+20h] [rbp-28h] BYREF
  __int128 Buf1; // [rsp+28h] [rbp-20h] BYREF

  lpVtbl = a1->lpVtbl;
  v2 = 0;
  v6 = 0;
  if ( !((unsigned int (__fastcall *)(struct IShellItem2 *, __int64, int *))lpVtbl->GetAttributes)(
          a1,
          1610612736LL,
          &v6) )
  {
    v4 = a1->lpVtbl;
    Buf1 = 0LL;
    if ( ((int (__fastcall *)(struct IShellItem2 *, const PROPERTYKEY *, __int128 *))v4->GetCLSID)(
           a1,
           &PKEY_NamespaceCLSID,
           &Buf1) >= 0 )
      return memcmp_0(&Buf1, &CLSID_ShellFSFolder, 0x10uLL) != 0;
  }
  return v2;
}
