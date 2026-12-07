/*
 * XREFs of ?SetProcessSchedulingPriorityClass@DXGPROCESS@@QEAAJW4_D3DKMT_SCHEDULINGPRIORITYCLASS@@_N@Z
 * Callers:
 *     DxgkSetProcessSchedulingPriorityClass
 * Callees:
 *     ??0COREADAPTERACCESS@@QEAA@QEAVDXGADAPTER@@0@Z
 *     ??0DXGDEVICEACCESSLOCKEXCLUSIVE@@QEAA@PEAVDXGDEVICE@@@Z
 *     ??1COREADAPTERACCESS@@QEAA@XZ
 *     ??1DXGDEVICEACCESSLOCKEXCLUSIVE@@QEAA@XZ
 *     ?AcquireShared@COREADAPTERACCESS@@QEAAJPEBD@Z
 *     ?GetCurrent@ITERATOR@?$DXGNODELIST@VDXGPROCESS@@VDXGDEVICE@@@@QEBAPEAVDXGDEVICE@@XZ
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?VidSchSetPriorityClassProcess@VIDSCH_EXPORT@@QEAAJPEAVDXGPROCESS@@W4_D3DKMT_SCHEDULINGPRIORITYCLASS@@H@Z
 *     ?VidSchSyncPriorityDevice@VIDSCH_EXPORT@@QEAAJPEAU_VIDSCH_DEVICE@@_N@Z
 *     __security_check_cookie
 *     DxgkLogInternalTriageEvent
 */

__int64 __fastcall DXGPROCESS::SetProcessSchedulingPriorityClass(DXGPROCESS *this, unsigned int a2, unsigned __int8 a3)
{
  unsigned int v5; // r15d
  int v6; // esi
  __int64 i; // rbx
  struct DXGGLOBAL *Global; // rax
  _QWORD *v10; // rsi
  __int64 Current; // rbp
  struct DXGADAPTER *v12; // rbx
  _QWORD v13[2]; // [rsp+50h] [rbp-E8h] BYREF
  _BYTE v14[16]; // [rsp+60h] [rbp-D8h] BYREF
  _BYTE v15[144]; // [rsp+70h] [rbp-C8h] BYREF

  v5 = a3;
  if ( *((struct _KTHREAD **)this + 16) != KeGetCurrentThread() )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 3746;
    DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"IsMutexOwner()", 3746LL, 0LL, 0LL, 0LL, 0LL);
  }
  v6 = 0;
  for ( i = 0LL; (unsigned int)i < 2; i = (unsigned int)(i + 1) )
  {
    if ( *((_QWORD *)DXGGLOBAL::GetGlobal() + i + 35) )
    {
      Global = DXGGLOBAL::GetGlobal();
      v6 = VIDSCH_EXPORT::VidSchSetPriorityClassProcess(*((VIDSCH_EXPORT **)Global + i + 35), this, a2, v5);
      if ( v6 < 0 )
      {
        break;
      }
    }
  }
  if ( v6 < 0 )
  {
    return (unsigned int)v6;
  }
  *((_DWORD *)this + 78) = a2;
  KeEnterCriticalRegion();
  ExAcquirePushLockExclusiveEx((PULONG_PTR)this + 27, 0);
  *((_QWORD *)this + 28) = KeGetCurrentThread();
  v10 = (_QWORD *)*((_QWORD *)this + 40);
  v13[0] = (char *)this + 320;
  while ( 1 )
  {
    v13[1] = v10;
    if ( !DXGNODELIST<DXGPROCESS,DXGDEVICE>::ITERATOR::GetCurrent(v13) )
    {
      break;
    }
    Current = DXGNODELIST<DXGPROCESS,DXGDEVICE>::ITERATOR::GetCurrent(v13);
    v12 = *(struct DXGADAPTER **)(*(_QWORD *)(Current + 16) + 16LL);
    DXGDEVICEACCESSLOCKEXCLUSIVE::DXGDEVICEACCESSLOCKEXCLUSIVE(
      (DXGDEVICEACCESSLOCKEXCLUSIVE *)v14,
      (struct DXGDEVICE *)Current);
    COREADAPTERACCESS::COREADAPTERACCESS((COREADAPTERACCESS *)v15, v12, 0LL);
    if ( (int)COREADAPTERACCESS::AcquireShared((COREADAPTERACCESS *)v15, 0LL) >= 0
      && (*(_BYTE *)(Current + 1917) & 1) == 0 )
    {
      VIDSCH_EXPORT::VidSchSyncPriorityDevice(
        *(VIDSCH_EXPORT **)(*(_QWORD *)(Current + 16) + 736LL),
        *(struct _VIDSCH_DEVICE **)(Current + 800),
        v5);
    }
    COREADAPTERACCESS::~COREADAPTERACCESS((COREADAPTERACCESS *)v15);
    DXGDEVICEACCESSLOCKEXCLUSIVE::~DXGDEVICEACCESSLOCKEXCLUSIVE((DXGDEVICEACCESSLOCKEXCLUSIVE *)v14);
    v10 = (_QWORD *)*v10;
  }
  *((_QWORD *)this + 28) = 0LL;
  ExReleasePushLockExclusiveEx((PULONG_PTR)this + 27, 0);
  KeLeaveCriticalRegion();
  return 0LL;
}
