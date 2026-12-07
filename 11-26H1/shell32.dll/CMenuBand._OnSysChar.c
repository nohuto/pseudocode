/*
 * XREFs of ?_OnSysChar@CMenuBand@@AEAAJPEBUtagMSG@@H@Z
 * Callers:
 *     ?GetMsgFilterCB@CMenuBand@@QEAA_JPEAUtagMSG@@H@Z
 *     ?IsMenuMessage@CMenuBand@@UEAAJPEAUtagMSG@@@Z
 * Callees:
 *     ?PostPopup@CMenuToolbarBase@@QEAAXHHH@Z
 *     ?UIActivateIO@CMenuBand@@UEAAJHPEAUtagMSG@@@Z
 *     __security_check_cookie
 */

__int64 __fastcall CMenuBand::_OnSysChar(CMenuBand *this, const struct tagMSG *a2, int a3)
{
  int *v3; // rbx
  WPARAM wParam_low; // rdx
  int v7; // eax
  __int64 v9; // rcx
  CMenuBand **v10; // rcx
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
  {
    goto LABEL_6;
  }
  v9 = *((_QWORD *)this + 25);
  LODWORD(lParam) = 0;
  if ( !v9 )
  {
    goto LABEL_6;
  }
  *((_QWORD *)this + 29) = v9;
  if ( !(unsigned int)SendMessageW(*(HWND *)(v9 + 16), 0x45Au, wParam_low, (LPARAM)&lParam) )
  {
    goto LABEL_6;
  }
  CMenuBand::UIActivateIO((CMenuBand *)((char *)this + 24), 1, 0LL);
  v10 = (CMenuBand **)*((_QWORD *)this + 29);
  if ( v10 )
  {
    CMenuToolbarBase::PostPopup(v10, lParam, (const struct _GUID *)1, 1u);
  }
  return 0LL;
}
