/*
 * XREFs of ??1XEPALOBJ2@@QEAA@XZ
 * Callers:
 *     ??$vGarbageCollectObject@VXEPALOBJ2@@@@YAXAEAUSESSION_GLOBALS@Base@Gre@@PEAUHOBJ__@@@Z
 * Callees:
 *     ?DecShareRefCountAndInvalidatePalette@XEPALOBJ@@QEAAKXZ
 *     PopThreadGuardedObject
 */

void __fastcall XEPALOBJ2::~XEPALOBJ2(int **this)
{
  if ( *this )
  {
    XEPALOBJ::DecShareRefCountAndInvalidatePalette(this);
  }
  PopThreadGuardedObject(this + 1);
}
