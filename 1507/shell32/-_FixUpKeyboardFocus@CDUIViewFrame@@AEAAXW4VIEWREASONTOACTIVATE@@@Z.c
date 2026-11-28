/*
 * XREFs of ?_FixUpKeyboardFocus@CDUIViewFrame@@AEAAXW4VIEWREASONTOACTIVATE@@@Z @ 0x1800676AC
 * Callers:
 *     ?_PerformPendingActivate@CDUIViewFrame@@AEAAJW4VIEWREASONTOACTIVATE@@@Z @ 0x180067560 (-_PerformPendingActivate@CDUIViewFrame@@AEAAJW4VIEWREASONTOACTIVATE@@@Z.c)
 * Callees:
 *     ?_SetFocusToFirstTabStopElement@CDUIViewFrame@@AEAAXPEAVElement@DirectUI@@@Z @ 0x18006773C (-_SetFocusToFirstTabStopElement@CDUIViewFrame@@AEAAXPEAVElement@DirectUI@@@Z.c)
 *     ?DUI_WalkIUnknownElements@@YAXPEAVElement@DirectUI@@P6AXPEAUIUnknown@@_J@Z2@Z @ 0x1800974C0 (-DUI_WalkIUnknownElements@@YAXPEAVElement@DirectUI@@P6AXPEAUIUnknown@@_J@Z2@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

void __fastcall CDUIViewFrame::_FixUpKeyboardFocus(struct DirectUI::Element **a1, int a2)
{
  struct DirectUI::Element *v3; // rdx
  __int64 v4; // rcx
  DirectUI::Element *v5; // rcx
  unsigned int v6; // esi
  __int64 v7; // rax
  __int64 v8; // [rsp+30h] [rbp-40h] BYREF
  __int64 v9; // [rsp+38h] [rbp-38h]
  int v10; // [rsp+50h] [rbp-20h]
  char v11; // [rsp+54h] [rbp-1Ch]
  __int64 v12; // [rsp+58h] [rbp-18h] BYREF

  if ( a2 )
  {
    if ( a2 == 3 )
    {
      v9 = 0LL;
      v4 = *(_QWORD *)DirectUI::Element::KeyboardNavigate(&v12);
      v8 = 0LL;
      v9 = v4;
      v5 = a1[18];
      v10 = 9;
      v11 = 1;
      DirectUI::Element::FireEvent(v5, (struct DirectUI::Event *)&v8, 1, 0);
    }
    else
    {
      v6 = 1;
      if ( a2 == 1 )
        v6 = 3;
      DirectUI::NavReference::Init((DirectUI::NavReference *)&v8, a1[15], 0LL);
      v7 = (*(__int64 (__fastcall **)(struct DirectUI::Element *, _QWORD, _QWORD, __int64 *, int))(*(_QWORD *)a1[15]
                                                                                                 + 152LL))(
             a1[15],
             0LL,
             v6,
             &v8,
             1);
      if ( v7 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 168LL))(v7);
    }
  }
  else
  {
    LODWORD(v12) = 0;
    DUI_WalkIUnknownElements(
      a1[15],
      (void (*)(struct IUnknown *, __int64))CDUIViewFrame::_SeeIfUnknownWantsFocus,
      (__int64)&v12);
    if ( !(_DWORD)v12 )
    {
      v3 = a1[18];
      if ( !v3 )
        v3 = a1[15];
      CDUIViewFrame::_SetFocusToFirstTabStopElement((CDUIViewFrame *)a1, v3);
    }
  }
}
