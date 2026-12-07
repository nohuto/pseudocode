/*
 * XREFs of ?SetProcessSchedulingPriorityBand@DXGPROCESS@@QEAAJW4_D3DKMT_SCHEDULING_PRIORITYBAND@@@Z
 * Callers:
 *     DxgkSetProcessSchedulingPriorityBand
 * Callees:
 *     ??0COREADAPTERACCESS@@QEAA@QEAVDXGADAPTER@@0@Z
 *     ??0DXGDEVICEACCESSLOCKEXCLUSIVE@@QEAA@PEAVDXGDEVICE@@@Z
 *     ??1COREADAPTERACCESS@@QEAA@XZ
 *     ??1DXGDEVICEACCESSLOCKEXCLUSIVE@@QEAA@XZ
 *     ?AcquireShared@COREADAPTERACCESS@@QEAAJPEBD@Z
 *     ?GetCurrent@ITERATOR@?$DXGNODELIST@VDXGPROCESS@@VDXGDEVICE@@@@QEBAPEAVDXGDEVICE@@XZ
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?NotifyProcessStatusChange@DXGDEVICE@@QEAAXXZ
 *     __security_check_cookie
 *     DxgkLogInternalTriageEvent
 */

__int64 __fastcall DXGPROCESS::SetProcessSchedulingPriorityBand(__int64 a1, int a2)
{
  __int64 v3; // rdi
  _QWORD *v4; // rsi
  struct DXGDEVICE *Current; // r14
  struct DXGADAPTER *v6; // r15
  int v7; // eax
  _QWORD v9[2]; // [rsp+50h] [rbp-E8h] BYREF
  _BYTE v10[16]; // [rsp+60h] [rbp-D8h] BYREF
  _BYTE v11[144]; // [rsp+70h] [rbp-C8h] BYREF

  v3 = a2;
  if ( *(struct _KTHREAD **)(a1 + 128) != KeGetCurrentThread() )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 4893;
    DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"IsMutexOwner()", 4893LL, 0LL, 0LL, 0LL, 0LL);
  }
  KeEnterCriticalRegion();
  ExAcquirePushLockExclusiveEx((PULONG_PTR)(a1 + 216), 0);
  *(_QWORD *)(a1 + 224) = KeGetCurrentThread();
  if ( (_DWORD)v3 == 1 )
  {
    *((_QWORD *)DXGGLOBAL::GetGlobal() + 211) = a1;
    _InterlockedCompareExchange((volatile signed __int32 *)DXGGLOBAL::GetGlobal() + 419, 1, 0);
    *(_DWORD *)(a1 + 416) = 1;
  }
  else
  {
    if ( (_DWORD)v3 )
    {
      WdLogSingleEntry2(3LL, v3, -1073741811LL);
      WdLogGlobalForLineNumber = 4919;
      *(_QWORD *)(a1 + 224) = 0LL;
      ExReleasePushLockExclusiveEx((PULONG_PTR)(a1 + 216), 0);
      KeLeaveCriticalRegion();
      return 3221225485LL;
    }
    *(_DWORD *)(a1 + 416) = 2;
  }
  v4 = *(_QWORD **)(a1 + 320);
  v9[0] = a1 + 320;
  while ( 1 )
  {
    v9[1] = v4;
    if ( !DXGNODELIST<DXGPROCESS,DXGDEVICE>::ITERATOR::GetCurrent(v9) )
    {
      break;
    }
    Current = (struct DXGDEVICE *)DXGNODELIST<DXGPROCESS,DXGDEVICE>::ITERATOR::GetCurrent(v9);
    v6 = *(struct DXGADAPTER **)(*((_QWORD *)Current + 2) + 16LL);
    DXGDEVICEACCESSLOCKEXCLUSIVE::DXGDEVICEACCESSLOCKEXCLUSIVE((DXGDEVICEACCESSLOCKEXCLUSIVE *)v10, Current);
    COREADAPTERACCESS::COREADAPTERACCESS((COREADAPTERACCESS *)v11, v6, 0LL);
    v7 = COREADAPTERACCESS::AcquireShared((COREADAPTERACCESS *)v11, 0LL);
    if ( v7 >= 0 )
    {
      DXGDEVICE::NotifyProcessStatusChange(Current);
    }
    else
    {
      WdLogSingleEntry2(3LL, (__int64)v6, v7);
      WdLogGlobalForLineNumber = 4946;
    }
    COREADAPTERACCESS::~COREADAPTERACCESS((COREADAPTERACCESS *)v11);
    DXGDEVICEACCESSLOCKEXCLUSIVE::~DXGDEVICEACCESSLOCKEXCLUSIVE((DXGDEVICEACCESSLOCKEXCLUSIVE *)v10);
    v4 = (_QWORD *)*v4;
  }
  if ( !(_DWORD)v3 && a1 == *((_QWORD *)DXGGLOBAL::GetGlobal() + 211) )
  {
    _InterlockedCompareExchange((volatile signed __int32 *)DXGGLOBAL::GetGlobal() + 419, 0, 1);
  }
  *(_QWORD *)(a1 + 224) = 0LL;
  ExReleasePushLockExclusiveEx((PULONG_PTR)(a1 + 216), 0);
  KeLeaveCriticalRegion();
  return 0LL;
}
