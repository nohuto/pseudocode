/*
 * XREFs of ?ComputeTelemetryData@ContextMenuActionDetails@FileExplorerTelemetry@@MEAAXXZ @ 0x180273BC0
 * Callers:
 *     <none>
 * Callees:
 *     ContextMenu_GetCommandStringVerb @ 0x1800ADDD4 (ContextMenu_GetCommandStringVerb.c)
 */

void __fastcall FileExplorerTelemetry::ContextMenuActionDetails::ComputeTelemetryData(
        FileExplorerTelemetry::ContextMenuActionDetails *this)
{
  CDefFolderMenu *v2; // rcx
  unsigned int v3; // edx

  if ( *((_DWORD *)this + 48) )
  {
    if ( GetMenuDefaultItem(*((HMENU *)this + 23), 0, 0) == *((_DWORD *)this + 48) )
      *((_DWORD *)this + 2) |= 2u;
    if ( *((_WORD *)this + 6) )
      goto LABEL_10;
    v2 = (CDefFolderMenu *)*((_QWORD *)this + 25);
    if ( v2 )
    {
      v3 = *((_DWORD *)this + 52);
      if ( v3 != -1 )
        ContextMenu_GetCommandStringVerb(v2, v3, (char *)this + 12, 80);
    }
    if ( *((_WORD *)this + 6) )
    {
LABEL_10:
      *((_DWORD *)this + 2) |= 4u;
    }
    else if ( GetMenuStringW(*((HMENU *)this + 23), *((_DWORD *)this + 48), (LPWSTR)this + 6, 80, 0) )
    {
      *((_DWORD *)this + 2) |= 8u;
    }
  }
  else
  {
    *((_DWORD *)this + 2) |= 1u;
  }
}
