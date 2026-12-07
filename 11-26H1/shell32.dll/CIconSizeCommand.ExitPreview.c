/*
 * XREFs of ?ExitPreview@CIconSizeCommand@@QEAAJW4ICON_SIZE_EXIT_PREVIEW_ACTION@@@Z
 * Callers:
 *     ?CancelPreview@CSelectIconSizeCommand@@UEAAJPEAUIShellItemArray@@@Z
 *     ?Invoke@CSelectIconSizeCommand@@UEAAJPEAUIShellItemArray@@PEAUIBindCtx@@@Z
 * Callees:
 *     ?_SetViewModeAndIconSizeForSite@@YAJPEAUIUnknown@@W4FOLDERVIEWMODE@@H@Z
 */

__int64 __fastcall CIconSizeCommand::ExitPreview(__int64 a1, int a2)
{
  if ( *(_BYTE *)(a1 + 80) )
  {
    *(_BYTE *)(a1 + 80) = 0;
    if ( a2 == 1 )
    {
      _SetViewModeAndIconSizeForSite(*(struct IUnknown **)(a1 + 8), *(_DWORD *)(a1 + 84), *(_DWORD *)(a1 + 88));
    }
  }
  return 0LL;
}
