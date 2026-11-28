/*
 * XREFs of ?ExitPreview@CIconSizeCommand@@QEAAJW4ICON_SIZE_EXIT_PREVIEW_ACTION@@@Z @ 0x1802AB690
 * Callers:
 *     ?CancelPreview@CSelectIconSizeCommand@@UEAAJPEAUIShellItemArray@@@Z @ 0x1802AAF20 (-CancelPreview@CSelectIconSizeCommand@@UEAAJPEAUIShellItemArray@@@Z.c)
 *     ?Invoke@CSelectIconSizeCommand@@UEAAJPEAUIShellItemArray@@PEAUIBindCtx@@@Z @ 0x1802AC360 (-Invoke@CSelectIconSizeCommand@@UEAAJPEAUIShellItemArray@@PEAUIBindCtx@@@Z.c)
 * Callees:
 *     ?_SetViewModeAndIconSizeForSite@@YAJPEAUIUnknown@@W4FOLDERVIEWMODE@@H@Z @ 0x1802ACD10 (-_SetViewModeAndIconSizeForSite@@YAJPEAUIUnknown@@W4FOLDERVIEWMODE@@H@Z.c)
 */

__int64 __fastcall CIconSizeCommand::ExitPreview(__int64 a1, int a2)
{
  if ( *(_BYTE *)(a1 + 80) )
  {
    *(_BYTE *)(a1 + 80) = 0;
    if ( a2 == 1 )
      _SetViewModeAndIconSizeForSite(
        *(struct IUnknown **)(a1 + 8),
        *(enum FOLDERVIEWMODE *)(a1 + 84),
        *(_DWORD *)(a1 + 88));
  }
  return 0LL;
}
