/*
 * XREFs of ?_DlgProc@CBrowseForFolder@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x1801CEC44
 * Callers:
 *     ?BrowseForDirDlgProc@CBrowseForFolder@@CA_JPEAUHWND__@@I_K_J@Z @ 0x1801CEBC0 (-BrowseForDirDlgProc@CBrowseForFolder@@CA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?BFSFCallback@@YAHPEAUBFSF@@I_J@Z @ 0x180328F00 (-BFSFCallback@@YAHPEAUBFSF@@I_J@Z.c)
 *     ?DlgEnableOk@@YAXPEAUHWND__@@_J@Z @ 0x1803291BC (-DlgEnableOk@@YAXPEAUHWND__@@_J@Z.c)
 *     ?_BFSFSetOkText@@YAXPEAUBFSF@@PEBG@Z @ 0x18032A5AC (-_BFSFSetOkText@@YAXPEAUBFSF@@PEBG@Z.c)
 *     ?_BFSFSetStatusTextA@@YAXPEAUBFSF@@PEBD@Z @ 0x18032A728 (-_BFSFSetStatusTextA@@YAXPEAUBFSF@@PEBD@Z.c)
 *     ?_BFSFSetStatusTextW@@YAXPEAUBFSF@@PEBG@Z @ 0x18032A7B0 (-_BFSFSetStatusTextW@@YAXPEAUBFSF@@PEBG@Z.c)
 *     ?_OnCommand@CBrowseForFolder@@AEAA_JPEAUHWND__@@H0I@Z @ 0x18032BA5C (-_OnCommand@CBrowseForFolder@@AEAA_JPEAUHWND__@@H0I@Z.c)
 *     ?_OnDestroyNameSpace@CBrowseForFolder@@AEAAHXZ @ 0x18032BE48 (-_OnDestroyNameSpace@CBrowseForFolder@@AEAAHXZ.c)
 *     ?_OnInitDialog@CBrowseForFolder@@AEAAJPEAUHWND__@@@Z @ 0x18032BEF8 (-_OnInitDialog@CBrowseForFolder@@AEAAJPEAUHWND__@@@Z.c)
 *     ?_OnSetExpandedPath@CBrowseForFolder@@AEAAJPEBG@Z @ 0x18032C9E4 (-_OnSetExpandedPath@CBrowseForFolder@@AEAAJPEBG@Z.c)
 *     ?_OnSetExpandedPidl@CBrowseForFolder@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x18032CA90 (-_OnSetExpandedPidl@CBrowseForFolder@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?_OnSetSelectPathA@CBrowseForFolder@@AEAAJPEBD@Z @ 0x18032CB38 (-_OnSetSelectPathA@CBrowseForFolder@@AEAAJPEBD@Z.c)
 *     ?_OnSetSelectPathW@CBrowseForFolder@@AEAAJPEBG@Z @ 0x18032CBA0 (-_OnSetSelectPathW@CBrowseForFolder@@AEAAJPEBG@Z.c)
 *     ?_OnSetSelectPidl@CBrowseForFolder@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x18032CC34 (-_OnSetSelectPidl@CBrowseForFolder@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?_OnSizeDialog@CBrowseForFolder@@AEAAJPEAUHWND__@@KK@Z @ 0x18032CCFC (-_OnSizeDialog@CBrowseForFolder@@AEAAJPEAUHWND__@@KK@Z.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_54469339@@@details@wil@@QEAA_NXZ @ 0x18032D444 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_54469339@@@details@wil@@QEAA_NXZ.c)
 */

