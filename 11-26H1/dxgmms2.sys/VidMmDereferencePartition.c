/*
 * XREFs of ?VidMmDereferencePartition@@YAXPEBUVIDMM_PARTITION@@@Z
 * Callers:
 *     ??1VIDMM_RESOURCE_POOL@@QEAA@XZ
 *     ?VidMmInitializeSystemResourcePool@@YAJXZ
 *     ?VidMmOpenResourcePoolForProcess@@YAJPEAVVIDMM_PROCESS@@PEAPEAUVIDMM_RESOURCE_POOL@@PEAPEAX@Z
 *     FindOrCreatePartition
 * Callees:
 *     ??0DXGAUTOEXPUSHLOCKEXCLUSIVE@@QEAA@QEAU_EX_PUSH_LOCK@@@Z
 *     ??1DXGAUTOEXPUSHLOCK@@QEAA@XZ
 *     ??_GVIDMM_PARTITION@@QEAAPEAXI@Z
 */

void __fastcall VidMmDereferencePartition(const struct VIDMM_PARTITION *this)
{
  _BYTE v2[40]; // [rsp+20h] [rbp-28h] BYREF

  if ( _InterlockedExchangeAdd((volatile signed __int32 *)this + 25, 0xFFFFFFFF) == 1 )
  {
    DXGAUTOEXPUSHLOCKEXCLUSIVE::DXGAUTOEXPUSHLOCKEXCLUSIVE(
      (DXGAUTOEXPUSHLOCKEXCLUSIVE *)v2,
      (struct _EX_PUSH_LOCK *const)&VIDMM_PARTITION::_PartitionLock);
    if ( !*((_DWORD *)this + 25) )
    {
      VIDMM_PARTITION::`scalar deleting destructor'((char **)this);
    }
    DXGAUTOEXPUSHLOCK::~DXGAUTOEXPUSHLOCK((DXGAUTOEXPUSHLOCK *)v2);
  }
}
