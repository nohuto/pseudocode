/*
 * XREFs of ?IsLinkedTo@DesktopData@@QEBA_NPEBV1@@Z
 * Callers:
 *     ?RemoveUneccessaryLinksWorker@DesktopDictionary@@AEAAJPEBVDesktopData@@@Z
 * Callees:
 *     <none>
 */

char __fastcall DesktopData::IsLinkedTo(DesktopData *this, const struct DesktopData *a2)
{
  char result; // al

  result = 0;
  if ( *((const struct DesktopData **)this + 11) == a2 )
  {
    if ( *((_QWORD *)this + 11) )
    {
      return 1;
    }
  }
  return result;
}
