/*
 * XREFs of ?Destroy@CPhysicalMonitorHandle@@UEAAJXZ
 * Callers:
 *     ??1CPhysicalMonitorHandle@@UEAA@XZ
 * Callees:
 *     ?DDCCIFreeMemory@@YAXPEAX@Z
 *     Feature_PhysMonHandleDestroyFix__private_IsEnabledDeviceUsageNoInline
 */

__int64 __fastcall CPhysicalMonitorHandle::Destroy(void **this)
{
  unsigned int v2; // edi
  char v4; // [rsp+38h] [rbp+10h] BYREF

  if ( (unsigned int)Feature_PhysMonHandleDestroyFix__private_IsEnabledDeviceUsageNoInline() )
  {
    OPM::CAutoMutex::CAutoMutex((__int64)&v4, (__int64)(this + 9));
    DDCCIFreeMemory(this[10]);
    this[10] = 0LL;
    *((_DWORD *)this + 22) = 0;
    OPM::CAutoMutex::~CAutoMutex((__int64)&v4);
    return (unsigned int)OPM::CMonitorPDO::Destroy((__int64)this);
  }
  else
  {
    v2 = OPM::CMonitorPDO::Destroy((__int64)this);
    OPM::CAutoMutex::CAutoMutex((__int64)&v4, (__int64)(this + 9));
    DDCCIFreeMemory(this[10]);
    this[10] = 0LL;
    *((_DWORD *)this + 22) = 0;
    OPM::CAutoMutex::~CAutoMutex((__int64)&v4);
  }
  return v2;
}
