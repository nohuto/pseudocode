/*
 * XREFs of ?_ProcessIconChange@CFolderCustomize@@AEAAJPEBGPEAUHWND__@@@Z @ 0x180321D74
 * Callers:
 *     ?_ChangeFolderIcon@CFolderCustomize@@AEAAXPEAUHWND__@@@Z @ 0x180320FC0 (-_ChangeFolderIcon@CFolderCustomize@@AEAAXPEAUHWND__@@@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180083B20 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?ReplaceDlgIcon@@YAXPEAUHWND__@@IPEAUHICON__@@@Z @ 0x180235448 (-ReplaceDlgIcon@@YAXPEAUHWND__@@IPEAUHICON__@@@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     PickIconDlgWithTitle @ 0x1802BA9D0 (PickIconDlgWithTitle.c)
 *     ?_RestoreSpecialFolder@CFolderCustomize@@AEAAHPEAUHWND__@@@Z @ 0x180321F90 (-_RestoreSpecialFolder@CFolderCustomize@@AEAAHPEAUHWND__@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CFolderCustomize::_ProcessIconChange(CFolderCustomize *this, const unsigned __int16 *a2, HWND a3)
{
  unsigned int v5; // eax
  unsigned int v6; // ebp
  __int64 v7; // rcx
  WPARAM v8; // r8
  UINT v9; // esi
  HICON v10; // r10
  UINT nIconIndex[4]; // [rsp+30h] [rbp-248h] BYREF
  WCHAR pszExeFileName[264]; // [rsp+40h] [rbp-238h] BYREF

  nIconIndex[0] = -1;
  pszExeFileName[0] = 0;
  v5 = PickIconDlgWithTitle(a3, (__int64)a2, 1, pszExeFileName, 260, nIconIndex);
  *((_DWORD *)this + 277) = v5;
  v6 = v5;
  if ( !v5 )
  {
    v9 = nIconIndex[0];
    if ( ExtractIconW(g_hinst, pszExeFileName, nIconIndex[0]) )
    {
      if ( (int)StringCchCopyW((unsigned __int16 *)this + 292, 0x104uLL, pszExeFileName) >= 0 )
      {
        *((_DWORD *)this + 276) = v9;
        v8 = (WPARAM)v10;
        goto LABEL_6;
      }
      DestroyIcon(v10);
    }
LABEL_12:
    *((_DWORD *)this + 277) = -2147023673;
    return v6;
  }
  if ( v5 == 1 )
  {
    if ( CFolderCustomize::_RestoreSpecialFolder(this, a3) )
    {
      *((_DWORD *)this + 277) = 0;
      return v6;
    }
    v7 = *((_QWORD *)this + 7);
    *(_QWORD *)nIconIndex = 0LL;
    if ( (*(int (__fastcall **)(__int64, UINT *))(*(_QWORD *)v7 + 40LL))(v7, nIconIndex) >= 0 )
    {
      v8 = *(_QWORD *)nIconIndex;
LABEL_6:
      ReplaceDlgIcon(a3, 14184, v8);
      return v6;
    }
    goto LABEL_12;
  }
  return v6;
}
