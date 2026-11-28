/*
 * XREFs of ?_SelfLayoutDoLayout@CSubView@@EEAAXHH@Z @ 0x18011E1E0
 * Callers:
 *     <none>
 * Callees:
 *     ?UpdateLayout@CTileView@@UEAAJW4GRID_DUI_LAYOUT_EVENT@@@Z @ 0x180118C70 (-UpdateLayout@CTileView@@UEAAJW4GRID_DUI_LAYOUT_EVENT@@@Z.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

void __fastcall CSubView::_SelfLayoutDoLayout(CSubView *this, unsigned int a2, unsigned int a3)
{
  struct DirectUI::Layout *Layout; // rdi
  DirectUI::Value *v7; // rcx
  __int64 v8; // rbx
  unsigned int v9; // esi
  __int64 (__fastcall *v10)(__int64, int); // rdi
  struct DirectUI::Value *v11; // [rsp+40h] [rbp+8h] BYREF

  v11 = 0LL;
  Layout = DirectUI::Element::GetLayout(this, &v11);
  (**(void (__fastcall ***)(struct DirectUI::Layout *, CSubView *, _QWORD, _QWORD))Layout)(Layout, this, a2, a3);
  v7 = v11;
  if ( v11 )
  {
    v11 = 0LL;
    DirectUI::Value::Release(v7);
  }
  v8 = *((_QWORD *)this + 24);
  if ( v8 )
  {
    v9 = *((_DWORD *)this + 50);
    *((_DWORD *)this + 50) = 0;
    v10 = *(__int64 (__fastcall **)(__int64, int))(*(_QWORD *)v8 + 96LL);
    if ( v10 == CTileView::UpdateLayout )
      CTileView::UpdateLayout(v8, v9);
    else
      v10(v8, v9);
  }
}
