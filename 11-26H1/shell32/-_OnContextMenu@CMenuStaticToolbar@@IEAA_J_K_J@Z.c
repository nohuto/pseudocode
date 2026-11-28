/*
 * XREFs of ?_OnContextMenu@CMenuStaticToolbar@@IEAA_J_K_J@Z @ 0x18056FA18
 * Callers:
 *     ?_OnNotify@CMenuStaticToolbar@@MEAA_JPEAUtagNMHDR@@@Z @ 0x1800D1820 (-_OnNotify@CMenuStaticToolbar@@MEAA_JPEAUtagNMHDR@@@Z.c)
 *     ?OnWinEvent@CMenuStaticToolbar@@UEAAJPEAUHWND__@@I_K_JPEA_J@Z @ 0x180150CC0 (-OnWinEvent@CMenuStaticToolbar@@UEAAJPEAUHWND__@@I_K_JPEA_J@Z.c)
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x18003DB28 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     ?GetMessageFilter@@YAPEAUCMBMsgFilter@@XZ @ 0x1800D3B40 (-GetMessageFilter@@YAPEAUCMBMsgFilter@@XZ.c)
 *     ?CallCB@CMenuStaticToolbar@@IEAAJIK_K_J@Z @ 0x1801484E0 (-CallCB@CMenuStaticToolbar@@IEAAJIK_K_J@Z.c)
 *     ?GetButtonCmd@@YAHPEAUHWND__@@H@Z @ 0x180181168 (-GetButtonCmd@@YAHPEAUHWND__@@H@Z.c)
 *     ?SetICIKeyModifiers@@YAXPEAK@Z @ 0x1802395C4 (-SetICIKeyModifiers@@YAXPEAK@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?HideTooltip@CMenuBandState@@QEAAXH@Z @ 0x1805560B8 (-HideTooltip@CMenuBandState@@QEAAXH@Z.c)
 *     ?RetakeCapture@CMBMsgFilter@@QEAAXXZ @ 0x180556A24 (-RetakeCapture@CMBMsgFilter@@QEAAXXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CMenuStaticToolbar::_OnContextMenu(CMenuStaticToolbar *this, __int64 a2, unsigned __int64 a3)
{
  HWND v5; // rcx
  int v6; // r12d
  unsigned __int64 v7; // rdi
  int v8; // r15d
  int v9; // r14d
  LPARAM *v10; // rdi
  int v11; // eax
  _QWORD *v12; // rsi
  int ButtonCmd; // eax
  __int128 v14; // xmm0
  TPMPARAMS *lptpm; // rdi
  HMENU PopupMenu; // r14
  unsigned __int16 v17; // ax
  CMBMsgFilter *MessageFilter; // rax
  unsigned int v20[2]; // [rsp+40h] [rbp-39h] BYREF
  __int64 v21; // [rsp+48h] [rbp-31h]
  __int64 v22; // [rsp+50h] [rbp-29h]
  __int128 v23; // [rsp+58h] [rbp-21h]
  __m128i si128; // [rsp+68h] [rbp-11h]
  tagPOINT Points; // [rsp+78h] [rbp-1h] BYREF
  LPARAM lParam[2]; // [rsp+80h] [rbp+7h] BYREF
  _BYTE v27[20]; // [rsp+90h] [rbp+17h] BYREF

  LockSetForegroundWindow(2u);
  if ( (*(_BYTE *)(*((_QWORD *)this + 5) + 304LL) & 1) == 0 )
  {
    v5 = (HWND)*((_QWORD *)this + 2);
    Points = 0LL;
    *(_OWORD *)lParam = 0LL;
    if ( a3 == -1LL )
    {
      v11 = SendMessageW(v5, 0x447u, 0LL, 0LL);
      if ( v11 >= 0 )
      {
        v9 = v11;
        SendMessageW(*((HWND *)this + 2), 0x41Du, v11, (LPARAM)lParam);
        MapWindowPoints(*((HWND *)this + 2), 0LL, (LPPOINT)lParam, 2u);
        v6 = lParam[0];
        v10 = lParam;
        v8 = HIDWORD(lParam[1]);
LABEL_7:
        v12 = (_QWORD *)((char *)this + 336);
        ButtonCmd = GetButtonCmd(*((HWND *)this + 2), v9);
        if ( !(unsigned int)CMenuStaticToolbar::CallCB(
                              this,
                              ButtonCmd,
                              7u,
                              (__int64)&IID_IContextMenu,
                              (__int64)this + 336) )
        {
          memset(v27, 0, sizeof(v27));
          if ( v10 )
          {
            v14 = *(_OWORD *)v10;
            *(_DWORD *)v27 = 20;
            *(_OWORD *)&v27[4] = v14;
          }
          lptpm = (TPMPARAMS *)((unsigned __int64)v27 & -(__int64)(v10 != 0LL));
          PopupMenu = CreatePopupMenu();
          if ( PopupMenu )
          {
            KillTimer(*((HWND *)this + 2), 0x800BuLL);
            CMenuBandState::HideTooltip(*(CMenuBandState **)(*((_QWORD *)this + 5) + 272LL), 0);
            (*(void (__fastcall **)(_QWORD, HMENU, _QWORD, _QWORD, int, _DWORD))(*(_QWORD *)*v12 + 24LL))(
              *v12,
              PopupMenu,
              0LL,
              0LL,
              -1,
              0);
            v17 = TrackPopupMenuEx(PopupMenu, 0x102u, v6, v8, *((HWND *)this + 2), lptpm);
            v21 = *((_QWORD *)this + 2);
            *(_QWORD *)v20 = 56LL;
            v22 = v17;
            v23 = 0LL;
            si128 = _mm_load_si128((const __m128i *)&_xmm);
            SetICIKeyModifiers(&v20[1]);
            (*(void (__fastcall **)(_QWORD, unsigned int *))(*(_QWORD *)*v12 + 32LL))(*v12, v20);
            DestroyMenu(PopupMenu);
          }
          SafeRelease<IUpdatableItemSet>((__int64 *)this + 42);
        }
      }
    }
    else
    {
      v6 = (__int16)a3;
      Points.x = (__int16)a3;
      v7 = a3 >> 16;
      v8 = (__int16)v7;
      Points.y = (__int16)v7;
      MapWindowPoints(0LL, v5, &Points, 1u);
      v9 = SendMessageW(*((HWND *)this + 2), 0x445u, 0LL, (LPARAM)&Points);
      if ( v9 >= 0 )
      {
        v10 = 0LL;
        goto LABEL_7;
      }
    }
    MessageFilter = GetMessageFilter();
    CMBMsgFilter::RetakeCapture(MessageFilter);
  }
  return 0LL;
}