__int64 __fastcall CBrowseForFolder::_DlgProc(
        CBrowseForFolder *this,
        HWND hDlg,
        unsigned int a3,
        HWND a4,
        PCWSTR pszPath)
{
  __int64 v5; // rdi
  unsigned __int64 v6; // rsi
  unsigned int v9; // r8d
  unsigned int v10; // r8d
  unsigned int v11; // r8d
  unsigned int v12; // r8d
  unsigned int v13; // r8d
  HWND DlgItem; // rax
  unsigned int v15; // r8d
  unsigned int v16; // r8d
  unsigned int v17; // r8d
  unsigned int v18; // r8d
  unsigned int v19; // r8d
  int v20; // eax

  v5 = 0LL;
  v6 = (unsigned __int64)a4;
  if ( a3 > 0x464 )
  {
    v15 = a3 - 1125;
    if ( !v15 )
    {
      DlgEnableOk(*((HWND *)this + 9), (__int64)pszPath);
      return v5;
    }
    v16 = v15 - 1;
    if ( v16 )
    {
      v17 = v16 - 1;
      if ( v17 )
      {
        v18 = v17 - 1;
        if ( !v18 )
        {
          _BFSFSetStatusTextW(*((struct BFSF **)this + 10), pszPath);
          return v5;
        }
        v19 = v18 - 1;
        if ( !v19 )
        {
          _BFSFSetOkText(*((struct BFSF **)this + 10), pszPath);
          return v5;
        }
        if ( v19 != 1 )
          return v5;
        if ( (_DWORD)a4 )
          v20 = CBrowseForFolder::_OnSetExpandedPath(this, pszPath);
        else
          v20 = CBrowseForFolder::_OnSetExpandedPidl(this, (const struct _ITEMIDLIST_ABSOLUTE *)pszPath);
LABEL_31:
        LOBYTE(v5) = v20 >= 0;
        return v5;
      }
      if ( (_DWORD)a4 )
      {
        v20 = CBrowseForFolder::_OnSetSelectPathW(this, pszPath);
        goto LABEL_31;
      }
    }
    if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_54469339>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_54469339>::GetImpl'::`2'::impl)
      && v6 >= 2 )
    {
      return 0LL;
    }
    if ( (_DWORD)v6 )
      v20 = CBrowseForFolder::_OnSetSelectPathA(this, (PCSTR)pszPath);
    else
      v20 = CBrowseForFolder::_OnSetSelectPidl(this, (const struct _ITEMIDLIST_ABSOLUTE *)pszPath);
    goto LABEL_31;
  }
  if ( a3 == 1124 )
  {
    _BFSFSetStatusTextA(*((struct BFSF **)this + 10), (const char *)pszPath);
    return v5;
  }
  v9 = a3 - 2;
  if ( !v9 )
  {
    CBrowseForFolder::_OnDestroyNameSpace(this);
    BFSFCallback(*((struct BFSF **)this + 10), 5u, 0LL);
    return v5;
  }
  v10 = v9 - 3;
  if ( !v10 )
  {
    CBrowseForFolder::_OnSizeDialog(this, hDlg, (unsigned __int16)pszPath, WORD1(pszPath));
    return v5;
  }
  v11 = v10 - 11;
  if ( !v11 )
  {
    LODWORD(v6) = 2;
    return CBrowseForFolder::_OnCommand(this, hDlg, (unsigned __int16)v6, a4, WORD1(v6));
  }
  v12 = v11 - 20;
  if ( !v12 )
  {
    v5 = 1LL;
    if ( pszPath )
    {
      v5 = 0LL;
      *((_DWORD *)pszPath + 6) = *((_DWORD *)this + 27);
      *((_DWORD *)pszPath + 7) = *((_DWORD *)this + 28);
    }
    return v5;
  }
  v13 = v12 - 236;
  if ( v13 )
  {
    if ( v13 != 1 )
      return v5;
    return CBrowseForFolder::_OnCommand(this, hDlg, (unsigned __int16)v6, a4, WORD1(v6));
  }
  CBrowseForFolder::_OnInitDialog(this, hDlg);
  DlgItem = GetDlgItem(hDlg, 1);
  LOBYTE(v5) = SetFocus(DlgItem) == 0LL;
  return v5;
}
