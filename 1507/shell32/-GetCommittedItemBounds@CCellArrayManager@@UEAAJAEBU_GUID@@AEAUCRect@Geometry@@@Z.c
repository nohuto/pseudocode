/*
 * XREFs of ?GetCommittedItemBounds@CCellArrayManager@@UEAAJAEBU_GUID@@AEAUCRect@Geometry@@@Z @ 0x1805D1230
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CCellArrayManager::GetCommittedItemBounds(
        CCellArrayManager *this,
        const struct _GUID *a2,
        struct Geometry::CRect *a3)
{
  char *v3; // rcx

  if ( *((_QWORD *)this + 10) )
    v3 = (char *)this + 88;
  else
    v3 = (char *)this + 56;
  return CSimpleHashTable<_GUID,Geometry::CRect,CDefaultHashPolicy<_GUID>,CDefaultKeyCompare<_GUID>,CDefaultResizePolicy,CDefaultRehashPolicy>::GetItem(
           (__int64)v3,
           (__int64)a2,
           a3);
}
