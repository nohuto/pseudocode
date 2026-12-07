/*
 * XREFs of ?IsSameFile@IconGridItem@@QEBA_NAEBU1@@Z
 * Callers:
 *     ?ResolveIconsAgainstCurrentDesktop@DesktopData@@QEAAJPEBVDesktopDictionary@@PEAV1@W4SetIconFlags@@@Z
 * Callees:
 *     <none>
 */

bool __fastcall IconGridItem::IsSameFile(IconGridItem *this, const struct IconGridItem *a2)
{
  const WCHAR *v2; // r11
  const WCHAR *v4; // r8

  v2 = (const WCHAR *)*((_QWORD *)this + 2);
  if ( !v2 )
  {
    return 0;
  }
  v4 = (const WCHAR *)*((_QWORD *)a2 + 2);
  if ( !v4 )
  {
    return 0;
  }
  if ( (*((_BYTE *)this + 24) & 1) == (*((_BYTE *)a2 + 24) & 1) )
  {
    return *((_DWORD *)this + 6) == *((_DWORD *)a2 + 6) && CompareStringOrdinal(v2, -1, v4, -1, 1) == 2;
  }
  return CompareStringOrdinal(v2, -1, v4, -1, 1) == 2;
}
