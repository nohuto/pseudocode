/*
 * XREFs of ?ShowMountErrorDialog@@YAXJPEAUIShellItemArray@@PEAUHWND__@@@Z @ 0x1804787F4
 * Callers:
 *     MountCheckedImages @ 0x18047795C (MountCheckedImages.c)
 *     ?MountThreadProc@@YAKPEAX@Z @ 0x180477ED0 (-MountThreadProc@@YAKPEAX@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall ShowMountErrorDialog(int a1, struct IShellItemArray *a2, HWND a3)
{
  unsigned int i; // edx
  int v6; // eax
  int v7; // ecx
  struct IShellItemArrayVtbl *lpVtbl; // rax
  unsigned int v9; // [rsp+30h] [rbp-18h] BYREF

  for ( i = 0; ; ++i )
  {
    if ( i >= 0xB )
      goto LABEL_7;
    if ( a1 == dword_180677F30[3 * i] )
      break;
  }
  v6 = dword_180677F30[3 * i + 2];
  if ( v6 )
  {
    v7 = dword_180677F30[3 * i + 1];
LABEL_13:
    ShellMessageBoxW(g_hinst, a3, (LPCWSTR)(unsigned __int16)v7, (LPCWSTR)(unsigned __int16)v6, 0x10u);
    return;
  }
LABEL_7:
  if ( a1 >= 0 )
    return;
  if ( a1 != -2147467259 )
  {
    LOWORD(v7) = 32049;
    LOWORD(v6) = 32048;
    goto LABEL_13;
  }
  lpVtbl = a2->lpVtbl;
  v9 = 0;
  if ( ((int (__fastcall *)(struct IShellItemArray *, unsigned int *))lpVtbl->GetCount)(a2, &v9) >= 0 && v9 > 1 )
  {
    LOWORD(v7) = 32056;
    LOWORD(v6) = 32057;
    goto LABEL_13;
  }
}
