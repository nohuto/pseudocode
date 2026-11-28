/*
 * XREFs of ?OnDestroy@UIPicker@@UEAAXXZ @ 0x18043A380
 * Callers:
 *     <none>
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     RemoveWindowSubclass @ 0x1801C0238 (RemoveWindowSubclass.c)
 */

void __fastcall UIPicker::OnDestroy(UIPicker *this)
{
  HWND v2; // rax

  v2 = (HWND)(*(__int64 (__fastcall **)(UIPicker *))(*(_QWORD *)this + 360LL))(this);
  RemoveWindowSubclass(v2, UIPicker::s_UIPickerSubclassProc, 0LL);
  DirectUI::TouchHWNDElement::OnDestroy(this);
}
