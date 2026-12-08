/*
 * XREFs of ContextMenu_GetCommandStringHelp
 * Callers:
 *     ?_CreateOpenWithSimpleTaskItem@@YAJP6AJPEAUIUnknown@@PEAUIShellItemArray@@PEAUIBindCtx@@@Z01PEAUIContextMenu@@PEBGPEAPEAVCSimpleTaskItem@@PEAI@Z
 *     ?_GetMenuHelpText@CDefView@@AEAAX_KPEAGI@Z
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall ContextMenu_GetCommandStringHelp(IUnknown *a1, unsigned int a2, unsigned __int16 *a3, int a4)
{
  unsigned __int64 v5; // rbp
  __int64 v6; // r14
  ULONG (__stdcall *Release)(IUnknown *); // r10
  int v9; // ebx
  int v10; // eax
  struct IUnknownVtbl *lpVtbl; // rax
  CHAR pszSrc[784]; // [rsp+40h] [rbp-978h] BYREF
  unsigned __int16 v14[784]; // [rsp+350h] [rbp-668h] BYREF

  v5 = a4;
  v6 = a2;
  StringCchCopyW(a3, a4, (unsigned __int16 *)&pszStart);
  Release = a1->lpVtbl[1].Release;
  if ( (unsigned int)v5 >= 0x186 )
  {
    v10 = ((__int64 (__fastcall *)(IUnknown *, _QWORD, __int64))Release)(a1, (unsigned int)v6, 5LL);
LABEL_5:
    v9 = v10;
    if ( v10 >= 0 )
    {
      return (unsigned int)v9;
    }
    goto LABEL_6;
  }
  v14[0] = 0;
  v9 = ((__int64 (__fastcall *)(IUnknown *, _QWORD, __int64))Release)(a1, (unsigned int)v6, 5LL);
  if ( v9 >= 0 )
  {
    v10 = StringCchCopyW(a3, v5, v14);
    goto LABEL_5;
  }
LABEL_6:
  if ( v9 != -2147024774 )
  {
    lpVtbl = a1->lpVtbl;
    pszSrc[0] = 0;
    v9 = ((__int64 (__fastcall *)(IUnknown *, __int64, __int64))lpVtbl[1].Release)(a1, v6, 1LL);
    if ( v9 >= 0 )
    {
      SHAnsiToUnicode(pszSrc, a3, v5);
    }
  }
  return (unsigned int)v9;
}
