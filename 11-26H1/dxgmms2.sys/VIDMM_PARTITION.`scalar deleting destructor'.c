/*
 * XREFs of ??_GVIDMM_PARTITION@@QEAAPEAXI@Z
 * Callers:
 *     ?VidMmDereferencePartition@@YAXPEBUVIDMM_PARTITION@@@Z
 *     ?VidMmiClosePartition@@YAXPEAUVIDMM_PARTITION@@@Z
 *     ?VidMmiOpenCurrentPartition@@YAJPEAVVIDMM_PROCESS@@PEAPEAUVIDMM_PARTITION@@@Z
 * Callees:
 *     ??1VIDMM_PARTITION@@QEAA@XZ
 *     ??3@YAXPEAX@Z
 */

char **__fastcall VIDMM_PARTITION::`scalar deleting destructor'(char **this)
{
  VIDMM_PARTITION::~VIDMM_PARTITION(this);
  operator delete(this);
  return this;
}
