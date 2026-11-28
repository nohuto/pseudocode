/*
 * XREFs of ?DragStarted@CMultitaskingViewElementBase@@UEAAXPEAUIUnknown@@@Z @ 0x180393730
 * Callers:
 *     ?DragStarted@CSwitchItemElement@@UEAAXPEAUIUnknown@@@Z @ 0x180392D60 (-DragStarted@CSwitchItemElement@@UEAAXPEAUIUnknown@@@Z.c)
 *     ?DragStarted@CVirtualDesktopItemElement@@UEAAXPEAUIUnknown@@@Z @ 0x18039C2F0 (-DragStarted@CVirtualDesktopItemElement@@UEAAXPEAUIUnknown@@@Z.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

void __fastcall CMultitaskingViewElementBase::DragStarted(CMultitaskingViewElementBase *this, struct IUnknown *a2)
{
  _QWORD *v2; // rsi
  _QWORD *v4; // rbp

  v2 = (_QWORD *)*((_QWORD *)this + 1);
  v4 = &v2[*((_QWORD *)this + 2)];
  while ( v2 != v4 )
  {
    (*(void (__fastcall **)(_QWORD, struct IUnknown *))(*(_QWORD *)*v2 + 424LL))(*v2, a2);
    ++v2;
  }
}
