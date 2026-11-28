/*
 * XREFs of ?ShowMountErrorDialog@@YAXJPEAUIShellItemArray@@PEAUHWND__@@@Z @ 0x1802CF5D8
 * Callers:
 *     ?MountThreadProc@@YAKPEAX@Z @ 0x1802CF260 (-MountThreadProc@@YAKPEAX@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

void __fastcall ShowMountErrorDialog(PPROG_INVOKE_SETTING pInvokeSetting, struct IShellItemArray *a2, HWND a3)
{
  int v4; // r8d
  int v6; // ecx
  _DWORD *v7; // rdx
  __int64 v8; // rcx
  int v9; // eax
  int v10; // edx
  unsigned int v11; // [rsp+30h] [rbp-18h] BYREF

  v4 = (int)pInvokeSetting;
  v6 = 0;
  v7 = dword_180692CE0;
  while ( v4 != *v7 )
  {
    ++v6;
    v7 += 3;
    if ( (unsigned __int64)v6 >= 0xB )
      goto LABEL_6;
  }
  v8 = 3LL * v6;
  v9 = dword_180692CE0[v8 + 2];
  v10 = dword_180692CE0[v8 + 1];
  if ( v9 )
  {
LABEL_12:
    ShellMessageBoxW(g_hinst, a3, (LPCWSTR)(unsigned __int16)v10, (LPCWSTR)(unsigned __int16)v9, 0x10u);
    return;
  }
LABEL_6:
  if ( v4 >= 0 )
    return;
  if ( v4 != -2147467259 )
  {
    LOWORD(v10) = 32049;
    LOWORD(v9) = 32048;
    goto LABEL_12;
  }
  if ( ((int (__fastcall *)(struct IShellItemArray *, unsigned int *))a2->lpVtbl->GetCount)(a2, &v11) >= 0 && v11 > 1 )
  {
    LOWORD(v10) = 32056;
    LOWORD(v9) = 32057;
    goto LABEL_12;
  }
}
