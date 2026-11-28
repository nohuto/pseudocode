/*
 * XREFs of ?SetRect@CExplorerBrowser@@UEAAJPEAPEAXUtagRECT@@@Z @ 0x1801E1870
 * Callers:
 *     ?Initialize@CExplorerBrowser@@UEAAJPEAUHWND__@@PEBUtagRECT@@PEBUFOLDERSETTINGS@@@Z @ 0x1801BE4D0 (-Initialize@CExplorerBrowser@@UEAAJPEAUHWND__@@PEBUtagRECT@@PEBUFOLDERSETTINGS@@@Z.c)
 * Callees:
 *     ?_SetViewRectAdjustForWrapper@CExplorerBrowser@@AEAAXAEBUtagRECT@@@Z @ 0x1801E1964 (-_SetViewRectAdjustForWrapper@CExplorerBrowser@@AEAAXAEBUtagRECT@@@Z.c)
 */

__int64 __fastcall CExplorerBrowser::SetRect(CExplorerBrowser *this, void **a2, struct tagRECT *a3)
{
  HWND v3; // rbx
  unsigned int v4; // esi
  HDWP v7; // rax

  v3 = (HWND)*((_QWORD *)this + 31);
  v4 = 0;
  *(struct tagRECT *)((char *)this + 344) = *a3;
  if ( v3 )
  {
    CExplorerBrowser::_SetViewRectAdjustForWrapper((CExplorerBrowser *)((char *)this - 32), a3);
  }
  else
  {
    v3 = (HWND)*((_QWORD *)this + 46);
    if ( !v3 )
    {
      v3 = (HWND)*((_QWORD *)this + 39);
      if ( !v3 )
        return v4;
    }
  }
  if ( a2 && *a2 )
  {
    v7 = DeferWindowPos(*a2, v3, 0LL, a3->left, a3->top, a3->right - a3->left, a3->bottom - a3->top, 0x14u);
    *a2 = v7;
    return v7 == 0LL ? 0x80004005 : 0;
  }
  else
  {
    SetWindowPos(v3, 0LL, a3->left, a3->top, a3->right - a3->left, a3->bottom - a3->top, 0x14u);
  }
  return v4;
}
