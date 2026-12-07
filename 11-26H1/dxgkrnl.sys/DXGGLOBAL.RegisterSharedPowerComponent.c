/*
 * XREFs of ?RegisterSharedPowerComponent@DXGGLOBAL@@QEAAJPEAXQEAXP6AX0W4_DEVICE_POWER_STATE@@E0@ZP6AX00@ZP6AX0KIE0@ZP6AX00KEIU_GUID@@I@Z@Z
 * Callers:
 *     DpiSharedPowerRegister
 * Callees:
 *     ??0DXGSHAREDPOWERREGISTRATIONOBJECT@@IEAA@PEAVDXGGLOBAL@@QEAX1P6AXPEAXW4_DEVICE_POWER_STATE@@E2@ZP6AX22@ZP6AX2KIE2@ZPEAV?$DXGNODELIST@VDXGGLOBAL@@VDXGSHAREDPOWERINUSELISTOBJECT@@@@@Z
 *     ??2@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     ??_G?$DXGNODELIST@VDXGGLOBAL@@VDXGSHAREDPOWERINUSELISTOBJECT@@@@AEAAPEAXI@Z
 *     ??_GDXGSHAREDPOWERREGISTRATIONOBJECT@@IEAAPEAXI@Z
 *     ?AcquireExclusive@DXGPUSHLOCK@@QEAAXXZ
 *     ?AcquireShared@DXGADAPTERLISTLOCK@@QEAAXXZ
 *     ?ReleaseShared@DXGADAPTERLISTLOCK@@QEAAXXZ
 *     ?ValidateAdapterValidAndInRunningState@DXGGLOBAL@@QEAAEPEAVDXGADAPTER@@@Z
 *     _guard_dispatch_icall
 *     DxgkLogInternalTriageEvent
 */

