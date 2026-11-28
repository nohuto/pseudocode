/*
 * XREFs of ContextMenu_GetCommandStringHelp @ 0x18053A9F0
 * Callers:
 *     ?_CreateOpenWithSimpleTaskItem@@YAJP6AJPEAUIUnknown@@PEAUIShellItemArray@@PEAUIBindCtx@@@Z01PEAUIContextMenu@@PEBGPEAPEAVCSimpleTaskItem@@PEAI@Z @ 0x180306B98 (-_CreateOpenWithSimpleTaskItem@@YAJP6AJPEAUIUnknown@@PEAUIShellItemArray@@PEAUIBindCtx@@@Z01PEAU.c)
 *     ?_GetMenuHelpText@CDefView@@AEAAX_KPEAGI@Z @ 0x180349200 (-_GetMenuHelpText@CDefView@@AEAAX_KPEAGI@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180083B20 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall ContextMenu_GetCommandStringHelp(__int64 *a1, unsigned int a2, unsigned __int16 *a3, int a4)
{
  unsigned __int64 v5; // rbp
  __int64 v6; // r14
  __int64 (__fastcall *v8)(__int64 *, _QWORD, __int64); // r10
  int v9; // ebx
  int v10; // eax
  __int64 v11; // rax
  CHAR pszSrc[784]; // [rsp+40h] [rbp-978h] BYREF
  unsigned __int16 v14[784]; // [rsp+350h] [rbp-668h] BYREF

  v5 = a4;
  v6 = a2;
  StringCchCopyW(a3, a4, (unsigned __int16 *)&pszStart);
  v8 = *(__int64 (__fastcall **)(__int64 *, _QWORD, __int64))(*a1 + 40);
  if ( (unsigned int)v5 >= 0x186 )
  {
    v10 = v8(a1, (unsigned int)v6, 5LL);
LABEL_5:
    v9 = v10;
    if ( v10 >= 0 )
      return (unsigned int)v9;
    goto LABEL_6;
  }
  v14[0] = 0;
  v9 = v8(a1, (unsigned int)v6, 5LL);
  if ( v9 >= 0 )
  {
    v10 = StringCchCopyW(a3, v5, v14);
    goto LABEL_5;
  }
LABEL_6:
  if ( v9 != -2147024774 )
  {
    v11 = *a1;
    pszSrc[0] = 0;
    v9 = (*(__int64 (__fastcall **)(__int64 *, __int64, __int64))(v11 + 40))(a1, v6, 1LL);
    if ( v9 >= 0 )
      SHAnsiToUnicode(pszSrc, a3, v5);
  }
  return (unsigned int)v9;
}
