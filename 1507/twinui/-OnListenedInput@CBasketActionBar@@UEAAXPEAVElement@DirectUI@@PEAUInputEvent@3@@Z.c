/*
 * XREFs of ?OnListenedInput@CBasketActionBar@@UEAAXPEAVElement@DirectUI@@PEAUInputEvent@3@@Z @ 0x180432330
 * Callers:
 *     <none>
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?OnListenedInput@CUNCBar@@UEAAXPEAVElement@DirectUI@@PEAUInputEvent@3@@Z @ 0x1804323E0 (-OnListenedInput@CUNCBar@@UEAAXPEAVElement@DirectUI@@PEAUInputEvent@3@@Z.c)
 */

void __fastcall CBasketActionBar::OnListenedInput(
        struct DirectUI::Element **this,
        struct DirectUI::Element *a2,
        struct DirectUI::InputEvent *a3)
{
  struct DirectUI::Element *v6; // r15
  struct DirectUI::Element *v7; // r14
  __int64 v8; // rdi
  __int64 v9; // rbx

  CUNCBar::OnListenedInput((CUNCBar *)this, a2, a3);
  v6 = this[10];
  if ( a2 == v6 && *((_DWORD *)a3 + 4) == 3 && *((_DWORD *)a3 + 3) <= 1u && *((_DWORD *)a3 + 5) == 1 )
  {
    v7 = this[103];
    if ( v7 )
    {
      v8 = *(_QWORD *)v7;
      v9 = (*(__int64 (__fastcall **)(struct DirectUI::Element *))(*(_QWORD *)v6 + 360LL))(v6);
      (*(void (__fastcall **)(struct DirectUI::Element *, _QWORD, __int64))(v8 + 88))(
        v7,
        *((unsigned int *)a3 + 10),
        v9);
    }
  }
}
