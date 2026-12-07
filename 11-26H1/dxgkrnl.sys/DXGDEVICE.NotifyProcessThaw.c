/*
 * XREFs of ?NotifyProcessThaw@DXGDEVICE@@QEAAXXZ
 * Callers:
 *     ?NotifyProcessThaw@DXGPROCESS@@QEAAXXZ
 * Callees:
 *     ??0DXGAUTOPUSHLOCKSHARED@@QEAA@QEAVDXGPUSHLOCK@@@Z
 *     ??1DXGAUTOPUSHLOCK@@QEAA@XZ
 *     ??1DXGDEVICEACCESSLOCKEXCLUSIVE@@QEAA@XZ
 *     ?Acquire@DXGDEVICEACCESSLOCKEXCLUSIVE@@QEAAXXZ
 *     ?IsDxgmms2@DXGADAPTER@@QEBAEXZ
 *     ?NotifyContextCreation@DXGADAPTER@@QEAAXPEAVDXGCONTEXT@@EI@Z
 *     ?TryAcquire@DXGDEVICEACCESSLOCKEXCLUSIVE@@QEAAHXZ
 *     _guard_dispatch_icall
 */

void __fastcall DXGDEVICE::NotifyProcessThaw(DXGDEVICE *this)
{
  DXGADAPTER *v2; // rcx
  bool v3; // bp
  __int64 v4; // rsi
  int *i; // rdi
  __int64 v6; // rdx
  __int64 v7; // r8
  DXGDEVICE *v8; // [rsp+20h] [rbp-68h] BYREF
  int v9; // [rsp+28h] [rbp-60h]
  _BYTE v10[88]; // [rsp+30h] [rbp-58h] BYREF

  v2 = *(DXGADAPTER **)(*((_QWORD *)this + 2) + 16LL);
  if ( !*((_BYTE *)v2 + 209) )
  {
    v8 = this;
    v9 = 0;
    if ( DXGADAPTER::IsDxgmms2(v2) )
    {
      v3 = (unsigned int)DXGDEVICEACCESSLOCKEXCLUSIVE::TryAcquire((DXGDEVICEACCESSLOCKEXCLUSIVE *)&v8) != 0;
    }
    else
    {
      DXGDEVICEACCESSLOCKEXCLUSIVE::Acquire((DXGDEVICEACCESSLOCKEXCLUSIVE *)&v8);
      v3 = 1;
    }
    v4 = *(_QWORD *)(*((_QWORD *)this + 2) + 16LL);
    KeEnterCriticalRegion();
    ExAcquirePushLockSharedEx((PULONG_PTR)(v4 + 136), 0);
    _InterlockedIncrement((volatile signed __int32 *)(v4 + 152));
    if ( *((_DWORD *)this + 152) == 1 )
    {
      DXGAUTOPUSHLOCKSHARED::DXGAUTOPUSHLOCKSHARED((DXGAUTOPUSHLOCKSHARED *)v10, (struct _KTHREAD **)this + 50);
      for ( i = (int *)*((_QWORD *)this + 62); i != (int *)((char *)this + 496) && i; i = *(int **)i )
      {
        DXGADAPTER::NotifyContextCreation(
          *(DXGADAPTER **)(*((_QWORD *)this + 2) + 16LL),
          (struct DXGCONTEXT *)i,
          1,
          i[95]);
        *((_BYTE *)i + 433) = 0;
      }
      DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v10);
      if ( v3 )
      {
        if ( DXGADAPTER::IsDxgmms2(*(DXGADAPTER **)(*((_QWORD *)this + 2) + 16LL)) )
        {
          LOBYTE(v7) = 1;
          (*(void (__fastcall **)(_QWORD, _QWORD, __int64))(*(_QWORD *)(*(_QWORD *)(v6 + 760) + 8LL) + 1080LL))(
            *((_QWORD *)this + 99),
            0LL,
            v7);
        }
      }
      else
      {
        WdLogSingleEntry1(3LL, (__int64)this);
        WdLogGlobalForLineNumber = 8285;
      }
    }
    _InterlockedDecrement((volatile signed __int32 *)(v4 + 152));
    ExReleasePushLockSharedEx((PULONG_PTR)(v4 + 136), 0);
    KeLeaveCriticalRegion();
    DXGDEVICEACCESSLOCKEXCLUSIVE::~DXGDEVICEACCESSLOCKEXCLUSIVE((DXGDEVICEACCESSLOCKEXCLUSIVE *)&v8);
  }
}
