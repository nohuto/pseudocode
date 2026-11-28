/*
 * XREFs of ?_OnSysChar@CMenuBand@@AEAAJPEBUtagMSG@@H@Z @ 0x1801F1B18
 * Callers:
 *     ?IsMenuMessage@CMenuBand@@UEAAJPEAUtagMSG@@@Z @ 0x1801B6870 (-IsMenuMessage@CMenuBand@@UEAAJPEAUtagMSG@@@Z.c)
 *     ?GetMsgFilterCB@CMenuBand@@QEAA_JPEAUtagMSG@@H@Z @ 0x180555724 (-GetMsgFilterCB@CMenuBand@@QEAA_JPEAUtagMSG@@H@Z.c)
 * Callees:
 *     ?UIActivateIO@CMenuBand@@UEAAJHPEAUtagMSG@@@Z @ 0x180241710 (-UIActivateIO@CMenuBand@@UEAAJHPEAUtagMSG@@@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?PostPopup@CMenuToolbarBase@@QEAAXHHH@Z @ 0x1805656F8 (-PostPopup@CMenuToolbarBase@@QEAAXHHH@Z.c)
 */

__int64 __fastcall CMenuBand::_OnSysChar(CMenuBand *this, const struct tagMSG *a2, int a3)
{
  int *v3; // rbx
  WPARAM wParam_low; // rdx
  int v7; // eax
  __int64 v9; // rcx
  CMenuToolbarBase *v10; // rcx
  LPARAM lParam; // [rsp+20h] [rbp-18h] BYREF

  v3 = (int *)((char *)this + 336);
  if ( !a3 && (*v3 & 0x2000) != 0 )
  {
    *v3 &= ~0x2000u;
    return 1LL;
  }
  wParam_low = LOWORD(a2->wParam);
  v7 = *v3;
  if ( (_WORD)wParam_low == 32 )
  {
    *v3 = v7 | 0x20;
LABEL_6:
    *v3 &= ~0x2000u;
    *v3 |= a3 != 0 ? 0x2000 : 0;
    return 1LL;
  }
  if ( (v7 & 0x10) != 0 )
    goto LABEL_6;
  v9 = *((_QWORD *)this + 25);
  LODWORD(lParam) = 0;
  if ( !v9 )
    goto LABEL_6;
  *((_QWORD *)this + 29) = v9;
  if ( !(unsigned int)SendMessageW(*(HWND *)(v9 + 16), 0x45Au, wParam_low, (LPARAM)&lParam) )
    goto LABEL_6;
  CMenuBand::UIActivateIO((CMenuBand *)((char *)this + 24), 1, 0LL);
  v10 = (CMenuToolbarBase *)*((_QWORD *)this + 29);
  if ( v10 )
    CMenuToolbarBase::PostPopup(v10, lParam, 1, 1);
  return 0LL;
}
