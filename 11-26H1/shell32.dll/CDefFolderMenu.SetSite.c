/*
 * XREFs of ?SetSite@CDefFolderMenu@@UEAAJPEAUIUnknown@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     HDXA_SetSite
 */

__int64 __fastcall CDefFolderMenu::SetSite(CDefFolderMenu *this, struct IUnknown *a2)
{
  if ( !a2 )
  {
    HDXA_SetSite(*((HDSA *)this + 25));
  }
  IUnknown_Set((IUnknown **)this + 1, a2);
  return 0LL;
}
