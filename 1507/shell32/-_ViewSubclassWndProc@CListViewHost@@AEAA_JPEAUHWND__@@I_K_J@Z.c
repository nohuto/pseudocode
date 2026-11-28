/*
 * XREFs of ?_ViewSubclassWndProc@CListViewHost@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x18003F030
 * Callers:
 *     ?s_ViewSubclassWndProc@CListViewHost@@CA_JPEAUHWND__@@I_K_J11@Z @ 0x18003CD50 (-s_ViewSubclassWndProc@CListViewHost@@CA_JPEAUHWND__@@I_K_J11@Z.c)
 * Callees:
 *     ?_UpdateArrangeFeedback@CListViewHost@@AEAAXXZ @ 0x18003DE3C (-_UpdateArrangeFeedback@CListViewHost@@AEAAXXZ.c)
 *     ?_OnLVNotify@CListViewHost@@AEAA_JPEAUtagNMLISTVIEW@@@Z @ 0x18003E104 (-_OnLVNotify@CListViewHost@@AEAA_JPEAUtagNMLISTVIEW@@@Z.c)
 *     ?_OnWinIniChange@CListViewHost@@AEAAX_KPEBG@Z @ 0x18003F268 (-_OnWinIniChange@CListViewHost@@AEAAX_KPEBG@Z.c)
 *     _GetProcFromComCtl32 @ 0x180061F50 (_GetProcFromComCtl32.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?_UpdateImagesPerView@CListViewHost@@AEAAXXZ @ 0x18012EC24 (-_UpdateImagesPerView@CListViewHost@@AEAAXXZ.c)
 *     ?_ResizeListViewImageList@CListViewHost@@AEAAXXZ @ 0x18012EC80 (-_ResizeListViewImageList@CListViewHost@@AEAAXXZ.c)
 *     DefSubclassProc @ 0x18014BB00 (DefSubclassProc.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     DrawMenuItem @ 0x18021AFA0 (DrawMenuItem.c)
 *     MeasureMenuItem @ 0x18021B350 (MeasureMenuItem.c)
 *     ?_DoColumnsMenu@CListViewHost@@AEAAXPEBUtagPOINT@@@Z @ 0x18041FB90 (-_DoColumnsMenu@CListViewHost@@AEAAXPEBUtagPOINT@@@Z.c)
 *     ?_GetColumnIconIndex@CListViewHost@@AEAAHAEBU_tagpropertykey@@@Z @ 0x1804202B0 (-_GetColumnIconIndex@CListViewHost@@AEAAHAEBU_tagpropertykey@@@Z.c)
 *     ?_OnColumnOrderChanged@CListViewHost@@AEAAXXZ @ 0x1804213D0 (-_OnColumnOrderChanged@CListViewHost@@AEAAXXZ.c)
 *     ?_OnDelayedGroupCollectionChanged@CListViewHost@@AEAAXXZ @ 0x1804214F8 (-_OnDelayedGroupCollectionChanged@CListViewHost@@AEAAXXZ.c)
 *     ?_OnHdrNotify@CListViewHost@@AEAA_JPEAUtagNMHEADERW@@@Z @ 0x18042187C (-_OnHdrNotify@CListViewHost@@AEAA_JPEAUtagNMHEADERW@@@Z.c)
 *     ?_OnScrollTimerExpired@CListViewHost@@AEAAXXZ @ 0x180421A90 (-_OnScrollTimerExpired@CListViewHost@@AEAAXXZ.c)
 */

__int64 __fastcall CListViewHost::_ViewSubclassWndProc(
        HWND *this,
        HWND hWnd,
        UINT uMsg,
        WPARAM a4,
        struct tagNMLISTVIEW *lParam)
{
  LRESULT v5; // rbx
  int v10; // edi
  __int64 v11; // rax
  unsigned int ColumnIconIndex; // eax
  HWND v14; // rdi
  DWORD MessagePos; // eax
  struct tagPOINT v16; // [rsp+30h] [rbp-278h] BYREF
  struct _tagpropertykey Point; // [rsp+38h] [rbp-270h] BYREF
  _BYTE v18[528]; // [rsp+50h] [rbp-258h] BYREF

