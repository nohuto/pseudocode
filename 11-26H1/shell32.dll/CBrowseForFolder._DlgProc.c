/*
 * XREFs of ?_DlgProc@CBrowseForFolder@@AEAA_JPEAUHWND__@@I_K_J@Z
 * Callers:
 *     ?BrowseForDirDlgProc@CBrowseForFolder@@CA_JPEAUHWND__@@I_K_J@Z
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_54469339@@@details@wil@@QEAA_NXZ
 *     ?_BFSFSetOkText@@YAXPEAUBFSF@@PEBG@Z
 *     ?_BFSFSetStatusTextA@@YAXPEAUBFSF@@PEBD@Z
 *     ?_BFSFSetStatusTextW@@YAXPEAUBFSF@@PEBG@Z
 *     ?_OnCommand@CBrowseForFolder@@AEAA_JPEAUHWND__@@H0I@Z
 *     ?_OnDestroyNameSpace@CBrowseForFolder@@AEAAHXZ
 *     ?_OnInitDialog@CBrowseForFolder@@AEAAJPEAUHWND__@@@Z
 *     ?_OnSetExpandedPath@CBrowseForFolder@@AEAAJPEBG@Z
 *     ?_OnSetExpandedPidl@CBrowseForFolder@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z
 *     ?_OnSetSelectPathA@CBrowseForFolder@@AEAAJPEBD@Z
 *     ?_OnSetSelectPathW@CBrowseForFolder@@AEAAJPEBG@Z
 *     ?_OnSetSelectPidl@CBrowseForFolder@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z
 *     ?_OnSizeDialog@CBrowseForFolder@@AEAAJPEAUHWND__@@KK@Z
 *     ?BFSFCallback@@YAHPEAUBFSF@@I_J@Z
 *     ?DlgEnableOk@@YAXPEAUHWND__@@_J@Z
 */

__int64 __fastcall CBrowseForFolder::_DlgProc(
        CBrowseForFolder *this,
        HWND hDlg,
        unsigned int a3,
        HWND a4,
        WCHAR *pszPath)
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
          _BFSFSetStatusTextW(*((HWND **)this + 10), pszPath);
          return v5;
        }
        v19 = v18 - 1;
        if ( !v19 )
        {
          _BFSFSetOkText(*((HWND **)this + 10), pszPath);
          return v5;
        }
        if ( v19 != 1 )
        {
          return v5;
        }
        if ( (_DWORD)a4 )
        {
          v20 = CBrowseForFolder::_OnSetExpandedPath(this, pszPath);
        }
        else
        {
          v20 = CBrowseForFolder::_OnSetExpandedPidl(this, (const ITEMIDLIST *)pszPath);
        }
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
    if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_54469339>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_54469339>::GetImpl'::`2'::impl)
      && v6 >= 2 )
    {
      return 0LL;
    }
    if ( (_DWORD)v6 )
    {
      v20 = CBrowseForFolder::_OnSetSelectPathA(this, (PCSTR)pszPath);
    }
    else
    {
      v20 = CBrowseForFolder::_OnSetSelectPidl(this, (const ITEMIDLIST *)pszPath);
    }
    goto LABEL_31;
  }
  if ( a3 == 1124 )
  {
    _BFSFSetStatusTextA(*((HWND **)this + 10), (CHAR *)pszPath);
    return v5;
  }
  v9 = a3 - 2;
  if ( !v9 )
  {
    CBrowseForFolder::_OnDestroyNameSpace(this);
    BFSFCallback(*((struct BFSF **)this + 10), 5LL, 0LL);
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
    return CBrowseForFolder::_OnCommand((HWND *)this, hDlg, (unsigned __int16)v6, a4, WORD1(v6));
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
    {
      return v5;
    }
    return CBrowseForFolder::_OnCommand((HWND *)this, hDlg, (unsigned __int16)v6, a4, WORD1(v6));
  }
  CBrowseForFolder::_OnInitDialog(this, hDlg);
  DlgItem = GetDlgItem(hDlg, 1);
  LOBYTE(v5) = SetFocus(DlgItem) == 0LL;
  return v5;
}
