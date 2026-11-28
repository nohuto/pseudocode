/*
 * XREFs of ?Release@CFSDropTarget@@UEAAKXZ @ 0x180089430
 * Callers:
 *     ?Release@CFSDropTarget@@WBA@EAAKXZ @ 0x180171270 (-Release@CFSDropTarget@@WBA@EAAKXZ.c)
 * Callees:
 *     ??_ECFSDropTarget@@EEAAPEAXI@Z @ 0x1800894F0 (--_ECFSDropTarget@@EEAAPEAXI@Z.c)
 */

__int64 __fastcall CFSDropTarget::Release(CFSDropTarget *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 6);
  if ( !v1 && this )
    CFSDropTarget::`vector deleting destructor'(this, 1u);
  return v1;
}
