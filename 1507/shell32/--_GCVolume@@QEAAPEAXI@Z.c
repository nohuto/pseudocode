/*
 * XREFs of ??_GCVolume@@QEAAPEAXI@Z @ 0x180149A6C
 * Callers:
 *     ?_CreateVolume@CMtPtLocal@@CAJPEBUtagVOLUMEINFO@@PEAPEAVCVolume@@@Z @ 0x1801492CC (-_CreateVolume@CMtPtLocal@@CAJPEBUtagVOLUMEINFO@@PEAPEAVCVolume@@@Z.c)
 *     ?Release@CVolume@@QEAAKXZ @ 0x180149A94 (-Release@CVolume@@QEAAKXZ.c)
 *     ?_CreateVolumeFromGUIDOnly@CMtPtLocal@@CAJPEBG0PEAPEAVCVolume@@@Z @ 0x180352BE0 (-_CreateVolumeFromGUIDOnly@CMtPtLocal@@CAJPEBG0PEAPEAVCVolume@@@Z.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18005D148 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??1CVolume@@QEAA@XZ @ 0x1801499C8 (--1CVolume@@QEAA@XZ.c)
 */

CVolume *__fastcall CVolume::`scalar deleting destructor'(CVolume *this)
{
  CVolume::~CVolume(this);
  CZeroInitNew::operator delete(this);
  return this;
}
