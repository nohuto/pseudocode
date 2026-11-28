/*
 * XREFs of ?NotifyInputEvent@CTileRearrangeEngine@@UEAAJPEAUInputEvent@DirectUI@@@Z @ 0x1802F7370
 * Callers:
 *     <none>
 * Callees:
 *     ?Assign@?$CSafeElementPtr@VElement@DirectUI@@@@QEAAJPEAVElement@DirectUI@@@Z @ 0x1801104EC (-Assign@-$CSafeElementPtr@VElement@DirectUI@@@@QEAAJPEAVElement@DirectUI@@@Z.c)
 *     ?Unassign@?$CSafeElementPtr@VElement@DirectUI@@@@QEAAXXZ @ 0x180110540 (-Unassign@-$CSafeElementPtr@VElement@DirectUI@@@@QEAAXXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??$element_interface_cast@UIGridElement@@@@YAPEAUIGridElement@@PEAVElement@DirectUI@@@Z @ 0x1802CBE10 (--$element_interface_cast@UIGridElement@@@@YAPEAUIGridElement@@PEAVElement@DirectUI@@@Z.c)
 *     ?_OnKeyboardRearrangeEvent@CTileRearrangeEngine@@AEAAXPEAUKeyboardEvent@DirectUI@@@Z @ 0x1802FAEE4 (-_OnKeyboardRearrangeEvent@CTileRearrangeEngine@@AEAAXPEAUKeyboardEvent@DirectUI@@@Z.c)
 *     ?_RaiseUiaDragEvents@CTileRearrangeEngine@@AEAAXH@Z @ 0x1802FB658 (-_RaiseUiaDragEvents@CTileRearrangeEngine@@AEAAXH@Z.c)
 *     ?_SetHasUIARearrangingName@CTileRearrangeEngine@@AEAAJPEAVElement@DirectUI@@_N@Z @ 0x1802FB7B0 (-_SetHasUIARearrangingName@CTileRearrangeEngine@@AEAAJPEAVElement@DirectUI@@_N@Z.c)
 */

__int64 __fastcall CTileRearrangeEngine::NotifyInputEvent(CTileRearrangeEngine *this, struct DirectUI::InputEvent *a2)
{
  __int64 v4; // rax
  __int64 v5; // rax
  __int64 v6; // rdx
  __int64 v7; // rdi
  DirectUI::Element *v8; // rax
  int v9; // edx
  struct DirectUI::Element *v10; // rdx
  bool v11; // zf

  if ( *(_QWORD *)((char *)a2 + 12) == 0x100000001LL )
  {
    v4 = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 3) + 48LL))(*((_QWORD *)this + 3));
    v5 = element_interface_cast<IGridElement>(v4);
    v7 = v5;
    if ( v5 )
    {
      if ( (*(unsigned __int8 (__fastcall **)(__int64))(*(_QWORD *)v5 + 40LL))(v5)
        && *((_DWORD *)a2 + 5) == 3
        && *((_DWORD *)this + 64) == -1
        && (unsigned __int16)(*((_WORD *)a2 + 16) - 37) <= 3u
        && (*((_BYTE *)a2 + 24) & 0xC) != 0
        && (*((_BYTE *)a2 + 24) & 0x30) != 0 )
      {
        (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 3) + 136LL))(*((_QWORD *)this + 3));
        CTileRearrangeEngine::_OnKeyboardRearrangeEvent(this, a2);
        return 0LL;
      }
      if ( (*(unsigned __int8 (__fastcall **)(__int64))(*(_QWORD *)v7 + 40LL))(v7)
        && *((_DWORD *)a2 + 5) == 3
        && *((_DWORD *)this + 64) == -1
        && (*((_BYTE *)a2 + 24) & 0xC) != 0
        && (*((_BYTE *)a2 + 24) & 0x30) != 0 )
      {
        if ( *((_BYTE *)this + 444) )
          return 0LL;
        (*(void (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 3) + 264LL))(*((_QWORD *)this + 3), 0LL);
        v8 = (DirectUI::Element *)(*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 3) + 48LL))(*((_QWORD *)this + 3));
        if ( CSafeElementPtr<DirectUI::Element>::Assign((__int64)this + 592, v8) >= 0 )
          CTileRearrangeEngine::_SetHasUIARearrangingName(this, *((struct DirectUI::Element **)this + 75), 1);
        *((_WORD *)this + 222) = 1;
        v9 = 20026;
LABEL_27:
        CTileRearrangeEngine::_RaiseUiaDragEvents(this, v9);
        return 0LL;
      }
    }
    if ( *((_DWORD *)a2 + 5) == 4
      && ((*((_BYTE *)a2 + 24) & 0xC) == 0 || (*((_BYTE *)a2 + 24) & 0x30) == 0)
      && *((_BYTE *)this + 444) )
    {
      LOBYTE(v6) = 1;
      (*(void (__fastcall **)(_QWORD, __int64))(**((_QWORD **)this + 3) + 264LL))(*((_QWORD *)this + 3), v6);
      v10 = (struct DirectUI::Element *)*((_QWORD *)this + 75);
      if ( v10 )
      {
        CTileRearrangeEngine::_SetHasUIARearrangingName(this, v10, 0);
        CSafeElementPtr<DirectUI::Element>::Unassign((__int64)this + 592);
      }
      v11 = *((_BYTE *)this + 445) == 0;
      *((_BYTE *)this + 444) = 0;
      if ( !v11 )
      {
        *((_BYTE *)this + 445) = 0;
        v9 = 20028;
        goto LABEL_27;
      }
    }
  }
  return 0LL;
}
