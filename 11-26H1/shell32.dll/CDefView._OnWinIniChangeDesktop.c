/*
 * XREFs of ?_OnWinIniChangeDesktop@CDefView@@AEAAX_KPEBG@Z
 * Callers:
 *     ?_OnWinIniChange@CDefView@@AEAAX_KPEBG@Z
 * Callees:
 *     ?_RefreshView@CDefView@@AEAAJW4UPDATE_FLAGS@@@Z
 *     ?_SetViewColors@CDefView@@AEAAXXZ
 */

void __fastcall CDefView::_OnWinIniChangeDesktop(HWND *this, __int64 a2, const unsigned __int16 *a3)
{
  __int64 v6; // r8

  if ( !a3 )
  {
    goto LABEL_3;
  }
  if ( !StrCmpICW(a3, L"RefreshDesktop") )
  {
    CDefView::_RefreshView((unsigned __int64)this, 0, v6);
    return;
  }
  if ( StrCmpICW(a3, L"BufferedRefresh") )
  {
LABEL_3:
    if ( (unsigned __int64)(a2 - 20) <= 1 || a2 == 4161 )
    {
      CDefView::_SetViewColors((CDefView *)this);
    }
  }
  else if ( ((_DWORD)this[111] & 0x8000) == 0 )
  {
    SetTimer(this[90], 1uLL, 0x1388u, 0LL);
    *((_DWORD *)this + 222) |= 0x8000u;
  }
}
