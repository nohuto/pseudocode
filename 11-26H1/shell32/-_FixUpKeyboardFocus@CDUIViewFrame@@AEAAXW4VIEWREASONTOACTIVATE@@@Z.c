/*
 * XREFs of ?_FixUpKeyboardFocus@CDUIViewFrame@@AEAAXW4VIEWREASONTOACTIVATE@@@Z @ 0x1800FD46C
 * Callers:
 *     ?_PerformPendingActivate@CDUIViewFrame@@AEAAJW4VIEWREASONTOACTIVATE@@@Z @ 0x1800FD278 (-_PerformPendingActivate@CDUIViewFrame@@AEAAJW4VIEWREASONTOACTIVATE@@@Z.c)
 * Callees:
 *     ?DUI_WalkIUnknownElements@@YAXPEAVElement@DirectUI@@P6AXPEAUIUnknown@@_J@Z2@Z @ 0x1800A7D00 (-DUI_WalkIUnknownElements@@YAXPEAVElement@DirectUI@@P6AXPEAUIUnknown@@_J@Z2@Z.c)
 *     ?_SetFocusToFirstTabStopElement@CDUIViewFrame@@AEAAXPEAVElement@DirectUI@@@Z @ 0x1800FDD58 (-_SetFocusToFirstTabStopElement@CDUIViewFrame@@AEAAXPEAVElement@DirectUI@@@Z.c)
 *     ??0UID@@QEAA@P6A?AV0@XZ@Z @ 0x1801DC734 (--0UID@@QEAA@P6A-AV0@XZ@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall CDUIViewFrame::_FixUpKeyboardFocus(CDUIViewFrame *a1, int a2)
{
  struct DirectUI::Element *v4; // rcx
  struct DirectUI::Element *v5; // rdx
  unsigned int v6; // esi
  DirectUI::Element *v7; // rcx
  struct DirectUI::Element *v8; // rdx
  __int64 v9; // rax
  __int128 v10; // [rsp+30h] [rbp-48h] BYREF
  __int64 v11; // [rsp+40h] [rbp-38h]
  int v12; // [rsp+50h] [rbp-28h]
  char v13; // [rsp+54h] [rbp-24h]
  __int64 v14; // [rsp+58h] [rbp-20h] BYREF

  if ( a2 )
  {
    v6 = 3;
    if ( a2 == 3 )
    {
      *((_QWORD *)&v10 + 1) = 0LL;
      UID::UID((UID *)&v14, DirectUI::Element::KeyboardNavigate);
      v7 = (DirectUI::Element *)*((_QWORD *)a1 + 19);
      v13 = 1;
      *((_QWORD *)&v10 + 1) = v14;
      *(_QWORD *)&v10 = 0LL;
      v12 = 9;
      DirectUI::Element::FireEvent(v7, (struct DirectUI::Event *)&v10, 1, 0);
    }
    else
    {
      v8 = (struct DirectUI::Element *)*((_QWORD *)a1 + 16);
      v11 = 0LL;
      v10 = 0LL;
      DirectUI::NavReference::Init((DirectUI::NavReference *)&v10, v8, 0LL);
      if ( a2 != 1 )
        v6 = 1;
      v9 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, __int128 *, int))(**((_QWORD **)a1 + 16) + 152LL))(
             *((_QWORD *)a1 + 16),
             0LL,
             v6,
             &v10,
             1);
      if ( v9 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 168LL))(v9);
    }
  }
  else
  {
    v4 = (struct DirectUI::Element *)*((_QWORD *)a1 + 16);
    LODWORD(v14) = 0;
    DUI_WalkIUnknownElements(
      v4,
      (void (__fastcall *)(char *, __int64))CDUIViewFrame::_SeeIfUnknownWantsFocus,
      (__int64)&v14);
    if ( !(_DWORD)v14 )
    {
      v5 = (struct DirectUI::Element *)*((_QWORD *)a1 + 19);
      if ( !v5 )
        v5 = (struct DirectUI::Element *)*((_QWORD *)a1 + 16);
      CDUIViewFrame::_SetFocusToFirstTabStopElement(a1, v5);
    }
  }
}
