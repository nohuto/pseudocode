/*
 * XREFs of ?OnLauncherVisibilityChanged@CompactOverlayManager@@UEAAJH@Z @ 0x180055520
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002DD6C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?UpdateElevatedZOrder@CompactOverlayManager@@AEAAJXZ @ 0x18005556C (-UpdateElevatedZOrder@CompactOverlayManager@@AEAAJXZ.c)
 */

__int64 __fastcall CompactOverlayManager::OnLauncherVisibilityChanged(CompactOverlayManager *this, int a2)
{
  CompactOverlayManager *v2; // rcx
  int updated; // eax
  unsigned int v4; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v2 = (CompactOverlayManager *)((char *)this - 104);
  *((_BYTE *)v2 + 720) = a2 != 0;
  updated = CompactOverlayManager::UpdateElevatedZOrder(v2);
  v4 = updated;
  if ( updated >= 0 )
    return 0LL;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x17E,
    (int)"shell\\twinui\\compactoverlay\\lib\\manager\\compactoverlaymanager.cpp",
    (const char *)(unsigned int)updated);
  return v4;
}
