/*
 * XREFs of ?_ProcessIconChange@CFolderCustomize@@AEAAJPEBGPEAUHWND__@@@Z @ 0x180250970
 * Callers:
 *     ?_ChangeFolderIcon@CFolderCustomize@@AEAAXPEAUHWND__@@@Z @ 0x18024FD98 (-_ChangeFolderIcon@CFolderCustomize@@AEAAXPEAUHWND__@@@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18006C2B0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ExtractIconW @ 0x1801E95D0 (ExtractIconW.c)
 *     PickIconDlgWithTitle @ 0x1801EC264 (PickIconDlgWithTitle.c)
 *     ?_RestoreSpecialFolder@CFolderCustomize@@AEAAHPEAUHWND__@@@Z @ 0x180250B6C (-_RestoreSpecialFolder@CFolderCustomize@@AEAAHPEAUHWND__@@@Z.c)
 *     ReplaceDlgIcon @ 0x1804E9E08 (ReplaceDlgIcon.c)
 */

__int64 __fastcall CFolderCustomize::_ProcessIconChange(CFolderCustomize *this, const unsigned __int16 *a2, HWND a3)
{
  unsigned int v5; // eax
  unsigned int v6; // r14d
  HICON v7; // r8
  UINT v8; // edi
  HICON IconW; // rbx
  UINT nIconIndex[4]; // [rsp+30h] [rbp-258h] BYREF
  WCHAR pszExeFileName[264]; // [rsp+40h] [rbp-248h] BYREF

  nIconIndex[0] = -1;
  pszExeFileName[0] = 0;
  v5 = PickIconDlgWithTitle(a3, (__int64)a2, 1, pszExeFileName, 260, nIconIndex);
  *((_DWORD *)this + 277) = v5;
  v6 = v5;
  if ( !v5 )
  {
    v8 = nIconIndex[0];
    IconW = ExtractIconW(g_hinst, pszExeFileName, nIconIndex[0]);
    if ( IconW )
    {
      if ( (int)StringCchCopyW((char *)this + 584, 260LL, (char *)pszExeFileName) >= 0 )
      {
        *((_DWORD *)this + 276) = v8;
        v7 = IconW;
        goto LABEL_10;
      }
      DestroyIcon(IconW);
    }
LABEL_12:
    *((_DWORD *)this + 277) = -2147023673;
    return v6;
  }
  if ( v5 == 1 )
  {
    if ( !(unsigned int)CFolderCustomize::_RestoreSpecialFolder(this, a3) )
    {
      if ( (*(int (__fastcall **)(_QWORD, UINT *))(**((_QWORD **)this + 7) + 40LL))(*((_QWORD *)this + 7), nIconIndex) >= 0 )
      {
        v7 = *(HICON *)nIconIndex;
LABEL_10:
        ReplaceDlgIcon(a3, 14184LL, v7);
        return v6;
      }
      goto LABEL_12;
    }
    *((_DWORD *)this + 277) = 0;
  }
  return v6;
}
