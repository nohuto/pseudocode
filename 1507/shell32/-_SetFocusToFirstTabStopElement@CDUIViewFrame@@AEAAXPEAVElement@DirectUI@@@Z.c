/*
 * XREFs of ?_SetFocusToFirstTabStopElement@CDUIViewFrame@@AEAAXPEAVElement@DirectUI@@@Z @ 0x18006773C
 * Callers:
 *     ?_FixUpKeyboardFocus@CDUIViewFrame@@AEAAXW4VIEWREASONTOACTIVATE@@@Z @ 0x1800676AC (-_FixUpKeyboardFocus@CDUIViewFrame@@AEAAXW4VIEWREASONTOACTIVATE@@@Z.c)
 * Callees:
 *     ?SetKeyFocus@CDUIView@@UEAAXXZ @ 0x18001E9B0 (-SetKeyFocus@CDUIView@@UEAAXXZ.c)
 *     ?_FixupCrossDUIViewFocus@CDUIViewFrame@@AEAAXXZ @ 0x180067470 (-_FixupCrossDUIViewFocus@CDUIViewFrame@@AEAAXXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

void __fastcall CDUIViewFrame::_SetFocusToFirstTabStopElement(CDUIViewFrame *this, struct DirectUI::Element *a2)
{
  struct DirectUI::Element *v2; // rdi
  void (__fastcall *v4)(CDUIView *); // rbx
  __int64 v5; // rax
  HWND v6; // rax
  _BYTE v7[24]; // [rsp+30h] [rbp-28h] BYREF

  v2 = a2;
  if ( a2 != *((struct DirectUI::Element **)this + 18) )
  {
    DirectUI::NavReference::Init((DirectUI::NavReference *)v7, a2, 0LL);
    v5 = (*(__int64 (__fastcall **)(struct DirectUI::Element *, _QWORD, __int64, _BYTE *, int))(*(_QWORD *)v2 + 152LL))(
           v2,
           0LL,
           3LL,
           v7,
           3);
    v2 = (struct DirectUI::Element *)v5;
    if ( !v5 )
    {
      v6 = (HWND)(*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 15) + 360LL))(*((_QWORD *)this + 15));
      SetFocus(v6);
      goto LABEL_4;
    }
    v4 = *(void (__fastcall **)(CDUIView *))(*(_QWORD *)v5 + 168LL);
    goto LABEL_7;
  }
  v4 = *(void (__fastcall **)(CDUIView *))(*(_QWORD *)a2 + 168LL);
  if ( v4 != CDUIView::SetKeyFocus )
  {
LABEL_7:
    v4(v2);
    goto LABEL_4;
  }
  CDUIView::SetKeyFocus(a2);
LABEL_4:
  CDUIViewFrame::_FixupCrossDUIViewFocus(this);
}
