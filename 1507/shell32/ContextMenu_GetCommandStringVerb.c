/*
 * XREFs of ContextMenu_GetCommandStringVerb @ 0x1800ADDD4
 * Callers:
 *     ?_UnduplicateVerbs@CDefFolderMenu@@AEAAXPEAUHMENU__@@HH@Z @ 0x1800712FC (-_UnduplicateVerbs@CDefFolderMenu@@AEAAXPEAUHMENU__@@HH@Z.c)
 *     ?_GetMenuVerb@CDefFolderMenu@@AEAAJPEAUHMENU__@@HHHPEAGK@Z @ 0x1801E57C0 (-_GetMenuVerb@CDefFolderMenu@@AEAAJPEAUHMENU__@@HHHPEAGK@Z.c)
 *     ?_HandlePartialSelectionInvoke@CDefFolderMenu@@AEAAJPEAU_CMINVOKECOMMANDINFO@@W4SELECTIONFLAG@1@@Z @ 0x180219D24 (-_HandlePartialSelectionInvoke@CDefFolderMenu@@AEAAJPEAU_CMINVOKECOMMANDINFO@@W4SELECTIONFLAG@1@.c)
 *     ?_GetContextMenuToInvoke@CMultiItemsDefaultCommand@@AEAAJPEAUIShellItemArray@@PEAIPEAPEAUIContextMenu@@@Z @ 0x18023BA6C (-_GetContextMenuToInvoke@CMultiItemsDefaultCommand@@AEAAJPEAUIShellItemArray@@PEAIPEAPEAUIContex.c)
 *     ?ComputeTelemetryData@ContextMenuActionDetails@FileExplorerTelemetry@@MEAAXXZ @ 0x180273BC0 (-ComputeTelemetryData@ContextMenuActionDetails@FileExplorerTelemetry@@MEAAXXZ.c)
 *     ?_DoContextMenuPopup@CDefView@@AEAAJPEAUIUnknown@@IUtagPOINT@@@Z @ 0x180281000 (-_DoContextMenuPopup@CDefView@@AEAAJPEAUIUnknown@@IUtagPOINT@@@Z.c)
 *     ?_OnCommand@CDefView@@AEAA_J_K_J@Z @ 0x18028611C (-_OnCommand@CDefView@@AEAA_J_K_J@Z.c)
 *     ?_CreateCommandFromContextMenuItem@@YAJ_NPEAUHMENU__@@PEAUIShellItem@@PEAUIContextMenu@@IPEAPEAUIItemCommand@Storage@Internal@Windows@@@Z @ 0x180472A94 (-_CreateCommandFromContextMenuItem@@YAJ_NPEAUHMENU__@@PEAUIShellItem@@PEAUIContextMenu@@IPEAPEAU.c)
 *     GetMenuIndexForCanonicalVerb @ 0x1804E9744 (GetMenuIndexForCanonicalVerb.c)
 *     ?QueryContextMenu@CContextMenuOnContextMenuArrayNoDuplicateVerbs@@UEAAJPEAUHMENU__@@IIII@Z @ 0x1804EC310 (-QueryContextMenu@CContextMenuOnContextMenuArrayNoDuplicateVerbs@@UEAAJPEAUHMENU__@@IIII@Z.c)
 *     GetVerbFromInvokeCommandInfo @ 0x1804ED210 (GetVerbFromInvokeCommandInfo.c)
 *     ?_HandleSpecialCommand@CSFToolbar@@IEAAJPEAUIContextMenu@@PEBUtagPOINT@@HH@Z @ 0x18053F798 (-_HandleSpecialCommand@CSFToolbar@@IEAAJPEAUIContextMenu@@PEBUtagPOINT@@HH@Z.c)
 * Callees:
 *     ?GetCommandString@CDefFolderMenu@@UEAAJ_KIPEAIPEADI@Z @ 0x180070F70 (-GetCommandString@CDefFolderMenu@@UEAAJ_KIPEAIPEADI@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

__int64 __fastcall ContextMenu_GetCommandStringVerb(CDefFolderMenu *this, unsigned int a2, char *pwszDst, int a4)
{
  __int64 v4; // r13
  const WCHAR *v6; // r10
  __int64 v8; // rsi
  char *v9; // rcx
  __int64 v10; // rdx
  __int16 v11; // ax
  const WCHAR *v12; // r12
  __int64 (__fastcall *v13)(CDefFolderMenu *, const WCHAR *, unsigned int, unsigned int *, char *, unsigned int); // rbx
  int CommandString; // eax
  int v15; // ebx
  char *v16; // rcx
  __int16 v17; // ax
  __int64 v19; // rax
  CHAR pszSrc[272]; // [rsp+30h] [rbp-378h] BYREF
  char v21[528]; // [rsp+140h] [rbp-268h] BYREF

  v4 = a4;
  v6 = (const WCHAR *)a2;
  v8 = a4;
  if ( (unsigned __int64)(a4 - 1LL) > 0x7FFFFFFE )
  {
    if ( a4 )
      *(_WORD *)pwszDst = 0;
  }
  else
  {
    v9 = pwszDst;
    v10 = a4;
    do
    {
      if ( !(2147483646LL - a4 + v10) )
        break;
      v11 = *(_WORD *)&v9[(char *)&pvParam - pwszDst];
      if ( !v11 )
        break;
      *(_WORD *)v9 = v11;
      v9 += 2;
      --v10;
    }
    while ( v10 );
    if ( !v10 )
      v9 -= 2;
    *(_WORD *)v9 = 0;
  }
  v12 = v6;
  v13 = *(__int64 (__fastcall **)(CDefFolderMenu *, const WCHAR *, unsigned int, unsigned int *, char *, unsigned int))(*(_QWORD *)this + 40LL);
  if ( (unsigned __int64)a4 >= 0x41 )
  {
    v15 = ((__int64 (__fastcall *)(CDefFolderMenu *, const WCHAR *, __int64))v13)(this, v6, 4LL);
    goto LABEL_21;
  }
  *(_WORD *)v21 = 0;
  if ( v13 == CDefFolderMenu::GetCommandString )
    CommandString = CDefFolderMenu::GetCommandString(this, v6, 4u, 0LL, v21, 0x41u);
  else
    CommandString = ((__int64 (__fastcall *)(CDefFolderMenu *, const WCHAR *, __int64))v13)(this, v6, 4LL);
  v15 = CommandString;
  if ( CommandString >= 0 )
  {
    v15 = 0;
    if ( (unsigned __int64)(v4 - 1) > 0x7FFFFFFE )
      v15 = -2147024809;
    if ( v15 < 0 )
    {
      if ( (_DWORD)v4 )
        *(_WORD *)pwszDst = 0;
    }
    else
    {
      v16 = pwszDst;
      v15 = 0;
      if ( !(_DWORD)v4 )
        goto LABEL_23;
      do
      {
        if ( !(2147483646 - v4 + v8) )
          break;
        v17 = *(_WORD *)&v16[v21 - pwszDst];
        if ( !v17 )
          break;
        *(_WORD *)v16 = v17;
        v16 += 2;
        --v8;
      }
      while ( v8 );
      if ( !v8 )
      {
LABEL_23:
        v16 -= 2;
        v15 = -2147024774;
      }
      *(_WORD *)v16 = 0;
    }
LABEL_21:
    if ( v15 >= 0 )
      return (unsigned int)v15;
  }
  if ( v15 != -2147024774 )
  {
    v19 = *(_QWORD *)this;
    pszSrc[0] = 0;
    v15 = (*(__int64 (__fastcall **)(CDefFolderMenu *, const WCHAR *, _QWORD, _QWORD, CHAR *, int))(v19 + 40))(
            this,
            v12,
            0LL,
            0LL,
            pszSrc,
            65);
    if ( v15 >= 0 )
      SHAnsiToUnicode(pszSrc, (PWSTR)pwszDst, v4);
  }
  return (unsigned int)v15;
}
