/*
 * XREFs of ?SetSharedPowerComponentState@DXGGLOBAL@@QEAAJQEAX0KE@Z
 * Callers:
 *     DxgSetSharedPowerComponentStateCB
 * Callees:
 *     ??2@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     ??_GDXGSHAREDPOWERREGISTRATIONOBJECT@@IEAAPEAXI@Z
 *     ?AcquireShared@DXGADAPTERLISTLOCK@@QEAAXXZ
 *     ?AcquireShared@DXGPUSHLOCK@@QEAAXXZ
 *     ?ReleaseShared@DXGADAPTERLISTLOCK@@QEAAXXZ
 *     ?SetPowerComponentActiveCB@DXGADAPTER@@QEAAXI@Z
 *     ?SetPowerComponentIdleCB@DXGADAPTER@@QEAAXI@Z
 *     ?ValidateAdapterValidAndInRunningState@DXGGLOBAL@@QEAAEPEAVDXGADAPTER@@@Z
 *     DxgkLogInternalTriageEvent
 */

__int64 __fastcall DXGGLOBAL::SetSharedPowerComponentState(
        DXGGLOBAL *this,
        DXGADAPTER *a2,
        void *const a3,
        unsigned int a4,
        unsigned __int8 a5)
{
  DXGADAPTERLISTLOCK *v5; // r15
  _QWORD *v10; // r9
  _QWORD *v11; // r10
  unsigned int v12; // ebx
  unsigned int v13; // edx
  _QWORD *v14; // rdi
  _QWORD **v15; // r8
  char v16; // dl
  _QWORD *i; // rax
  _QWORD *v18; // rcx
  _QWORD *v19; // rax
  __int64 v20; // r8
  __int64 *v21; // rcx
  __int64 v22; // rdx
  __int64 v23; // rax
  _QWORD *v24; // rdx
  int v25; // edx
  unsigned __int16 v27; // [rsp+9Ah] [rbp+22h]

  v27 = HIWORD(a4);
  v5 = (DXGGLOBAL *)((char *)this + 680);
  DXGADAPTERLISTLOCK::AcquireShared((DXGGLOBAL *)((char *)this + 680));
  DXGPUSHLOCK::AcquireShared((PULONG_PTR)this + 222);
  if ( !DXGGLOBAL::ValidateAdapterValidAndInRunningState(this, a2) )
  {
    v12 = -1073741130;
    goto LABEL_36;
  }
  v13 = (unsigned __int16)a4 + *((unsigned __int16 *)a2 + v27 + 1676);
  if ( v13 >= *((_DWORD *)a2 + 870) || *(_DWORD *)(520LL * v13 + *((_QWORD *)a2 + 417) + 208) != 7 )
  {
    v12 = -1073741811;
    goto LABEL_36;
  }
  while ( 1 )
  {
    v14 = 0LL;
    if ( v11 != v10 )
    {
      v14 = v11;
    }
    if ( !v14 )
    {
      goto LABEL_33;
    }
    if ( (DXGADAPTER *)v14[4] == a2 && (void *const)v14[3] == a3 )
    {
      break;
    }
    v11 = (_QWORD *)*v11;
  }
  v15 = (_QWORD **)v14[8];
  v16 = 0;
  for ( i = *v15; ; i = (_QWORD *)*i )
  {
    v18 = 0LL;
    if ( i != v15 )
    {
      v18 = i;
    }
    if ( !v18 )
    {
      break;
    }
    if ( *((_DWORD *)v18 + 6) == a4 )
    {
      v16 = 1;
      break;
    }
  }
  if ( a5 )
  {
    if ( v16 )
    {
LABEL_24:
      v12 = 0;
      goto LABEL_36;
    }
    v19 = operator new(0x20uLL, 0x4B677844u, POOL_FLAG_PAGED);
    if ( !v19 )
    {
      WdLogSingleEntry0(6LL);
      WdLogGlobalForLineNumber = 7205;
      DxgkLogInternalTriageEvent(
        0LL,
        262145LL,
        0xFFFFFFFFLL,
        L"Out of memory allocating pNewListObj of type DXGSHAREDPOWERINUSELISTOBJECT",
        7205LL,
        0LL,
        0LL,
        0LL,
        0LL);
      v12 = -1073741801;
      goto LABEL_36;
    }
    v19[2] = this;
    *(_OWORD *)v19 = 0LL;
    *((_DWORD *)v19 + 6) = a4;
    v21 = (__int64 *)v14[8];
    v22 = *v21;
    if ( *(__int64 **)(*v21 + 8) == v21 )
    {
      *v19 = v22;
      v19[1] = v21;
      *(_QWORD *)(v22 + 8) = v19;
      *v21 = (__int64)v19;
      DXGADAPTER::SetPowerComponentActiveCB(a2, a4, v20);
      goto LABEL_24;
    }
LABEL_32:
    __fastfail(3u);
  }
  if ( v16 )
  {
    v23 = *v18;
    if ( *(_QWORD **)(*v18 + 8LL) == v18 )
    {
      v24 = (_QWORD *)v18[1];
      if ( (_QWORD *)*v24 == v18 )
      {
        *v24 = v23;
        *(_QWORD *)(v23 + 8) = v24;
        if ( v18 )
        {
          DXGSHAREDPOWERREGISTRATIONOBJECT::`scalar deleting destructor'((DXGSHAREDPOWERREGISTRATIONOBJECT *)v18);
        }
        DXGADAPTER::SetPowerComponentIdleCB(a2, a4);
        goto LABEL_24;
      }
    }
    goto LABEL_32;
  }
LABEL_33:
  v25 = 0;
  if ( !v14 )
  {
    v25 = -1073741811;
  }
  v12 = v25;
LABEL_36:
  _InterlockedDecrement((volatile signed __int32 *)this + 448);
  ExReleasePushLockSharedEx((PULONG_PTR)this + 222, 0);
  KeLeaveCriticalRegion();
  DXGADAPTERLISTLOCK::ReleaseShared(v5);
  return v12;
}
