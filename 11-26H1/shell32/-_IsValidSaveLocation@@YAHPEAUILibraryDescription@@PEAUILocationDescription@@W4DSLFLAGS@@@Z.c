/*
 * XREFs of ?_IsValidSaveLocation@@YAHPEAUILibraryDescription@@PEAUILocationDescription@@W4DSLFLAGS@@@Z @ 0x180526C54
 * Callers:
 *     SetLibraryDefaultSaveLocation @ 0x1805284FC (SetLibraryDefaultSaveLocation.c)
 * Callees:
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?DoesCurrentUserOwnLibrary@@YAHPEAUILibraryDescription@@@Z @ 0x18052631C (-DoesCurrentUserOwnLibrary@@YAHPEAUILibraryDescription@@@Z.c)
 *     IsValidSaveLocationUsingFlags @ 0x180527B88 (IsValidSaveLocationUsingFlags.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall _IsValidSaveLocation(struct ILibraryDescription *a1, __int64 a2, int a3)
{
  unsigned int v5; // edi
  int (__fastcall *v6)(__int64, GUID *, struct IShellItem **); // rax
  struct IShellItem *v8; // [rsp+20h] [rbp-18h] BYREF

  v5 = 0;
  v6 = *(int (__fastcall **)(__int64, GUID *, struct IShellItem **))(*(_QWORD *)a2 + 112LL);
  v8 = 0LL;
  if ( v6(a2, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &v8) >= 0 )
  {
    if ( a3 == 1 )
      DoesCurrentUserOwnLibrary(a1);
    LOBYTE(v5) = (unsigned int)IsValidSaveLocationUsingFlags(v8) == 0;
    ((void (__fastcall *)(struct IShellItem *))v8->lpVtbl->Release)(v8);
  }
  return v5;
}
