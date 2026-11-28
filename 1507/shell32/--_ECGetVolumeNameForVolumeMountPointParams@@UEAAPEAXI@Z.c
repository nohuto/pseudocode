/*
 * XREFs of ??_ECGetVolumeNameForVolumeMountPointParams@@UEAAPEAXI@Z @ 0x180149E70
 * Callers:
 *     ?Release@CReferenceCounted@@QEAAXXZ @ 0x180149E18 (-Release@CReferenceCounted@@QEAAXXZ.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18005D148 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??1CCallWithTimeoutParams@@MEAA@XZ @ 0x180149EFC (--1CCallWithTimeoutParams@@MEAA@XZ.c)
 */

CGetVolumeNameForVolumeMountPointParams *__fastcall CGetVolumeNameForVolumeMountPointParams::`vector deleting destructor'(
        CGetVolumeNameForVolumeMountPointParams *this,
        char a2)
{
  CCallWithTimeoutParams::~CCallWithTimeoutParams(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
