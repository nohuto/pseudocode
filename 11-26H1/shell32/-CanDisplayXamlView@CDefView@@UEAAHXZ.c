/*
 * XREFs of ?CanDisplayXamlView@CDefView@@UEAAHXZ @ 0x1801DFCE0
 * Callers:
 *     ?_OnCreate@CDefView@@AEAA_JPEAUHWND__@@@Z @ 0x1801B1614 (-_OnCreate@CDefView@@AEAA_JPEAUHWND__@@@Z.c)
 * Callees:
 *     ?IsFolderViewCapabilitySupported@CDefView@@AEAAHW4FOLDER_VIEW_CAPABILITY@@@Z @ 0x18003F498 (-IsFolderViewCapabilitySupported@CDefView@@AEAAHW4FOLDER_VIEW_CAPABILITY@@@Z.c)
 */

_BOOL8 __fastcall CDefView::CanDisplayXamlView(CDefView *this)
{
  return (unsigned int)CDefView::IsFolderViewCapabilitySupported((__int64)this - 424, 3u) == 0;
}
