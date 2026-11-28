/*
 * XREFs of ?CanSortView@CDefView@@UEAAHXZ @ 0x18003EE20
 * Callers:
 *     ?_InitSortByMenu@CDefView@@AEAAHPEAUHMENU__@@@Z @ 0x180041794 (-_InitSortByMenu@CDefView@@AEAAHPEAUHMENU__@@@Z.c)
 * Callees:
 *     ?_IsViewStacked@CDefView@@AEAAHXZ @ 0x18003EE54 (-_IsViewStacked@CDefView@@AEAAHXZ.c)
 *     ?IsFolderViewCapabilitySupported@CDefView@@AEAAHW4FOLDER_VIEW_CAPABILITY@@@Z @ 0x18003F498 (-IsFolderViewCapabilitySupported@CDefView@@AEAAHW4FOLDER_VIEW_CAPABILITY@@@Z.c)
 */

_BOOL8 __fastcall CDefView::CanSortView(CDefView *this)
{
  __int64 v1; // rcx

  return !(unsigned int)CDefView::_IsViewStacked((CDefView *)((char *)this - 416))
      && (unsigned int)CDefView::IsFolderViewCapabilitySupported(v1, 0LL);
}
