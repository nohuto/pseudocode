/*
 * XREFs of ?IsMenuMessage@CMenuBand@@UEAAJPEAUtagMSG@@@Z @ 0x18053A980
 * Callers:
 *     ?TranslateMenuMessage@CMenuBand@@UEAAJPEAUtagMSG@@PEA_J@Z @ 0x18005DF30 (-TranslateMenuMessage@CMenuBand@@UEAAJPEAUtagMSG@@PEA_J@Z.c)
 * Callees:
 *     ?_ProcessMenuPaneMessages@CMenuBand@@AEAAJPEBUtagMSG@@@Z @ 0x18005E280 (-_ProcessMenuPaneMessages@CMenuBand@@AEAAJPEBUtagMSG@@@Z.c)
 *     ?QueryService@CMenuBand@@UEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x18005E500 (-QueryService@CMenuBand@@UEAAJAEBU_GUID@@0PEAPEAX@Z.c)
 *     ?_CanAutoExpand@CMenuBand@@AEAAHXZ @ 0x18005EB94 (-_CanAutoExpand@CMenuBand@@AEAAHXZ.c)
 *     ?SetKeyboardCue@CMenuToolbarBase@@QEAAXXZ @ 0x18005EE38 (-SetKeyboardCue@CMenuToolbarBase@@QEAAXXZ.c)
 *     ?GetMessageFilter@@YAPEAUCMBMsgFilter@@XZ @ 0x1800606D8 (-GetMessageFilter@@YAPEAUCMBMsgFilter@@XZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?_OnExpandChange@CMenuBand@@AEAAXK@Z @ 0x18053C304 (-_OnExpandChange@CMenuBand@@AEAAXK@Z.c)
 *     ?_OnSysChar@CMenuBand@@AEAAJPEBUtagMSG@@H@Z @ 0x18053C4E4 (-_OnSysChar@CMenuBand@@AEAAJPEBUtagMSG@@H@Z.c)
 *     ?_UIActivateIOAndHandleExpand@CMenuBand@@AEAAJHPEAUtagMSG@@H@Z @ 0x18053C7BC (-_UIActivateIOAndHandleExpand@CMenuBand@@AEAAJHPEAUtagMSG@@H@Z.c)
 */

__int64 __fastcall CMenuBand::IsMenuMessage(CMenuBand *this, struct tagMSG *a2)
{
  int v3; // edx
  unsigned int v5; // ebp
  __int64 v6; // rax
  __int64 v7; // rax
  CMenuToolbarBase *v8; // rcx
  __int64 v9; // rax
  CMenuToolbarBase *v10; // rcx
  void *v12; // [rsp+30h] [rbp-48h] BYREF
  _BYTE v13[8]; // [rsp+38h] [rbp-40h] BYREF

  v3 = *((_DWORD *)this + 58);
  v5 = 1;
  if ( (v3 & 0x20000) == 0 )
    goto LABEL_41;
  switch ( a2->message )
  {
    case 0x7Bu:
      if ( (v3 & 2) != 0
        && (int)CMenuBand::QueryService(
                  (CMenuBand *)((char *)this - 56),
                  (const struct _GUID *)&SID_SMenuBandBottomSelected,
                  &GUID_ea5f2d61_e008_11cf_99cb_00c04fd64497,
                  &v12) >= 0 )
      {
        (*(void (__fastcall **)(void *, __int64, _QWORD, WPARAM, LPARAM, _BYTE *))(*(_QWORD *)v12 + 24LL))(
          v12,
          0xFFFFLL,
          a2->message,
          a2->wParam,
          a2->lParam,
          v13);
        v5 = 0;
        (*(void (__fastcall **)(void *))(*(_QWORD *)v12 + 16LL))(v12);
      }
      break;
    case 0x100u:
LABEL_28:
      if ( (*((_BYTE *)this + 232) & 2) != 0 )
      {
        if ( a2->wParam != 9 )
        {
          TranslateMessage(a2);
          DispatchMessageW(a2);
        }
        v5 = 0;
      }
      else if ( a2->wParam == 18 )
      {
        v9 = *((_QWORD *)this + 21);
        if ( v9 )
          *(_DWORD *)(v9 + 12) = 0;
        v10 = (CMenuToolbarBase *)*((_QWORD *)this + 14);
        if ( v10 )
          CMenuToolbarBase::SetKeyboardCue(v10);
        CMenuBand::_OnExpandChange((CMenuBand *)((char *)this - 104), 2u);
      }
      break;
    case 0x101u:
      *((_DWORD *)this + 58) = v3 & 0xFFBFFFFF;
      goto LABEL_28;
    case 0x102u:
      goto LABEL_28;
    case 0x104u:
      if ( (a2->lParam & 0x40000000) == 0 )
      {
        SendMessageW(*((HWND *)this + 9), 0x127u, 0x20002uLL, 0LL);
        if ( (*((_BYTE *)this + 232) & 2) != 0 )
          return v5;
        if ( a2->wParam == 18 )
        {
          v7 = *((_QWORD *)this + 21);
          if ( v7 )
          {
            *(_DWORD *)(v7 + 12) = 1;
            v8 = (CMenuToolbarBase *)*((_QWORD *)this + 14);
            if ( v8 )
              CMenuToolbarBase::SetKeyboardCue(v8);
          }
        }
      }
      break;
    case 0x105u:
      if ( a2->wParam == 18
        && (unsigned int)CMenuBand::_CanAutoExpand((CMenuBand *)((char *)this - 104))
        && (*((_BYTE *)this + 236) & 1) != 0 )
      {
        CMenuBand::_OnExpandChange((CMenuBand *)((char *)this - 104), 2u);
        CMenuBand::_UIActivateIOAndHandleExpand((CMenuBand *)((char *)this - 104), 0, 0LL, 1);
        v5 = 0;
      }
      else if ( (*((_BYTE *)this + 232) & 2) != 0 )
      {
        v5 = 0;
      }
      *((_DWORD *)this + 58) &= ~0x400000u;
      break;
    case 0x106u:
      if ( (*((_BYTE *)GetMessageFilter() + 520) & 0x10) != 0 )
        v5 = CMenuBand::_OnSysChar((CMenuBand *)((char *)this - 104), a2, 1) != 0;
      break;
    default:
      v6 = *((_QWORD *)this + 21);
      if ( v6 && !*(_QWORD *)(v6 + 32) )
        v5 = CMenuBand::_ProcessMenuPaneMessages((CMenuBand *)((char *)this - 104), a2);
      break;
  }
LABEL_41:
  if ( (*((_BYTE *)this + 232) & 2) == 0 && v5 )
    return (unsigned int)-2147467259;
  return v5;
}
