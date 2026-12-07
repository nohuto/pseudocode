/*
 * XREFs of ?VidMmDereferenceResourcePool@@YAXPEBUVIDMM_RESOURCE_POOL@@@Z
 * Callers:
 *     ??1VIDMM_PROCESS@@QEAA@XZ
 *     ?DeInitGlobals@VIDMM_GLOBAL@@SAXXZ
 *     ?DestroyOneAllocation@VIDMM_GLOBAL@@QEAAXPEAVVIDMM_DEVICE@@PEAUVIDMM_GLOBAL_ALLOC@@_N@Z
 *     ?ProcessReleaseResourceCommands@VIDMM_GLOBAL@@QEAAXXZ
 *     ?VidMmInitializeSystemResourcePool@@YAJXZ
 *     FindOrCreateResourcePool
 * Callees:
 *     ??0DXGAUTOEXPUSHLOCKEXCLUSIVE@@QEAA@QEAU_EX_PUSH_LOCK@@@Z
 *     ??1DXGAUTOEXPUSHLOCK@@QEAA@XZ
 *     ??_GVIDMM_RESOURCE_POOL@@QEAAPEAXI@Z
 */

void __fastcall VidMmDereferenceResourcePool(const struct VIDMM_RESOURCE_POOL *this)
{
  _BYTE v2[40]; // [rsp+20h] [rbp-28h] BYREF

  if ( _InterlockedExchangeAdd((volatile signed __int32 *)this + 6, 0xFFFFFFFF) == 1 )
  {
    DXGAUTOEXPUSHLOCKEXCLUSIVE::DXGAUTOEXPUSHLOCKEXCLUSIVE(
      (DXGAUTOEXPUSHLOCKEXCLUSIVE *)v2,
      (struct _EX_PUSH_LOCK *const)&VIDMM_PARTITION::_PartitionLock);
    if ( !*((_DWORD *)this + 6) )
    {
      VIDMM_RESOURCE_POOL::`scalar deleting destructor'(this);
    }
    DXGAUTOEXPUSHLOCK::~DXGAUTOEXPUSHLOCK((DXGAUTOEXPUSHLOCK *)v2);
  }
}
