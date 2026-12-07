/*
 * XREFs of ?UpdateIconIfNeeded@@YAXAEBUIconGridItem@@AEAU1@@Z
 * Callers:
 *     ?ResolveIconsAgainstCurrentDesktop@DesktopData@@QEAAJPEBVDesktopDictionary@@PEAV1@W4SetIconFlags@@@Z
 * Callees:
 *     <none>
 */

void __fastcall UpdateIconIfNeeded(const struct IconGridItem *a1, struct IconGridItem *a2)
{
  if ( (*((_DWORD *)a1 + 6) & 1) != (*((_BYTE *)a2 + 24) & 1) )
  {
    *((_DWORD *)a2 + 6) = *((_DWORD *)a1 + 6);
  }
}
