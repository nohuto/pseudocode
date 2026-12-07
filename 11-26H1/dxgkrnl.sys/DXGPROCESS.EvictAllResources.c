/*
 * XREFs of ?EvictAllResources@DXGPROCESS@@QEAAJPEAU_D3DKMT_EVICTION_CRITERIA@@@Z
 * Callers:
 *     ?DxgEscapeEvictByCriteria@@YAJPEAU_D3DKMT_VIDMM_ESCAPE@@@Z
 * Callees:
 *     ??0COREDEVICEACCESS@@QEAA@QEAVDXGDEVICE@@W4_DXGDEVICEACCESS_TYPE@@I_N@Z
 *     ??0DXGAUTOMUTEX@@QEAA@QEAVDXGFASTMUTEX@@E@Z
 *     ??0DXGAUTOPUSHLOCKEXCLUSIVE@@QEAA@QEAVDXGPUSHLOCK@@@Z
 *     ??0DXGDEVICEACCESSLOCKEXCLUSIVE@@QEAA@PEAVDXGDEVICE@@@Z
 *     ??0DXGHANDLETABLELOCKSHARED@@QEAA@PEAVDXGPROCESS@@@Z
 *     ??1COREDEVICEACCESS@@QEAA@XZ
 *     ??1DXGAUTOPUSHLOCK@@QEAA@XZ
 *     ??1DXGDEVICEACCESSLOCKEXCLUSIVE@@QEAA@XZ
 *     ??1DXGPROCESSCOPYPROTECTIONMUTEX@@QEAA@XZ
 *     ?Acquire@DXGAUTOMUTEX@@QEAAXXZ
 *     ?AcquireShared@COREDEVICEACCESS@@QEAAJPEBD@Z
 *     ?GetCurrent@ITERATOR@?$DXGNODELIST@VDXGPROCESS@@VDXGDEVICE@@@@QEBAPEAVDXGDEVICE@@XZ
 *     ?VidMmEvictAllocation@VIDMM_EXPORT@@QEAAXPEAVVIDMM_GLOBAL@@PEAUVIDMM_MULTI_ALLOC@@PEAUVIDMM_MULTI_GLOBAL_ALLOC@@PEAU_D3DKMT_EVICTION_CRITERIA@@@Z
 *     __security_check_cookie
 */

__int64 __fastcall DXGPROCESS::EvictAllResources(DXGPROCESS *this, struct _D3DKMT_EVICTION_CRITERIA *a2)
{
  unsigned __int64 *v3; // r12
  _QWORD *v5; // r15
  __int64 Current; // rdi
  __int64 v7; // r14
  __int64 v8; // r9
  __int64 i; // rbx
  struct VIDMM_MULTI_ALLOC *v10; // r8
  _QWORD *v11; // rdi
  __int64 j; // rbx
  struct VIDMM_MULTI_ALLOC *v13; // r8
  unsigned int v14; // ebx
  _QWORD v16[2]; // [rsp+30h] [rbp-D0h] BYREF
  _BYTE v17[16]; // [rsp+40h] [rbp-C0h] BYREF
  _BYTE v18[16]; // [rsp+50h] [rbp-B0h] BYREF
  _BYTE v19[24]; // [rsp+60h] [rbp-A0h] BYREF
  _BYTE v20[24]; // [rsp+78h] [rbp-88h] BYREF
  _BYTE v21[160]; // [rsp+90h] [rbp-70h] BYREF

  v3 = (unsigned __int64 *)((char *)this + 216);
  KeEnterCriticalRegion();
  ExAcquirePushLockExclusiveEx(v3, 0);
  *((_QWORD *)this + 28) = KeGetCurrentThread();
  v5 = (_QWORD *)*((_QWORD *)this + 40);
  v16[0] = (char *)this + 320;
  while ( 1 )
  {
    v16[1] = v5;
    if ( !DXGNODELIST<DXGPROCESS,DXGDEVICE>::ITERATOR::GetCurrent(v16) )
    {
      v14 = 0;
      goto LABEL_19;
    }
    Current = DXGNODELIST<DXGPROCESS,DXGDEVICE>::ITERATOR::GetCurrent(v16);
    v7 = *(_QWORD *)(Current + 16);
    DXGDEVICEACCESSLOCKEXCLUSIVE::DXGDEVICEACCESSLOCKEXCLUSIVE(
      (DXGDEVICEACCESSLOCKEXCLUSIVE *)v18,
      (struct DXGDEVICE *)Current);
    COREDEVICEACCESS::COREDEVICEACCESS((__int64)v21, Current, 2, v8, 0);
    if ( (int)COREDEVICEACCESS::AcquireShared((COREDEVICEACCESS *)v21, 0LL) < 0 )
    {
      break;
    }
    DXGHANDLETABLELOCKSHARED::DXGHANDLETABLELOCKSHARED((DXGHANDLETABLELOCKSHARED *)v19, (struct _KTHREAD **)this);
    for ( i = *(_QWORD *)(Current + 48); i; i = *(_QWORD *)(i + 64) )
    {
      v10 = *(struct VIDMM_MULTI_ALLOC **)(i + 24);
      if ( v10 )
      {
        VIDMM_EXPORT::VidMmEvictAllocation(
          *(VIDMM_EXPORT **)(v7 + 760),
          *(struct VIDMM_GLOBAL **)(v7 + 768),
          v10,
          0LL,
          a2);
      }
    }
    DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v19);
    DXGAUTOPUSHLOCKEXCLUSIVE::DXGAUTOPUSHLOCKEXCLUSIVE(
      (DXGAUTOPUSHLOCKEXCLUSIVE *)v20,
      (struct _KTHREAD **)(Current + 240));
    v11 = *(_QWORD **)(Current + 56);
    while ( v11 )
    {
      DXGAUTOMUTEX::DXGAUTOMUTEX((DXGAUTOMUTEX *)v17, (struct DXGFASTMUTEX *const)(v11 + 10), 0);
      DXGAUTOMUTEX::Acquire((DXGAUTOMUTEX *)v17);
      for ( j = v11[3]; j; j = *(_QWORD *)(j + 64) )
      {
        v13 = *(struct VIDMM_MULTI_ALLOC **)(j + 24);
        if ( v13 )
        {
          VIDMM_EXPORT::VidMmEvictAllocation(
            *(VIDMM_EXPORT **)(v7 + 760),
            *(struct VIDMM_GLOBAL **)(v7 + 768),
            v13,
            0LL,
            a2);
        }
      }
      v11 = (_QWORD *)v11[5];
      DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)v17);
    }
    DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v20);
    COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v21);
    DXGDEVICEACCESSLOCKEXCLUSIVE::~DXGDEVICEACCESSLOCKEXCLUSIVE((DXGDEVICEACCESSLOCKEXCLUSIVE *)v18);
    v5 = (_QWORD *)*v5;
  }
  COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v21);
  DXGDEVICEACCESSLOCKEXCLUSIVE::~DXGDEVICEACCESSLOCKEXCLUSIVE((DXGDEVICEACCESSLOCKEXCLUSIVE *)v18);
  v14 = -1073741130;
LABEL_19:
  *((_QWORD *)this + 28) = 0LL;
  ExReleasePushLockExclusiveEx(v3, 0);
  KeLeaveCriticalRegion();
  return v14;
}