__int64 __fastcall DXGGLOBAL::RegisterSharedPowerComponent(
        KSPIN_LOCK *this,
        struct DXGADAPTER *a2,
        void *const a3,
        void (*a4)(void *, enum _DEVICE_POWER_STATE, unsigned __int8, void *),
        void (*a5)(void *, void *),
        void (*a6)(void *, unsigned int, unsigned int, unsigned __int8, void *),
        void (*a7)(void *, void *, unsigned int, unsigned __int8, unsigned int, struct _GUID *__struct_ptr, unsigned int))
{
  DXGADAPTERLISTLOCK *v7; // r13
  char *v12; // r14
  _QWORD *v13; // rdi
  DXGSHAREDPOWERREGISTRATIONOBJECT *v14; // rbx
  char *v15; // r10
  int v16; // esi
  char *v17; // rax
  _QWORD *v18; // rax
  PVOID v19; // rax
  __int64 v20; // rax
  unsigned int v21; // r14d
  __int64 v22; // r13
  __int64 v23; // r12
  KIRQL CurrentIrql; // al
  __int64 v25; // r8
  __int64 v26; // r9
  KIRQL v27; // al
  int v29; // [rsp+20h] [rbp-98h]
  int v30; // [rsp+30h] [rbp-88h]
  __int128 v31; // [rsp+50h] [rbp-68h] BYREF
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+60h] [rbp-58h] BYREF
  KIRQL v33; // [rsp+C0h] [rbp+8h]

  v7 = (DXGADAPTERLISTLOCK *)(this + 85);
  DXGADAPTERLISTLOCK::AcquireShared((DXGADAPTERLISTLOCK *)(this + 85));
  DXGPUSHLOCK::AcquireExclusive((DXGPUSHLOCK *)(this + 222));
  v12 = (char *)(this + 226);
  v13 = 0LL;
  v14 = 0LL;
  if ( !DXGGLOBAL::ValidateAdapterValidAndInRunningState((DXGGLOBAL *)this, a2) )
  {
    v16 = -1073741130;
    goto LABEL_26;
  }
  while ( 1 )
  {
    v17 = 0LL;
    if ( v15 != v12 )
    {
      v17 = v15;
    }
    if ( !v17 )
    {
      break;
    }
    if ( *((void *const *)v17 + 3) == a3 && *((struct DXGADAPTER **)v17 + 4) == a2 )
    {
      v16 = -1073740008;
      WdLogSingleEntry1(3LL, -1073740008LL);
      WdLogGlobalForLineNumber = 7058;
      goto LABEL_26;
    }
    v15 = *(char **)v15;
  }
  v18 = operator new(0x10uLL, 0x4B677844u, POOL_FLAG_PAGED);
  v13 = v18;
  if ( !v18 )
  {
    WdLogSingleEntry0(6LL);
    WdLogGlobalForLineNumber = 7069;
    DxgkLogInternalTriageEvent(
      0LL,
      262145LL,
      0xFFFFFFFFLL,
      L"Out of memory allocating pInUseList of type SHAREDPOWERCOMPONENTINUSELIST",
      7069LL,
      0LL,
      0LL,
      0LL,
      0LL);
    v13 = 0LL;
    goto LABEL_25;
  }
  v18[1] = v18;
  *v18 = v18;
  v19 = operator new(0x48uLL, 0x4B677844u, POOL_FLAG_NON_PAGED);
  if ( !v19
    || (v14 = (DXGSHAREDPOWERREGISTRATIONOBJECT *)DXGSHAREDPOWERREGISTRATIONOBJECT::DXGSHAREDPOWERREGISTRATIONOBJECT(
                                                    (__int64)v19,
                                                    (__int64)this,
                                                    (__int64)a3,
                                                    (__int64)a2,
                                                    (__int64)a4,
                                                    (__int64)a5,
                                                    (__int64)a6,
                                                    (__int64)v13)) == 0LL )
  {
    WdLogSingleEntry0(6LL);
    WdLogGlobalForLineNumber = 7078;
    DxgkLogInternalTriageEvent(
      0LL,
      262145LL,
      0xFFFFFFFFLL,
      L"Out of memory allocating pNewSharedPowerObj of type DXGSHAREDPOWERREGISTRATIONOBJECT",
      7078LL,
      0LL,
      0LL,
      0LL,
      0LL);
LABEL_25:
    v16 = -1073741801;
    goto LABEL_26;
  }
  memset(&LockHandle, 0, sizeof(LockHandle));
  KeAcquireInStackQueuedSpinLock(this + 221, &LockHandle);
  v20 = *(_QWORD *)v12;
  if ( *(char **)(*(_QWORD *)v12 + 8LL) != v12 )
  {
    __fastfail(3u);
  }
  v16 = 0;
  *(_QWORD *)v14 = v20;
  *((_QWORD *)v14 + 1) = v12;
  *(_QWORD *)(v20 + 8) = v14;
  *(_QWORD *)v12 = v14;
  if ( a7 )
  {
    v21 = 0;
    if ( *((_DWORD *)a2 + 870) )
    {
      do
      {
        v22 = *((_QWORD *)a2 + 417);
        v23 = 520LL * v21;
        if ( *(_DWORD *)(v23 + v22 + 208) == 7 )
        {
          CurrentIrql = KeGetCurrentIrql();
          v25 = *(unsigned int *)(v23 + v22 + 4);
          v30 = *(_DWORD *)(v23 + v22 + 212);
          LOBYTE(v26) = *(_BYTE *)(v23 + v22 + 360) == 0;
          v33 = CurrentIrql;
          v29 = *(_DWORD *)(v23 + v22 + 344);
          v31 = *(_OWORD *)(v23 + v22 + 220);
          ((void (__fastcall *)(struct DXGADAPTER *, void *const, __int64, __int64, int, __int128 *, int))a7)(
            a2,
            a3,
            v25,
            v26,
            v29,
            &v31,
            v30);
          if ( v33 != KeGetCurrentIrql() )
          {
            v27 = KeGetCurrentIrql();
            WdLogSingleEntry5(0LL, 275LL, 16LL, (__int64)this, v33, v27);
            WdLogGlobalForLineNumber = 7109;
          }
        }
        ++v21;
      }
      while ( v21 < *((_DWORD *)a2 + 870) );
      v16 = 0;
      v7 = (DXGADAPTERLISTLOCK *)(this + 85);
    }
  }
  KeReleaseInStackQueuedSpinLock(&LockHandle);
LABEL_26:
  this[223] = 0LL;
  ExReleasePushLockExclusiveEx(this + 222, 0);
  KeLeaveCriticalRegion();
  DXGADAPTERLISTLOCK::ReleaseShared(v7);
  if ( v16 < 0 )
  {
    if ( v13 )
    {
      DXGNODELIST<DXGGLOBAL,DXGSHAREDPOWERINUSELISTOBJECT>::`scalar deleting destructor'(v13);
    }
    if ( v14 )
    {
      DXGSHAREDPOWERREGISTRATIONOBJECT::`scalar deleting destructor'(v14);
    }
  }
  return (unsigned int)v16;
}
