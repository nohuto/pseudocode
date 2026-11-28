/*
 * XREFs of ?_UnduplicateVerbs@CDefFolderMenu@@AEAAXPEAUHMENU__@@HH@Z @ 0x1800712FC
 * Callers:
 *     ?QueryContextMenu@CDefFolderMenu@@UEAAJPEAUHMENU__@@IIII@Z @ 0x180071640 (-QueryContextMenu@CDefFolderMenu@@UEAAJPEAUHMENU__@@IIII@Z.c)
 * Callees:
 *     ?GetCommandString@CDefFolderMenu@@UEAAJ_KIPEAIPEADI@Z @ 0x180070F70 (-GetCommandString@CDefFolderMenu@@UEAAJ_KIPEAIPEADI@Z.c)
 *     ContextMenu_GetCommandStringVerb @ 0x1800ADDD4 (ContextMenu_GetCommandStringVerb.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     memset_0 @ 0x180165936 (memset_0.c)
 */

void __fastcall CDefFolderMenu::_UnduplicateVerbs(CDefFolderMenu *this, HMENU a2, int a3, int a4)
{
  int v5; // ebx
  int v7; // esi
  UINT MenuDefaultItem; // r14d
  signed int v9; // r13d
  CDefFolderMenu *v10; // rcx
  int CommandStringVerb; // eax
  UINT v12; // edi
  CDefFolderMenu *v13; // rsi
  UINT v14; // r8d
  __int64 v15; // rdx
  WCHAR *v16; // rcx
  WCHAR v17; // ax
  __int64 v18; // rax
  __int64 v19; // r14
  __int64 (__fastcall *v20)(CDefFolderMenu *, const WCHAR *, unsigned int, unsigned int *, char *, unsigned int); // rbx
  int CommandString; // eax
  int v22; // ebx
  __int64 v23; // rdx
  WCHAR *v24; // rcx
  WCHAR v25; // ax
  __int64 v26; // rax
  signed int v28; // [rsp+34h] [rbp-CCh]
  UINT v30; // [rsp+3Ch] [rbp-C4h]
  tagMENUITEMINFOW mii; // [rsp+40h] [rbp-C0h] BYREF
  WCHAR psz1[64]; // [rsp+90h] [rbp-70h] BYREF
  WCHAR psz2[64]; // [rsp+110h] [rbp+10h] BYREF
  CHAR pszSrc[272]; // [rsp+190h] [rbp+90h] BYREF
  BOOL v35[132]; // [rsp+2A0h] [rbp+1A0h] BYREF

  v5 = a3;
  v7 = a4;
  MenuDefaultItem = GetMenuDefaultItem(a2, 0x400u, 0);
  v30 = MenuDefaultItem;
  v9 = 0;
  v28 = 0;
  if ( GetMenuItemCount(a2) > 0 )
  {
    while ( 1 )
    {
      psz2[0] = 0;
      mii.cbSize = 80;
      memset_0(&mii.fMask, 0, 0x4CuLL);
      mii.fMask = 18;
      if ( GetMenuItemInfoW(a2, v9, 1, &mii) && (int)mii.wID >= v5 && (int)mii.wID < v7 )
      {
        if ( (mii.fType & 0x800) != 0 )
          goto LABEL_40;
        v10 = (CDefFolderMenu *)((char *)this + 16);
        if ( !this )
          v10 = 0LL;
        CommandStringVerb = ContextMenu_GetCommandStringVerb(v10, mii.wID - v5, psz2);
      }
      else
      {
        CommandStringVerb = -2147467259;
      }
      if ( !CommandStringVerb )
      {
        if ( psz2[0] )
        {
          v12 = v9 + 1;
          if ( v9 + 1 < GetMenuItemCount(a2) )
            break;
        }
      }
LABEL_40:
      v28 = ++v9;
      if ( v9 >= GetMenuItemCount(a2) )
        return;
    }
    while ( 1 )
    {
      psz1[0] = 0;
      mii.cbSize = 80;
      memset_0(&mii.fMask, 0, 0x4CuLL);
      mii.fMask = 18;
      if ( !GetMenuItemInfoW(a2, v12, 1, &mii) || (int)mii.wID < v5 || (int)mii.wID >= v7 )
        break;
      if ( (mii.fType & 0x800) == 0 )
      {
        v13 = (CDefFolderMenu *)((char *)this + 16);
        if ( !this )
          v13 = 0LL;
        v14 = mii.wID - v5;
        v15 = 64LL;
        v16 = psz1;
        do
        {
          if ( v15 == -2147483582 )
            break;
          v17 = *(WCHAR *)((char *)v16 + (char *)&pvParam - (char *)psz1);
          if ( !v17 )
            break;
          *v16++ = v17;
          --v15;
        }
        while ( v15 );
        if ( !v15 )
          --v16;
        v18 = *(_QWORD *)v13;
        *v16 = 0;
        LOWORD(v35[0]) = 0;
        v19 = v14;
        v20 = *(__int64 (__fastcall **)(CDefFolderMenu *, const WCHAR *, unsigned int, unsigned int *, char *, unsigned int))(v18 + 40);
        if ( v20 == CDefFolderMenu::GetCommandString )
          CommandString = CDefFolderMenu::GetCommandString(v13, (const WCHAR *)v14, 4u, 0LL, (char *)v35, 0x41u);
        else
          CommandString = ((__int64 (__fastcall *)(CDefFolderMenu *, _QWORD, __int64))v20)(v13, v14, 4LL);
        v22 = CommandString;
        if ( CommandString < 0 )
          goto LABEL_56;
        v23 = 64LL;
        v22 = 0;
        v24 = psz1;
        do
        {
          if ( v23 == -2147483582 )
            break;
          v25 = v24[264];
          if ( !v25 )
            break;
          *v24++ = v25;
          --v23;
        }
        while ( v23 );
        if ( !v23 )
        {
          --v24;
          v22 = -2147024774;
        }
        *v24 = 0;
        if ( v22 < 0 )
        {
LABEL_56:
          if ( v22 != -2147024774 )
          {
            v26 = *(_QWORD *)v13;
            pszSrc[0] = 0;
            v22 = (*(__int64 (__fastcall **)(CDefFolderMenu *, __int64, _QWORD, _QWORD, CHAR *, int))(v26 + 40))(
                    v13,
                    v19,
                    0LL,
                    0LL,
                    pszSrc,
                    65);
            if ( v22 >= 0 )
              SHAnsiToUnicode(pszSrc, psz1, 64);
          }
        }
        v7 = a4;
        MenuDefaultItem = v30;
        goto LABEL_34;
      }
LABEL_38:
      if ( (int)++v12 >= GetMenuItemCount(a2) )
      {
        v9 = v28;
        goto LABEL_40;
      }
    }
    v22 = -2147467259;
LABEL_34:
    if ( v22 || !psz1[0] )
    {
      v5 = a3;
    }
    else
    {
      if ( !StrCmpIW(psz1, psz2) && v12 != MenuDefaultItem )
        DeleteMenu(a2, v12--, 0x400u);
      v5 = a3;
    }
    goto LABEL_38;
  }
}
