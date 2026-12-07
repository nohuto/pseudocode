/*
 * XREFs of ??1SFMLOGICALSURFACEREF@@QEAA@XZ
 * Callers:
 *     ?bSpDwmCreateLogicalSurface@@YAHPEAUHDEV__@@PEAVDWMSPRITE@@PEAVSFMLOGICALSURFACE@@PEAUtagSIZE@@PEAPEAV3@@Z
 *     GrepSfmRemoveSurfaces
 * Callees:
 *     SFMLOGICALSURFACEREF_vDestructor
 */

void __fastcall SFMLOGICALSURFACEREF::~SFMLOGICALSURFACEREF(SFMLOGICALSURFACEREF *this)
{
  SFMLOGICALSURFACEREF_vDestructor((__int64)this);
  PopThreadGuardedObject((__int64)this);
}
