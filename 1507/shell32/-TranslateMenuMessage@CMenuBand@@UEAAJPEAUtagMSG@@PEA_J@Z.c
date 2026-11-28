/*
 * XREFs of ?TranslateMenuMessage@CMenuBand@@UEAAJPEAUtagMSG@@PEA_J@Z @ 0x18005DF30
 * Callers:
 *     <none>
 * Callees:
 *     ?_OnActivate@CMenuBand@@AEAAXPEAUtagMSG@@@Z @ 0x180005C08 (-_OnActivate@CMenuBand@@AEAAXPEAUtagMSG@@@Z.c)
 *     ?_ProcessMenuPaneMessages@CMenuBand@@AEAAJPEBUtagMSG@@@Z @ 0x18005E280 (-_ProcessMenuPaneMessages@CMenuBand@@AEAAJPEBUtagMSG@@@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?IsMenuMessage@CMenuBand@@UEAAJPEAUtagMSG@@@Z @ 0x18053A980 (-IsMenuMessage@CMenuBand@@UEAAJPEAUtagMSG@@@Z.c)
 *     ?_OnSysChar@CMenuBand@@AEAAJPEBUtagMSG@@H@Z @ 0x18053C4E4 (-_OnSysChar@CMenuBand@@AEAAJPEBUtagMSG@@H@Z.c)
 *     ?_UIActivateIOAndHandleExpand@CMenuBand@@AEAAJHPEAUtagMSG@@H@Z @ 0x18053C7BC (-_UIActivateIOAndHandleExpand@CMenuBand@@AEAAJHPEAUtagMSG@@H@Z.c)
 */

__int64 __fastcall CMenuBand::TranslateMenuMessage(CMenuBand *this, struct tagMSG *a2, __int64 *a3)
{
  CMenuBandState **v3; // rdi
  unsigned int v7; // r14d
  __int64 v8; // rax
  unsigned int v9; // eax
  __int64 v11; // rcx
  __int64 v12; // rcx
  int v13; // ecx
  tagMSG Msg; // [rsp+20h] [rbp-68h] BYREF

  v3 = (CMenuBandState **)((char *)this - 104);
  ++*((_DWORD *)this - 10);
  v7 = 1;
  switch ( a2->message )
  {
    case 6u:
      CMenuBand::_OnActivate(v3, a2);
      break;
    case 0x106u:
      v9 = CMenuBand::_OnSysChar((CMenuBand *)v3, a2, 0);
      goto LABEL_11;
    case 0x112u:
      v13 = *((_DWORD *)this + 58);
      if ( (v13 & 2) == 0 && (a2->wParam & 0xFFF0) == 0xF100 )
      {
        if ( (v13 & 0x20) != 0 )
        {
          *((_DWORD *)this + 58) = v13 & 0xFFFFFFDF;
        }
        else if ( (v13 & 0x20000) != 0 )
        {
          CMenuBand::_UIActivateIOAndHandleExpand((CMenuBand *)v3, 1, 0LL, 1);
          while ( (*((_BYTE *)this + 232) & 2) != 0 )
          {
            if ( GetMessageW(&Msg, 0LL, 0, 0) && CMenuBand::IsMenuMessage(this, &Msg) )
            {
              TranslateMessage(&Msg);
              DispatchMessageW(&Msg);
            }
          }
          *a3 = 0LL;
          v7 = 0;
        }
      }
      break;
    case 0x117u:
      if ( (*((_BYTE *)this + 232) & 0x10) != 0 )
      {
        v12 = *((_QWORD *)this + 16);
        if ( v12 )
          a2->lParam = (unsigned __int16)SendMessageW(*(HWND *)(v12 + 16), 0x419u, *((int *)this + 10), 0LL) | (unsigned __int64)(WORD1(a2->lParam) << 16);
      }
      break;
    case 0x128u:
      v11 = *((_QWORD *)this + 21);
      if ( v11 && WORD1(a2->wParam) == 2 )
        *(_DWORD *)(v11 + 12) = LOWORD(a2->wParam) == 2;
      break;
    default:
      if ( a2->message == g_nMBActivate )
        CMenuBand::_OnActivate(v3, a2);
      v8 = *((_QWORD *)this + 21);
      if ( v8 && *(_QWORD *)(v8 + 32) )
      {
        v9 = CMenuBand::_ProcessMenuPaneMessages((CMenuBand *)v3, a2);
LABEL_11:
        v7 = v9;
      }
      break;
  }
  if ( (int)--*((_DWORD *)v3 + 16) <= 0 )
    (*((void (__fastcall **)(CMenuBandState **, __int64))*v3 + 5))(v3, 1LL);
  return v7;
}
