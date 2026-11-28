/*
 * XREFs of ?IsValid@CCachedAppEntry@@UEBA_NXZ @ 0x1805A36B0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall CCachedAppEntry::IsValid(CCachedAppEntry *this)
{
  return *((_DWORD *)this + 48) == 0;
}
