/*
 * XREFs of ?ComputeTelemetryData@ContextMenuActionDetails@FileExplorerTelemetry@@MEAAXXZ @ 0x180336490
 * Callers:
 *     <none>
 * Callees:
 *     ?ContextMenu_GetCommandStringVerb@@YAJPEAUIContextMenu@@IPEAGH@Z @ 0x18003869C (-ContextMenu_GetCommandStringVerb@@YAJPEAUIContextMenu@@IPEAGH@Z.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180083B20 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 */

void __fastcall FileExplorerTelemetry::ContextMenuActionDetails::ComputeTelemetryData(
        FileExplorerTelemetry::ContextMenuActionDetails *this)
{
  _WORD *v2; // rdi
  struct IContextMenu *v3; // rcx
  unsigned int v4; // edx

  if ( *((_DWORD *)this + 50) )
  {
    if ( GetMenuDefaultItem(*((HMENU *)this + 24), 0, 0) == *((_DWORD *)this + 50) )
      *((_DWORD *)this + 2) |= 2u;
    v2 = (_WORD *)((char *)this + 12);
    if ( *((_WORD *)this + 6) )
      goto LABEL_10;
    v3 = (struct IContextMenu *)*((_QWORD *)this + 26);
    if ( v3 )
    {
      v4 = *((_DWORD *)this + 54);
      if ( v4 != -1 )
        ContextMenu_GetCommandStringVerb(v3, v4, (unsigned __int16 *)this + 6, 80);
    }
    if ( *v2 )
    {
LABEL_10:
      *((_DWORD *)this + 2) |= 4u;
    }
    else if ( GetMenuStringW(*((HMENU *)this + 24), *((_DWORD *)this + 50), (LPWSTR)this + 6, 80, 0) )
    {
      if ( (int)StringCchCopyW((unsigned __int16 *)this + 6, 0x50uLL, L"non-verb context menu item") < 0 )
        *v2 = 0;
      *((_DWORD *)this + 2) |= 8u;
    }
  }
  else
  {
    *((_DWORD *)this + 2) |= 1u;
  }
}
