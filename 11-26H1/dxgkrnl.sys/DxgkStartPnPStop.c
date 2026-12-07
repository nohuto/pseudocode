/*
 * XREFs of DxgkStartPnPStop
 * Callers:
 *     DpiFdoStopAdapter
 * Callees:
 *     ??0COREACCESS@@QEAA@QEAVDXGADAPTER@@_N@Z
 *     ??1COREACCESS@@QEAA@XZ
 *     ??1DXGADAPTERSTOPRESETLOCKEXCLUSIVE@@QEAA@XZ
 *     ?AcquireExclusive@COREACCESS@@QEAAXW4DXGADAPTER_EXCLUSIVEACCESS_REASON@@IPEBD@Z
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?IsCoreResourceExclusiveOwner@DXGADAPTER@@QEBAEXZ
 *     ?IterateAdaptersWithCallback@DXGGLOBAL@@QEAAJP6AJPEAVDXGADAPTER@@PEAX@Z1W4_ITERATE_ADAPTER_FLAGS@@@Z
 *     __security_check_cookie
 *     DxgkInvalidateQdcCache
 *     DxgkLogInternalTriageEvent
 */

void __fastcall DxgkStartPnPStop(DXGADAPTER *this)
{
  bool v2; // di
  struct DXGGLOBAL *Global; // rax
  DXGADAPTER *v4; // [rsp+50h] [rbp-68h] BYREF
  char v5; // [rsp+58h] [rbp-60h]
  _BYTE v6[64]; // [rsp+60h] [rbp-58h] BYREF

  v4 = this;
  _InterlockedIncrement64((volatile signed __int64 *)this + 3);
  KeEnterCriticalRegion();
  ExAcquirePushLockExclusiveEx((PULONG_PTR)this + 17, 0);
  *((_QWORD *)this + 18) = KeGetCurrentThread();
  v5 = 1;
  COREACCESS::COREACCESS((COREACCESS *)v6, this);
  COREACCESS::AcquireExclusive((__int64)v6, 1, 0);
  v2 = *((_QWORD *)this + 405) && *((_DWORD *)this + 50) == 1;
  if ( !DXGADAPTER::IsCoreResourceExclusiveOwner((PERESOURCE *)this) )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 1352;
    DxgkLogInternalTriageEvent(
      0LL,
      262146LL,
      0xFFFFFFFFLL,
      L"IsCoreResourceExclusiveOwner()",
      1352LL,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  *((_BYTE *)this + 3129) = 1;
  COREACCESS::~COREACCESS((COREACCESS *)v6);
  DXGADAPTERSTOPRESETLOCKEXCLUSIVE::~DXGADAPTERSTOPRESETLOCKEXCLUSIVE((DXGADAPTERSTOPRESETLOCKEXCLUSIVE *)&v4);
  if ( v2 )
  {
    Global = DXGGLOBAL::GetGlobal();
    DXGGLOBAL::IterateAdaptersWithCallback(
      (__int64)Global,
      (__int64 (__fastcall *)(_QWORD *, __int64))DxgkCheckPairedRenderAdapterForStopCallBack,
      (__int64)this,
      1);
  }
  DxgkInvalidateQdcCache();
}
