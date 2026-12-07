/*
 * XREFs of ?UnReTarget@ReEnableTRNH@@QEAAXXZ
 * Callers:
 *     ??0UMPDENGCALL@UMPDOBJ@@QEAA@PEAU_GRETHREAD@@@Z
 *     ??1UMPDENGCALL@UMPDOBJ@@QEAA@XZ
 * Callees:
 *     ?Transfer@ThreadRestrictNewHandlesRegion@@QEAAXPEAV1@@Z
 */

void __fastcall ReEnableTRNH::UnReTarget(ReEnableTRNH *this)
{
  struct ThreadRestrictNewHandlesRegion *v1; // rdx

  v1 = (struct ThreadRestrictNewHandlesRegion *)*((_QWORD *)this + 5);
  if ( v1 )
  {
    ThreadRestrictNewHandlesRegion::Transfer(*((ThreadRestrictNewHandlesRegion **)this + 4), v1);
    ThreadRestrictNewHandlesRegion::~ThreadRestrictNewHandlesRegion(*((_QWORD *)this + 4));
    Win32FreePool(*((void **)this + 4));
    *((_QWORD *)this + 4) = 0LL;
  }
}
