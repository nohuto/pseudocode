/*
 * XREFs of ?_FixUpKeyboardFocus@CDUIViewFrame@@AEAAXW4VIEWREASONTOACTIVATE@@@Z
 * Callers:
 *     ?_PerformPendingActivate@CDUIViewFrame@@AEAAJW4VIEWREASONTOACTIVATE@@@Z
 * Callees:
 *     ??0UID@@QEAA@P6A?AV0@XZ@Z
 *     ?_SetFocusToFirstTabStopElement@CDUIViewFrame@@AEAAXPEAVElement@DirectUI@@@Z
 *     ?DUI_WalkIUnknownElements@@YAXPEAVElement@DirectUI@@P6AXPEAUIUnknown@@_J@Z2@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall CDUIViewFrame::_FixUpKeyboardFocus(CDUIViewFrame *a1, int a2)
{
  struct DirectUI::Element *v4; // rcx
  struct DirectUI::Element *v5; // rdx
  unsigned int v6; // esi
  __int64 v7; // rcx
  __int64 v8; // r8
  __int64 v9; // rdx
  __int64 v10; // rax
  __int128 v11; // [rsp+30h] [rbp-48h] BYREF
  __int64 v12; // [rsp+40h] [rbp-38h]
  int v13; // [rsp+50h] [rbp-28h]
  char v14; // [rsp+54h] [rbp-24h]
  __int64 v15; // [rsp+58h] [rbp-20h] BYREF

  if ( a2 )
  {
    v6 = 3;
    if ( a2 == 3 )
    {
      *((_QWORD *)&v11 + 1) = 0LL;
      UID::UID((UID *)&v15, (__int64 (__fastcall *)(char *))DirectUI::Element::KeyboardNavigate);
      v7 = *((_QWORD *)a1 + 19);
      LOBYTE(v8) = 1;
      v14 = 1;
      *((_QWORD *)&v11 + 1) = v15;
      *(_QWORD *)&v11 = 0LL;
      v13 = 9;
      DirectUI::Element::FireEvent(v7, (__int64)&v11, v8, 0LL);
    }
    else
    {
      v9 = *((_QWORD *)a1 + 16);
      v12 = 0LL;
      v11 = 0LL;
      DirectUI::NavReference::Init((__int64)&v11, v9, 0LL);
      if ( a2 != 1 )
      {
        v6 = 1;
      }
      v10 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, __int128 *, int))(**((_QWORD **)a1 + 16) + 152LL))(
              *((_QWORD *)a1 + 16),
              0LL,
              v6,
              &v11,
              1);
      if ( v10 )
      {
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 168LL))(v10);
      }
    }
  }
  else
  {
    v4 = (struct DirectUI::Element *)*((_QWORD *)a1 + 16);
    LODWORD(v15) = 0;
    DUI_WalkIUnknownElements(
      v4,
      (void (__fastcall *)(char *, __int64))CDUIViewFrame::_SeeIfUnknownWantsFocus,
      (__int64)&v15);
    if ( !(_DWORD)v15 )
    {
      v5 = (struct DirectUI::Element *)*((_QWORD *)a1 + 19);
      if ( !v5 )
      {
        v5 = (struct DirectUI::Element *)*((_QWORD *)a1 + 16);
      }
      CDUIViewFrame::_SetFocusToFirstTabStopElement(a1, v5);
    }
  }
}
