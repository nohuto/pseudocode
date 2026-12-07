/*
 * XREFs of ?FlushDeferredDestruction@DXGDEVICE@@QEAAXPEAVCOREDEVICEACCESS@@EE@Z
 * Callers:
 *     ?FlushDeferredDestructions@ADAPTER_RENDER@@AEAAXXZ
 *     ?NotifyProcessFreeze@DXGDEVICE@@QEAAXXZ
 *     ?Stop@DXGDEVICE@@QEAAXE@Z
 * Callees:
 *     ??0DXGAUTOPUSHLOCKEXCLUSIVE@@QEAA@QEAVDXGPUSHLOCK@@@Z
 *     ??1DXGAUTOPUSHLOCK@@QEAA@XZ
 *     ?AcquireSharedUncheck@COREDEVICEACCESS@@QEAAXPEBD@Z
 *     ?IsCoreResourceExclusiveOwner@DXGADAPTER@@QEBAEXZ
 *     ?Release@COREDEVICEACCESS@@QEAAXXZ
 *     DxgkLogInternalTriageEvent
 */

void __fastcall DXGDEVICE::FlushDeferredDestruction(DXGDEVICE *this, PERESOURCE **a2, char a3, char a4)
{
  int v8; // r14d
  const char *v9; // rdx
  _BYTE v10[88]; // [rsp+50h] [rbp-58h] BYREF
  __int64 v11; // [rsp+B0h] [rbp+8h] BYREF

  if ( *((_QWORD *)this + 241) )
  {
    if ( a2 )
    {
      if ( DXGADAPTER::IsCoreResourceExclusiveOwner(a2[3]) )
      {
        WdLogSingleEntry0(1LL);
        WdLogGlobalForLineNumber = 1203;
        DxgkLogInternalTriageEvent(
          0LL,
          262146LL,
          0xFFFFFFFFLL,
          L"!pCoreDeviceAccess->IsExclusiveOwner()",
          1203LL,
          0LL,
          0LL,
          0LL,
          0LL);
      }
      COREDEVICEACCESS::Release((COREDEVICEACCESS *)a2);
    }
    v11 = -5000000LL;
    do
    {
      v8 = *((_DWORD *)this + 480);
      KeWaitForSingleObject(
        *((PVOID *)this + 241),
        Executive,
        0,
        0,
        (PLARGE_INTEGER)((unsigned __int64)&v11 & -(__int64)(a4 != 0)));
    }
    while ( a4 && v8 != *((_DWORD *)this + 480) );
    if ( a3 )
    {
      DXGAUTOPUSHLOCKEXCLUSIVE::DXGAUTOPUSHLOCKEXCLUSIVE((DXGAUTOPUSHLOCKEXCLUSIVE *)v10, (struct _KTHREAD **)this + 22);
      DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v10);
    }
    if ( a2 )
    {
      COREDEVICEACCESS::AcquireSharedUncheck((COREDEVICEACCESS *)a2, v9);
    }
  }
}
