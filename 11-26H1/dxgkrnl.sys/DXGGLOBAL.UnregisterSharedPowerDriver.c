/*
 * XREFs of ?UnregisterSharedPowerDriver@DXGGLOBAL@@QEAAJQEAX0@Z
 * Callers:
 *     DxgUnregisterSharedPowerDriverCB
 * Callees:
 *     ??_G?$DXGNODELIST@VDXGGLOBAL@@VDXGSHAREDPOWERINUSELISTOBJECT@@@@AEAAPEAXI@Z
 *     ??_GDXGSHAREDPOWERREGISTRATIONOBJECT@@IEAAPEAXI@Z
 *     ?AcquireExclusive@DXGPUSHLOCK@@QEAAXXZ
 *     ?AcquireShared@DXGADAPTERLISTLOCK@@QEAAXXZ
 *     ?ReleaseShared@DXGADAPTERLISTLOCK@@QEAAXXZ
 *     ?RemoveThreadToDxgThreadList@DXGGLOBAL@@QEAAXPEAUDXGTHREADPROCESS@@@Z
 *     ?SetPowerComponentIdleCB@DXGADAPTER@@QEAAXI@Z
 *     ?ValidateAdapterValidAndInRunningState@DXGGLOBAL@@QEAAEPEAVDXGADAPTER@@@Z
 */

__int64 __fastcall DXGGLOBAL::UnregisterSharedPowerDriver(
        KSPIN_LOCK *this,
        DXGADAPTER *a2,
        struct DXGTHREADPROCESS **a3)
{
  DXGADAPTERLISTLOCK *v3; // r12
  struct DXGTHREADPROCESS **v7; // r9
  struct DXGTHREADPROCESS **v8; // r10
  unsigned int v9; // ebx
  struct DXGTHREADPROCESS ***v10; // rdi
  DXGSHAREDPOWERREGISTRATIONOBJECT **v11; // r14
  DXGSHAREDPOWERREGISTRATIONOBJECT *v12; // rsi
  DXGSHAREDPOWERREGISTRATIONOBJECT *v13; // rcx
  DXGSHAREDPOWERREGISTRATIONOBJECT *v14; // rax
  DXGSHAREDPOWERREGISTRATIONOBJECT **v15; // rdx
  unsigned int v16; // ebx
  struct DXGTHREADPROCESS **v17; // rcx

  v3 = (DXGADAPTERLISTLOCK *)(this + 85);
  DXGADAPTERLISTLOCK::AcquireShared((DXGADAPTERLISTLOCK *)(this + 85));
  DXGPUSHLOCK::AcquireExclusive((DXGPUSHLOCK *)(this + 222));
  if ( DXGGLOBAL::ValidateAdapterValidAndInRunningState((DXGGLOBAL *)this, a2) )
  {
    while ( 1 )
    {
      v10 = 0LL;
      if ( v7 != v8 )
      {
        v10 = (struct DXGTHREADPROCESS ***)v7;
      }
      if ( !v10 )
      {
        v9 = -1073741811;
        goto LABEL_21;
      }
      if ( v10[4] == (struct DXGTHREADPROCESS **)a2 && v10[3] == a3 )
      {
        break;
      }
      v7 = (struct DXGTHREADPROCESS **)*v7;
    }
    v11 = v10[8];
    v12 = *v11;
    while ( 1 )
    {
      v13 = 0LL;
      if ( v12 != (DXGSHAREDPOWERREGISTRATIONOBJECT *)v11 )
      {
        v13 = v12;
      }
      if ( !v13 )
      {
        break;
      }
      v14 = *(DXGSHAREDPOWERREGISTRATIONOBJECT **)v13;
      if ( *(DXGSHAREDPOWERREGISTRATIONOBJECT **)(*(_QWORD *)v13 + 8LL) != v13
        || (v15 = (DXGSHAREDPOWERREGISTRATIONOBJECT **)*((_QWORD *)v13 + 1), *v15 != v13) )
      {
        __fastfail(3u);
      }
      v12 = *(DXGSHAREDPOWERREGISTRATIONOBJECT **)v12;
      v16 = *((_DWORD *)v13 + 6);
      *v15 = v14;
      *((_QWORD *)v14 + 1) = v15;
      DXGSHAREDPOWERREGISTRATIONOBJECT::`scalar deleting destructor'(v13);
      DXGADAPTER::SetPowerComponentIdleCB(a2, v16);
    }
    DXGGLOBAL::RemoveThreadToDxgThreadList(this, v10);
    v17 = v10[8];
    if ( v17 )
    {
      DXGNODELIST<DXGGLOBAL,DXGSHAREDPOWERINUSELISTOBJECT>::`scalar deleting destructor'(v17);
    }
    DXGSHAREDPOWERREGISTRATIONOBJECT::`scalar deleting destructor'((DXGSHAREDPOWERREGISTRATIONOBJECT *)v10);
    v9 = 0;
  }
  else
  {
    v9 = -1073741130;
  }
LABEL_21:
  this[223] = 0LL;
  ExReleasePushLockExclusiveEx(this + 222, 0);
  KeLeaveCriticalRegion();
  DXGADAPTERLISTLOCK::ReleaseShared(v3);
  return v9;
}
