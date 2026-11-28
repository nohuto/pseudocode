/*
 * XREFs of ?ContextMenu_GetCommandStringVerb@@YAJPEAUIContextMenu@@IPEAGH@Z @ 0x18003869C
 * Callers:
 *     ?GetVerbFromInvokeCommandInfo@@YAJPEAUIContextMenu@@PEAU_CMINVOKECOMMANDINFO@@PEAGK@Z @ 0x180036928 (-GetVerbFromInvokeCommandInfo@@YAJPEAUIContextMenu@@PEAU_CMINVOKECOMMANDINFO@@PEAGK@Z.c)
 *     ?GetMenuIndexForCanonicalVerb@@YAIPEAUHMENU__@@PEAUIContextMenu@@IPEBG@Z @ 0x180038524 (-GetMenuIndexForCanonicalVerb@@YAIPEAUHMENU__@@PEAUIContextMenu@@IPEBG@Z.c)
 *     ?_OnCommand@CDefView@@AEAA_J_K_J@Z @ 0x180182994 (-_OnCommand@CDefView@@AEAA_J_K_J@Z.c)
 *     ?_HandlePartialSelectionInvoke@CDefFolderMenu@@AEAAJPEAU_CMINVOKECOMMANDINFO@@W4SELECTIONFLAG@1@@Z @ 0x1802E30D4 (-_HandlePartialSelectionInvoke@CDefFolderMenu@@AEAAJPEAU_CMINVOKECOMMANDINFO@@W4SELECTIONFLAG@1@.c)
 *     ?_GetContextMenuToInvoke@CMultiItemsDefaultCommand@@AEAAJPEAUIShellItemArray@@PEAIPEAPEAUIContextMenu@@@Z @ 0x1803079C0 (-_GetContextMenuToInvoke@CMultiItemsDefaultCommand@@AEAAJPEAUIShellItemArray@@PEAIPEAPEAUIContex.c)
 *     ?ComputeTelemetryData@ContextMenuActionDetails@FileExplorerTelemetry@@MEAAXXZ @ 0x180336490 (-ComputeTelemetryData@ContextMenuActionDetails@FileExplorerTelemetry@@MEAAXXZ.c)
 *     ?FireContextMenuTelemetryEvent@CDefView@@AEAAXPEAUHMENU__@@IPEAUIContextMenu@@PEAUIShellItemArray@@W4ContextMenuType@FileExplorerTelemetryCommon@@@Z @ 0x1803380F8 (-FireContextMenuTelemetryEvent@CDefView@@AEAAXPEAUHMENU__@@IPEAUIContextMenu@@PEAUIShellItemArra.c)
 *     ?_CreateCommandFromContextMenuItem@@YAJ_NPEAUHMENU__@@PEAUIShellItem@@PEAUIContextMenu@@IPEAPEAUIItemCommand@Storage@Internal@Windows@@@Z @ 0x1804A368C (-_CreateCommandFromContextMenuItem@@YAJ_NPEAUHMENU__@@PEAUIShellItem@@PEAUIContextMenu@@IPEAPEAU.c)
 *     ?QueryContextMenu@CContextMenuOnContextMenuArrayNoDuplicateVerbs@@UEAAJPEAUHMENU__@@IIII@Z @ 0x1805384C0 (-QueryContextMenu@CContextMenuOnContextMenuArrayNoDuplicateVerbs@@UEAAJPEAUHMENU__@@IIII@Z.c)
 *     ?_HandleSpecialCommand@CSFToolbar@@IEAAJPEAUIContextMenu@@PEBUtagPOINT@@HH@Z @ 0x180573D90 (-_HandleSpecialCommand@CSFToolbar@@IEAAJPEAUIContextMenu@@PEBUtagPOINT@@HH@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall ContextMenu_GetCommandStringVerb(
        struct IContextMenu *a1,
        unsigned int a2,
        unsigned __int16 *a3,
        int a4)
{
  __int64 v5; // r10
  __int64 v8; // rdi
  __int64 v9; // rbp
  __int64 v10; // rcx
  const WCHAR *v11; // r8
  __int64 v12; // rdx
  unsigned __int16 *v13; // rax
  unsigned __int16 *v14; // rcx
  __int64 v15; // r12
  __int64 v16; // rdx
  HRESULT (__stdcall *GetCommandString)(IContextMenu *, UINT_PTR, UINT, UINT *, CHAR *, UINT); // r10
  signed int v18; // ebx
  unsigned __int16 *v19; // rcx
  unsigned __int16 *v20; // rax
  unsigned __int16 *v21; // rcx
  struct IContextMenuVtbl *lpVtbl; // rax
  CHAR pszSrc[272]; // [rsp+40h] [rbp-378h] BYREF
  __int16 v25; // [rsp+150h] [rbp-268h] BYREF

  v5 = a2;
  v8 = a4;
  v9 = 2147483646LL;
  if ( a4 )
  {
    if ( (unsigned int)a4 > 0x7FFFFFFF )
    {
      *a3 = 0;
    }
    else
    {
      v10 = 2147483646LL;
      v11 = &pszStart;
      v12 = a4;
      v13 = a3;
      do
      {
        if ( !v10 )
          break;
        if ( !*v11 )
          break;
        *v13++ = *v11++;
        --v10;
        --v12;
      }
      while ( v12 );
      v14 = v13 - 1;
      if ( v12 )
        v14 = v13;
      *v14 = 0;
    }
  }
  v15 = v5;
  v16 = v5;
  GetCommandString = a1->lpVtbl->GetCommandString;
  if ( (unsigned int)a4 >= 0x41 )
  {
    v18 = ((__int64 (__fastcall *)(struct IContextMenu *, __int64, __int64))GetCommandString)(a1, v16, 4LL);
    goto LABEL_20;
  }
  v25 = 0;
  v18 = ((__int64 (__fastcall *)(struct IContextMenu *, __int64, __int64))GetCommandString)(a1, v16, 4LL);
  if ( v18 >= 0 )
  {
    if ( a4 )
    {
      v19 = (unsigned __int16 *)&v25;
      v20 = a3;
      do
      {
        if ( !v9 )
          break;
        if ( !*v19 )
          break;
        *v20++ = *v19++;
        --v9;
        --v8;
      }
      while ( v8 );
      v21 = v20 - 1;
      if ( v8 )
        v21 = v20;
      v18 = v8 == 0 ? 0x8007007A : 0;
      *v21 = 0;
    }
    else
    {
      v18 = -2147024809;
    }
LABEL_20:
    if ( v18 >= 0 )
      return (unsigned int)v18;
  }
  if ( v18 != -2147024774 )
  {
    lpVtbl = a1->lpVtbl;
    pszSrc[0] = 0;
    v18 = ((__int64 (__fastcall *)(struct IContextMenu *, __int64, _QWORD, _QWORD, CHAR *, int))lpVtbl->GetCommandString)(
            a1,
            v15,
            0LL,
            0LL,
            pszSrc,
            65);
    if ( v18 >= 0 )
      SHAnsiToUnicode(pszSrc, a3, a4);
  }
  return (unsigned int)v18;
}
