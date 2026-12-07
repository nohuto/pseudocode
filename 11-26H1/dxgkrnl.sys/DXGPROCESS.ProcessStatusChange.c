/*
 * XREFs of ?ProcessStatusChange@DXGPROCESS@@IEAAXXZ
 * Callers:
 *     ?DxgkpProcessStatusChangeWork@@YAXPEAX@Z
 * Callees:
 *     ??0COREACCESS@@QEAA@QEAVDXGADAPTER@@_N@Z
 *     ??0DXGDEVICEACCESSLOCKEXCLUSIVE@@QEAA@PEAVDXGDEVICE@@@Z
 *     ??1COREACCESS@@QEAA@XZ
 *     ??1DXGDEVICEACCESSLOCKEXCLUSIVE@@QEAA@XZ
 *     ?AcquireShared@COREDEVICEACCESS@@QEAAJPEBD@Z
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?IsDxgmms2@DXGADAPTER@@QEBAEXZ
 *     ?NotifyProcessStatusChange@DXGDEVICE@@QEAAXXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     Feature_PeriodicTrimImprovements__private_IsEnabledDeviceUsageNoInline
 */

void __fastcall DXGPROCESS::ProcessStatusChange(DXGPROCESS *this)
{
  _KPROCESS *v2; // rcx
  DXGPROCESS *i; // rbx
  struct DXGDEVICE *v4; // rsi
  __int64 v5; // rdi
  __int64 v6; // r14
  struct DXGGLOBAL *Global; // rax
  struct DXGADAPTER *v8; // rdx
  __int64 v9; // rax
  struct DXGADAPTER *v10; // rcx
  _BYTE v11[16]; // [rsp+20h] [rbp-E0h] BYREF
  _KAPC_STATE ApcState; // [rsp+30h] [rbp-D0h] BYREF
  _BYTE v13[8]; // [rsp+60h] [rbp-A0h] BYREF
  _BYTE v14[64]; // [rsp+68h] [rbp-98h] BYREF
  _BYTE v15[64]; // [rsp+A8h] [rbp-58h] BYREF
  struct DXGDEVICE *v16; // [rsp+E8h] [rbp-18h]
  char v17; // [rsp+F0h] [rbp-10h]

  v2 = (_KPROCESS *)*((_QWORD *)this + 7);
  memset(&ApcState, 0, sizeof(ApcState));
  KeStackAttachProcess(v2, &ApcState);
  KeEnterCriticalRegion();
  ExAcquirePushLockExclusiveEx((PULONG_PTR)this + 27, 0);
  *((_QWORD *)this + 28) = KeGetCurrentThread();
  _InterlockedExchange((volatile __int32 *)this + 105, 0);
  for ( i = (DXGPROCESS *)*((_QWORD *)this + 40);
        i != (DXGPROCESS *)((char *)this + 320) && (-(__int64)(i != 0LL) & ((unsigned __int64)i - 24)) != 0;
        i = *(DXGPROCESS **)i )
  {
    if ( i )
    {
      v4 = (DXGPROCESS *)((char *)i - 24);
      v5 = (__int64)i - 8;
      v6 = (__int64)i + 1872;
    }
    else
    {
      v4 = 0LL;
      v5 = 16LL;
      v6 = 1896LL;
    }
    if ( DXGADAPTER::IsDxgmms2(*(DXGADAPTER **)(*(_QWORD *)v5 + 16LL)) )
    {
      DXGDEVICEACCESSLOCKEXCLUSIVE::DXGDEVICEACCESSLOCKEXCLUSIVE((DXGDEVICEACCESSLOCKEXCLUSIVE *)v11, v4);
      COREACCESS::COREACCESS((COREACCESS *)v14, *(struct DXGADAPTER *const *)(*(_QWORD *)v5 + 16LL));
      v8 = *(struct DXGADAPTER **)v6;
      if ( !*(_QWORD *)v6 )
      {
        v8 = *(struct DXGADAPTER **)(*(_QWORD *)v5 + 16LL);
      }
      COREACCESS::COREACCESS((COREACCESS *)v15, v8);
      v9 = *(_QWORD *)v5;
      v10 = *(struct DXGADAPTER **)v6;
      v16 = v4;
      if ( v10 == *(struct DXGADAPTER **)(v9 + 16) || (v17 = 1, !v10) )
      {
        v17 = 0;
      }
      if ( (int)COREDEVICEACCESS::AcquireShared((COREDEVICEACCESS *)v13, 0LL) >= 0 )
      {
        DXGDEVICE::NotifyProcessStatusChange(v4);
      }
      COREACCESS::~COREACCESS((COREACCESS *)v15);
      COREACCESS::~COREACCESS((COREACCESS *)v14);
      DXGDEVICEACCESSLOCKEXCLUSIVE::~DXGDEVICEACCESSLOCKEXCLUSIVE((DXGDEVICEACCESSLOCKEXCLUSIVE *)v11);
    }
  }
  if ( (unsigned int)Feature_PeriodicTrimImprovements__private_IsEnabledDeviceUsageNoInline() )
  {
    Global = DXGGLOBAL::GetGlobal();
    _mm_lfence();
    (*(void (__fastcall **)(DXGPROCESS *))(*(_QWORD *)(*((_QWORD *)Global + 34) + 8LL) + 1000LL))(this);
  }
  KeUnstackDetachProcess(&ApcState);
  *((_QWORD *)this + 28) = 0LL;
  ExReleasePushLockExclusiveEx((PULONG_PTR)this + 27, 0);
  KeLeaveCriticalRegion();
}
