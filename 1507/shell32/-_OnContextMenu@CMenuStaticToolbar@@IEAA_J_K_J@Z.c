/*
 * XREFs of ?_OnContextMenu@CMenuStaticToolbar@@IEAA_J_K_J@Z @ 0x180550868
 * Callers:
 *     ?OnWinEvent@CMenuStaticToolbar@@UEAAJPEAUHWND__@@I_K_JPEA_J@Z @ 0x18005F9C0 (-OnWinEvent@CMenuStaticToolbar@@UEAAJPEAUHWND__@@I_K_JPEA_J@Z.c)
 *     ?_OnNotify@CMenuStaticToolbar@@MEAA_JPEAUtagNMHDR@@@Z @ 0x18005FCE0 (-_OnNotify@CMenuStaticToolbar@@MEAA_JPEAUtagNMHDR@@@Z.c)
 * Callees:
 *     ??$SafeRelease@UIShellFolder3@@@@YAXPEAPEAUIShellFolder3@@@Z @ 0x18005D11C (--$SafeRelease@UIShellFolder3@@@@YAXPEAPEAUIShellFolder3@@@Z.c)
 *     ?CallCB@CMenuStaticToolbar@@IEAAJIK_K_J@Z @ 0x18006009C (-CallCB@CMenuStaticToolbar@@IEAAJIK_K_J@Z.c)
 *     ?GetMessageFilter@@YAPEAUCMBMsgFilter@@XZ @ 0x1800606D8 (-GetMessageFilter@@YAPEAUCMBMsgFilter@@XZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     SetICIKeyModifiers @ 0x1804EA344 (SetICIKeyModifiers.c)
 *     ?HideTooltip@CMenuBandState@@QEAAXH@Z @ 0x18053A6B8 (-HideTooltip@CMenuBandState@@QEAAXH@Z.c)
 *     ?RetakeCapture@CMBMsgFilter@@QEAAXXZ @ 0x18053B1C4 (-RetakeCapture@CMBMsgFilter@@QEAAXXZ.c)
 *     ?GetButtonCmd@@YAHPEAUHWND__@@H@Z @ 0x1805460D8 (-GetButtonCmd@@YAHPEAUHWND__@@H@Z.c)
 */

__int64 __fastcall CMenuStaticToolbar::_OnContextMenu(HWND *this, __int64 a2, unsigned __int64 a3)
{
  LPARAM *p_lParam; // rdi
  HWND v6; // rdx
  int x; // r13d
  unsigned __int64 v8; // rbx
  int v9; // ebx
  int v10; // eax
  int ButtonCmd; // eax
  _QWORD *v12; // r14
  TPMPARAMS *lptpm; // r12
  __int128 v14; // xmm0
  HMENU PopupMenu; // r15
  unsigned __int16 v16; // ax
  HWND v17; // rcx
  CMBMsgFilter *MessageFilter; // rax
  int y; // [rsp+30h] [rbp-59h]
  int v21; // [rsp+38h] [rbp-51h] BYREF
  int v22; // [rsp+3Ch] [rbp-4Dh] BYREF
  HWND v23; // [rsp+40h] [rbp-49h]
  __int64 v24; // [rsp+48h] [rbp-41h]
  __int128 v25; // [rsp+50h] [rbp-39h]
  __m128i si128; // [rsp+60h] [rbp-29h]
  tagPOINT Points; // [rsp+70h] [rbp-19h] BYREF
  tagPOINT lParam; // [rsp+78h] [rbp-11h] BYREF
  int v29; // [rsp+84h] [rbp-5h]
  int v30; // [rsp+88h] [rbp-1h] BYREF
  __int128 v31; // [rsp+8Ch] [rbp+3h]

  LockSetForegroundWindow(2u);
  if ( ((_BYTE)this[5][76] & 1) == 0 )
  {
    p_lParam = 0LL;
    Points.x = 0;
    Points.y = 0;
    if ( a3 == -1LL )
    {
      v10 = SendMessageW(this[2], 0x447u, 0LL, 0LL);
      v9 = v10;
      if ( v10 < 0 )
      {
LABEL_13:
        MessageFilter = GetMessageFilter();
        CMBMsgFilter::RetakeCapture(MessageFilter);
        return 0LL;
      }
      SendMessageW(this[2], 0x41Du, v10, (LPARAM)&lParam);
      MapWindowPoints(this[2], 0LL, &lParam, 2u);
      p_lParam = (LPARAM *)&lParam;
      x = lParam.x;
      y = v29;
    }
    else
    {
      v6 = this[2];
      x = (__int16)a3;
      Points.x = (__int16)a3;
      v8 = a3 >> 16;
      Points.y = (__int16)v8;
      y = (__int16)v8;
      MapWindowPoints(0LL, v6, &Points, 1u);
      v9 = SendMessageW(this[2], 0x445u, 0LL, (LPARAM)&Points);
    }
    if ( v9 >= 0 )
    {
      ButtonCmd = GetButtonCmd(this[2], v9);
      v12 = this + 41;
      if ( !(unsigned int)CMenuStaticToolbar::CallCB(
                            (CMenuStaticToolbar *)this,
                            ButtonCmd,
                            7u,
                            (__int64)&IID_IContextMenu,
                            (__int64)(this + 41)) )
      {
        lptpm = 0LL;
        if ( p_lParam )
        {
          v14 = *(_OWORD *)p_lParam;
          v30 = 20;
          lptpm = (TPMPARAMS *)&v30;
          v31 = v14;
        }
        PopupMenu = CreatePopupMenu();
        if ( PopupMenu )
        {
          KillTimer(this[2], 0x800BuLL);
          CMenuBandState::HideTooltip(*((CMenuBandState **)this[5] + 34), 0);
          (*(void (__fastcall **)(_QWORD, HMENU, _QWORD, _QWORD, int, _DWORD))(*(_QWORD *)*v12 + 24LL))(
            *v12,
            PopupMenu,
            0LL,
            0LL,
            -1,
            0);
          v16 = TrackPopupMenuEx(PopupMenu, 0x102u, x, y, this[2], lptpm);
          v17 = this[2];
          v22 = 0;
          v23 = v17;
          v21 = 56;
          v24 = v16;
          v25 = 0LL;
          si128 = _mm_load_si128((const __m128i *)&_xmm);
          SetICIKeyModifiers(&v22);
          (*(void (__fastcall **)(_QWORD, int *))(*(_QWORD *)*v12 + 32LL))(*v12, &v21);
          DestroyMenu(PopupMenu);
        }
        SafeRelease<IShellFolder3>((__int64 *)this + 41);
      }
    }
    goto LABEL_13;
  }
  return 0LL;
}
