/*
 * XREFs of ?_EnableApply@CFolderCustomize@@AEAAXPEAUHWND__@@@Z
 * Callers:
 *     ?_ChangeFolderIcon@CFolderCustomize@@AEAAXPEAUHWND__@@@Z
 *     ?_HandleWMCommand@CFolderCustomize@@AEAAHPEAUHWND__@@GG0@Z
 * Callees:
 *     <none>
 */

void __fastcall CFolderCustomize::_EnableApply(CFolderCustomize *this, HWND a2)
{
  HWND Parent; // rax

  Parent = GetParent(a2);
  SendMessageW(Parent, 0x468u, (WPARAM)a2, 0LL);
}
