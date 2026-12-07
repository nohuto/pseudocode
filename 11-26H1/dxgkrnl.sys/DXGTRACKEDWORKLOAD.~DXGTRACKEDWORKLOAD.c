/*
 * XREFs of ??1DXGTRACKEDWORKLOAD@@QEAA@XZ
 * Callers:
 *     ??_GDXGTRACKEDWORKLOAD@@QEAAPEAXI@Z
 * Callees:
 *     ??0COREDEVICEACCESS@@QEAA@QEAVDXGDEVICE@@W4_DXGDEVICEACCESS_TYPE@@I_N@Z
 *     ??0DXGADAPTERSTOPRESETLOCKSHARED@@QEAA@PEAVDXGADAPTER@@E@Z
 *     ??0DXGDEVICEACCESSLOCKEXCLUSIVE@@QEAA@PEAVDXGDEVICE@@@Z
 *     ??0DXGHANDLETABLELOCKEXCLUSIVE@@QEAA@PEAVDXGPROCESS@@@Z
 *     ??1COREDEVICEACCESS@@QEAA@XZ
 *     ??1DXGADAPTERSTOPRESETLOCKSHARED@@QEAA@XZ
 *     ??1DXGAUTOPUSHLOCK@@QEAA@XZ
 *     ??1DXGDEVICEACCESSLOCKEXCLUSIVE@@QEAA@XZ
 *     ??3?$DXGQUOTAALLOCATOR@$0BAA@$0GNGCEDEG@@@SAXPEAX@Z
 *     ?AcquireSharedUncheck@COREDEVICEACCESS@@QEAAXPEBD@Z
 *     ?DestroyContext@DXGDEVICE@@QEAAXPEAVDXGCONTEXT@@PEAVCOREDEVICEACCESS@@@Z
 *     ?DestroyDeviceNoLocks@ADAPTER_RENDER@@QEAAXPEAVDXGDEVICE@@@Z
 *     ?DestroyTrackedWorkload@DXGTRACKEDWORKLOAD@@QEAAXXZ
 *     ?FreeHandleUnsafe@DXGPROCESS@@QEAAXI@Z
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     __security_check_cookie
 */

void __fastcall DXGTRACKEDWORKLOAD::~DXGTRACKEDWORKLOAD(DXGTRACKEDWORKLOAD *this)
{
  __int64 v2; // rdx
  __int64 v3; // rcx
  struct _KTHREAD **Current; // rbx
  __int64 i; // rsi
  __int64 v6; // rbp
  __int64 v7; // rbx
  __int64 v8; // r9
  const char *v9; // rdx
  _BYTE v10[24]; // [rsp+30h] [rbp-108h] BYREF
  _BYTE v11[24]; // [rsp+48h] [rbp-F0h] BYREF
  PERESOURCE *v12[20]; // [rsp+60h] [rbp-D8h] BYREF

  DXGTRACKEDWORKLOAD::DestroyTrackedWorkload(this);
  if ( *((_DWORD *)this + 20) )
  {
    Current = (struct _KTHREAD **)DXGPROCESS::GetCurrent(v3, v2);
    DXGHANDLETABLELOCKEXCLUSIVE::DXGHANDLETABLELOCKEXCLUSIVE((DXGHANDLETABLELOCKEXCLUSIVE *)v10, Current);
    DXGPROCESS::FreeHandleUnsafe((DXGPROCESS *)Current, *((_DWORD *)this + 20));
    *((_DWORD *)this + 20) = 0;
    DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v10);
  }
  for ( i = 0LL; (unsigned int)i < *((_DWORD *)this + 270); i = (unsigned int)(i + 1) )
  {
    v6 = *((_QWORD *)this + i + 71);
    if ( _InterlockedExchangeAdd64((volatile signed __int64 *)(v6 + 32), 0xFFFFFFFFFFFFFFFFuLL) == 1 )
    {
      v7 = *(_QWORD *)(v6 + 16);
      DXGDEVICEACCESSLOCKEXCLUSIVE::DXGDEVICEACCESSLOCKEXCLUSIVE(
        (DXGDEVICEACCESSLOCKEXCLUSIVE *)v10,
        (struct DXGDEVICE *)v7);
      DXGADAPTERSTOPRESETLOCKSHARED::DXGADAPTERSTOPRESETLOCKSHARED(
        (DXGADAPTERSTOPRESETLOCKSHARED *)v11,
        *(struct DXGADAPTER **)(*(_QWORD *)(*(_QWORD *)(v6 + 16) + 16LL) + 16LL),
        1);
      COREDEVICEACCESS::COREDEVICEACCESS((__int64)v12, v7, 2, v8, 0);
      COREDEVICEACCESS::AcquireSharedUncheck((COREDEVICEACCESS *)v12, v9);
      if ( *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v7 + 16) + 16LL) + 200LL) != 4 )
      {
        DXGDEVICE::DestroyContext((DXGDEVICE *)v7, (struct DXGCONTEXT ***)v6, v12);
      }
      COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v12);
      DXGADAPTERSTOPRESETLOCKSHARED::~DXGADAPTERSTOPRESETLOCKSHARED((DXGADAPTERSTOPRESETLOCKSHARED *)v11);
      DXGDEVICEACCESSLOCKEXCLUSIVE::~DXGDEVICEACCESSLOCKEXCLUSIVE((DXGDEVICEACCESSLOCKEXCLUSIVE *)v10);
      if ( _InterlockedExchangeAdd64((volatile signed __int64 *)(v7 + 64), 0xFFFFFFFFFFFFFFFFuLL) == 1 )
      {
        ADAPTER_RENDER::DestroyDeviceNoLocks(*(ADAPTER_RENDER **)(v7 + 16), (struct DXGDEVICE *)v7);
      }
    }
  }
  DXGQUOTAALLOCATOR<256,1835156294>::operator delete(*((void **)this + 29));
  DXGQUOTAALLOCATOR<256,1835156294>::operator delete(*((void **)this + 15));
  *((_QWORD *)this + 2) = 0LL;
}
