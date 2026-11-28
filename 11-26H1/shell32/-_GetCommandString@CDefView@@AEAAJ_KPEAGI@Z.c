/*
 * XREFs of ?_GetCommandString@CDefView@@AEAAJ_KPEAGI@Z @ 0x1801B0260
 * Callers:
 *     ?_OnGetCommandString@CDVBackgrndHMENU@@MEAAJ_KIPEADI@Z @ 0x1801B01E0 (-_OnGetCommandString@CDVBackgrndHMENU@@MEAAJ_KIPEADI@Z.c)
 *     ?FireContextMenuTelemetryEvent@CDefView@@AEAAXPEAUHMENU__@@IPEAUIContextMenu@@PEAUIShellItemArray@@W4ContextMenuType@FileExplorerTelemetryCommon@@@Z @ 0x1803380F8 (-FireContextMenuTelemetryEvent@CDefView@@AEAAXPEAUHMENU__@@IPEAUIContextMenu@@PEAUIShellItemArra.c)
 * Callees:
 *     ?SHMapCmdIDToVerb@@YAJ_KIPEBUICIVERBTOIDMAP@@PEADI@Z @ 0x1801249B4 (-SHMapCmdIDToVerb@@YAJ_KIPEBUICIVERBTOIDMAP@@PEADI@Z.c)
 */

__int64 __fastcall CDefView::_GetCommandString(CDefView *this, const WCHAR *a2, char *a3, unsigned int a4)
{
  if ( a3 )
    *(_WORD *)a3 = 0;
  if ( (unsigned int)((_DWORD)a2 - 28672) > 0xFFF )
    return 2147500037LL;
  else
    return SHMapCmdIDToVerb(a2, 4, (const struct ICIVERBTOIDMAP *)&c_DefViewIDMAP, a3, a4);
}
