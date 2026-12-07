/*
 * XREFs of ?CanSortView@CDefView@@UEAAHXZ
 * Callers:
 *     ?_InitSortByMenu@CDefView@@AEAAHPEAUHMENU__@@@Z
 * Callees:
 *     ?_IsViewStacked@CDefView@@AEAAHXZ
 *     ?IsFolderViewCapabilitySupported@CDefView@@AEAAHW4FOLDER_VIEW_CAPABILITY@@@Z
 */

_BOOL8 __fastcall CDefView::CanSortView(CDefView *this)
{
  __int64 v1; // rcx

  return !(unsigned int)CDefView::_IsViewStacked((CDefView *)((char *)this - 416))
      && (unsigned int)CDefView::IsFolderViewCapabilitySupported(v1, 0);
}
