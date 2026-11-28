/*
 * XREFs of ?_OnGroupHeaderReceivedFocus@CTileView@@AEAAXPEAUGridGroupHeaderReceivedFocusEvent@@@Z @ 0x1802D6D20
 * Callers:
 *     ?OnListenedEvent@CTileView@@UEAAXPEAVElement@DirectUI@@PEAUEvent@3@@Z @ 0x18011B920 (-OnListenedEvent@CTileView@@UEAAXPEAVElement@DirectUI@@PEAUEvent@3@@Z.c)
 * Callees:
 *     ?_GetCurrentContent@CTileView@@AEBAPEAVCGridContent@@XZ @ 0x18011BE04 (-_GetCurrentContent@CTileView@@AEBAPEAVCGridContent@@XZ.c)
 *     ?_DeselectItems@CTileView@@AEAAXXZ @ 0x18011C490 (-_DeselectItems@CTileView@@AEAAXXZ.c)
 *     ?Release@CValuePtr@@QEAAXXZ @ 0x180131D68 (-Release@CValuePtr@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?GetElementBounds@DuiExtensions@@YA?AUCRect@Geometry@@PEAVElement@DirectUI@@@Z @ 0x1802F3F34 (-GetElementBounds@DuiExtensions@@YA-AUCRect@Geometry@@PEAVElement@DirectUI@@@Z.c)
 *     ?DUI_MapElementRect@@YAXPEAVElement@DirectUI@@0W4DUI_COORDINATES_SYSTEM@@PEBUtagRECT@@PEAU4@@Z @ 0x180547120 (-DUI_MapElementRect@@YAXPEAVElement@DirectUI@@0W4DUI_COORDINATES_SYSTEM@@PEBUtagRECT@@PEAU4@@Z.c)
 */

void __fastcall CTileView::_OnGroupHeaderReceivedFocus(HWND *this, struct GridGroupHeaderReceivedFocusEvent *a2)
{
  DirectUI::Element *v4; // rbx
  const struct tagSIZE *Extent; // rax
  struct CGridContent *CurrentContent; // rax
  __int64 v7; // r8
  int v8; // r13d
  int *v9; // rax
  int v10; // r12d
  bool v11; // zf
  HWND v12; // rax
  struct DirectUI::Value *v13; // [rsp+30h] [rbp-30h] BYREF
  _BYTE v14[8]; // [rsp+38h] [rbp-28h] BYREF
  unsigned int v15; // [rsp+40h] [rbp-20h] BYREF
  int v16; // [rsp+48h] [rbp-18h]

  if ( CTileView::_GetCurrentContent((CTileView *)this) )
  {
    CTileView::_DeselectItems(this);
    v4 = (DirectUI::Element *)*((_QWORD *)a2 + 4);
    v13 = 0LL;
    DuiExtensions::GetElementBounds(&v15, v4);
    Extent = DirectUI::Element::GetExtent(v4, &v13);
    v16 = v15 + Extent->cx;
    CurrentContent = CTileView::_GetCurrentContent((CTileView *)this);
    DUI_MapElementRect(v4, CurrentContent, v7, &v15, &v15);
    v8 = (*((__int64 (__fastcall **)(char *))this[1] + 16))((char *)this + 8);
    v9 = (int *)(*((__int64 (__fastcall **)(char *, _BYTE *))this[1] + 14))((char *)this + 8, v14);
    v10 = *v9;
    if ( (int)(v16 - v15) <= *v9 )
    {
      if ( v8 <= (int)v15 )
      {
        if ( v10 + v8 >= v16 )
        {
LABEL_11:
          *((_BYTE *)a2 + 16) = 1;
          CValuePtr::Release(&v13);
          return;
        }
        (*((void (__fastcall **)(char *, _QWORD))this[2] + 10))((char *)this + 16, (unsigned int)(v16 - v10));
LABEL_10:
        *((_BYTE *)a2 + 40) = 1;
        goto LABEL_11;
      }
      v12 = this[2];
    }
    else
    {
      v11 = (*((unsigned __int8 (__fastcall **)(char *))this[4] + 10))((char *)this + 32) == 0;
      v12 = this[2];
      if ( !v11 )
      {
        (*((void (__fastcall **)(char *, _QWORD))v12 + 10))((char *)this + 16, (unsigned int)(v16 - v10));
        goto LABEL_10;
      }
    }
    (*((void (__fastcall **)(char *, _QWORD))v12 + 10))((char *)this + 16, v15);
    goto LABEL_10;
  }
}
