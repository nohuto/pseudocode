/*
 * XREFs of ??_GVIDMM_RESOURCE_POOL@@QEAAPEAXI@Z
 * Callers:
 *     ?VidMmDereferenceResourcePool@@YAXPEBUVIDMM_RESOURCE_POOL@@@Z
 *     CreateAndInitializeResourcePool
 * Callees:
 *     ??1VIDMM_RESOURCE_POOL@@QEAA@XZ
 *     ??3@YAXPEAX@Z
 */

VIDMM_RESOURCE_POOL *__fastcall VIDMM_RESOURCE_POOL::`scalar deleting destructor'(VIDMM_RESOURCE_POOL *this)
{
  VIDMM_RESOURCE_POOL::~VIDMM_RESOURCE_POOL(this);
  operator delete(this);
  return this;
}