  v5 = 0LL;
  if ( uMsg < 0x21 && uMsg >= 0x1B )
    goto LABEL_10;
  if ( uMsg == 78 )
  {
    if ( ((_DWORD)this[35] & 0x400) == 0 || lParam->hdr.idFrom == 1 && lParam->hdr.code + 104 <= 1 )
    {
      v10 = 0;
      if ( lParam->hdr.idFrom == 1 )
      {
        v10 = 1;
        v11 = CListViewHost::_OnLVNotify((CListViewHost *)this, lParam);
      }
      else
      {
        if ( GetParent(lParam->hdr.hwndFrom) != this[33] )
        {
LABEL_7:
          if ( v10 )
            return v5;
          goto LABEL_10;
        }
        v10 = 1;
        v11 = CListViewHost::_OnHdrNotify((CListViewHost *)this, (struct tagNMHEADERW *)lParam);
      }
      v5 = v11;
      goto LABEL_7;
    }
LABEL_10:
    v5 = (LRESULT)qword_180713560;
    if ( qword_180713560 == (LPWSTR)-1LL )
    {
      GetProcFromComCtl32(&qword_180713560, 413LL);
      v5 = (LRESULT)qword_180713560;
    }
    if ( v5 )
      return ((__int64 (__fastcall *)(HWND, _QWORD, WPARAM, struct tagNMLISTVIEW *))v5)(hWnd, uMsg, a4, lParam);
    return v5;
  }
  if ( uMsg <= 0x2C )
  {
    if ( uMsg == 44 )
    {
      if ( LODWORD(lParam->hdr.hwndFrom) != 1 || !*((_DWORD *)this + 71) )
        goto LABEL_10;
      if ( (*(int (__fastcall **)(HWND, _QWORD, _QWORD, struct _tagpropertykey *))(*(_QWORD *)this[46] + 208LL))(
             this[46],
             0LL,
             (unsigned int)(LODWORD(lParam->hdr.idFrom) - 1),
             &Point) >= 0
        && (*(int (__fastcall **)(HWND, struct _tagpropertykey *, _BYTE *, __int64))(*(_QWORD *)this[46] + 136LL))(
             this[46],
             &Point,
             v18,
             260LL) >= 0 )
      {
        return MeasureMenuItem(lParam, v18, 1LL);
      }
    }
    else
    {
      switch ( uMsg )
      {
        case 5u:
          v5 = DefSubclassProc(hWnd, uMsg, a4, (LPARAM)lParam);
          CListViewHost::_UpdateImagesPerView((CListViewHost *)this);
          break;
        case 0xAu:
          *((_DWORD *)this + 70) &= ~8u;
          *((_DWORD *)this + 70) |= 8 * (a4 == 0);
          goto LABEL_10;
        case 0x15u:
          g_crAltColor = -1;
          g_crAltEncryptedColor = -1;
          CListViewHost::_UpdateArrangeFeedback((CListViewHost *)this);
          goto LABEL_10;
        case 0x1Au:
          CListViewHost::_OnWinIniChange((CListViewHost *)this, a4, (const unsigned __int16 *)lParam);
          goto LABEL_10;
        case 0x21u:
          if ( (_WORD)lParam != 1 )
            goto LABEL_10;
          GetCursorPos((LPPOINT)&Point);
          ScreenToClient(this[33], (LPPOINT)&Point);
          SendMessageW(this[33], 0x1012u, 0xFFFFFFFFFFFFFFFFuLL, (LPARAM)&Point);
          if ( *(_DWORD *)&Point.fmtid.Data4[4] != -1 && (Point.fmtid.Data4[0] & 0xE) != 0
            || *(_DWORD *)Point.fmtid.Data4 == 0x10000000 )
          {
            v5 = 3LL;
          }
          else
          {
            v5 = 1LL;
          }
          break;
        case 0x2Bu:
          if ( LODWORD(lParam->hdr.hwndFrom) != 1 || !*((_DWORD *)this + 71) )
            goto LABEL_10;
          if ( (*(int (__fastcall **)(HWND, _QWORD, _QWORD, struct _tagpropertykey *))(*(_QWORD *)this[46] + 208LL))(
                 this[46],
                 0LL,
                 (unsigned int)(LODWORD(lParam->hdr.idFrom) - 1),
                 &Point) >= 0
            && (*(int (__fastcall **)(HWND, struct _tagpropertykey *, _BYTE *, __int64))(*(_QWORD *)this[46] + 136LL))(
                 this[46],
                 &Point,
                 v18,
                 260LL) >= 0 )
          {
            ColumnIconIndex = CListViewHost::_GetColumnIconIndex((CListViewHost *)this, &Point);
            DrawMenuItem(lParam, v18, ColumnIconIndex, 0LL, 0);
          }
          break;
        default:
          goto LABEL_10;
      }
    }
  }
  else
  {
    if ( uMsg != 123 )
    {
      switch ( uMsg )
      {
        case 0x113u:
          if ( a4 == 4 )
          {
            KillTimer(hWnd, 4uLL);
            CListViewHost::_OnScrollTimerExpired((CListViewHost *)this);
            return v5;
          }
          break;
        case 0x4A9u:
          CListViewHost::_OnColumnOrderChanged((CListViewHost *)this);
          RedrawWindow(this[33], 0LL, 0LL, 0x105u);
          return v5;
        case 0x4AAu:
          CListViewHost::_OnDelayedGroupCollectionChanged((CListViewHost *)this);
          return v5;
        case 0x4B4u:
          CListViewHost::_ResizeListViewImageList((CListViewHost *)this);
          return v5;
      }
      goto LABEL_10;
    }
    v14 = (HWND)SendMessageW(this[33], 0x101Fu, 0LL, 0LL);
    if ( GetFocus() != v14 )
      goto LABEL_10;
    v16.x = (__int16)lParam;
    v16.y = SWORD1(lParam);
    if ( lParam == (struct tagNMLISTVIEW *)-1LL )
    {
      MessagePos = GetMessagePos();
      v16.y = SHIWORD(MessagePos);
      v16.x = (__int16)MessagePos;
    }
    CListViewHost::_DoColumnsMenu((CListViewHost *)this, &v16);
  }
  return v5;
}
