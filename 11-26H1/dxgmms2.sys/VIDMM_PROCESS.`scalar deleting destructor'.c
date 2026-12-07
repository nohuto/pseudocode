/*
 * XREFs of ??_GVIDMM_PROCESS@@QEAAPEAXI@Z
 * Callers:
 *     VidMmCreateProcess
 *     VidMmTerminateProcess
 * Callees:
 *     ??1VIDMM_PROCESS@@QEAA@XZ
 *     ??3@YAXPEAX@Z
 */

VIDMM_PROCESS ***__fastcall VIDMM_PROCESS::`scalar deleting destructor'(VIDMM_PROCESS ***this)
{
  VIDMM_PROCESS::~VIDMM_PROCESS(this);
  operator delete(this);
  return this;
}
