/*
 * XREFs of ContextMenu_GetCommandStringHelp @ 0x1804E91D4
 * Callers:
 *     ?_CreateOpenWithSimpleTaskItem@@YAJPEAUIUnknown@@PEAUIShellItemArray@@PEAUIContextMenu@@PEBGPEAPEAVCSimpleTaskItem@@PEAI@Z @ 0x18023B0B4 (-_CreateOpenWithSimpleTaskItem@@YAJPEAUIUnknown@@PEAUIShellItemArray@@PEAUIContextMenu@@PEBGPEAP.c)
 *     ?_GetMenuHelpText@CDefView@@AEAAX_KPEAGI@Z @ 0x18028381C (-_GetMenuHelpText@CDefView@@AEAAX_KPEAGI@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18006C2B0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

__int64 __fastcall ContextMenu_GetCommandStringHelp(__int64 *a1, unsigned int a2, char *a3, int a4)
{
  unsigned __int64 v5; // rbp
  __int64 v8; // r15
  __int64 (__fastcall *v9)(__int64 *, __int64, __int64); // rbx
  int v10; // ebx
  int v11; // eax
  __int64 v12; // rax
  CHAR pszSrc[784]; // [rsp+30h] [rbp-978h] BYREF
  unsigned __int16 v15[784]; // [rsp+340h] [rbp-668h] BYREF

  v5 = a4;
  StringCchCopyW(a3, a4, (char *)&pvParam);
  v8 = a2;
  v9 = *(__int64 (__fastcall **)(__int64 *, __int64, __int64))(*a1 + 40);
  if ( v5 >= 0x186 )
  {
    v11 = v9(a1, v8, 5LL);
LABEL_5:
    v10 = v11;
    if ( v11 >= 0 )
      return (unsigned int)v10;
    goto LABEL_6;
  }
  v15[0] = 0;
  v10 = ((__int64 (__fastcall *)(__int64 *, _QWORD, __int64, _QWORD, unsigned __int16 *, int))v9)(
          a1,
          (unsigned int)v8,
          5LL,
          0LL,
          v15,
          390);
  if ( v10 >= 0 )
  {
    v11 = StringCchCopyW(a3, v5, (char *)v15);
    goto LABEL_5;
  }
LABEL_6:
  if ( v10 != -2147024774 )
  {
    v12 = *a1;
    pszSrc[0] = 0;
    v10 = (*(__int64 (__fastcall **)(__int64 *, __int64, __int64))(v12 + 40))(a1, v8, 1LL);
    if ( v10 >= 0 )
      SHAnsiToUnicode(pszSrc, (PWSTR)a3, v5);
  }
  return (unsigned int)v10;
}
