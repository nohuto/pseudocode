/*
 * XREFs of ?Stop@DXGDEVICE@@QEAAXE@Z
 * Callers:
 *     ?Stop@ADAPTER_RENDER@@QEAAXEE@Z
 * Callees:
 *     ??0DXGAUTOMUTEX@@QEAA@QEAVDXGFASTMUTEX@@E@Z
 *     ??0DXGAUTOPUSHLOCKEXCLUSIVE@@QEAA@QEAVDXGPUSHLOCK@@@Z
 *     ??1DXGAUTOPUSHLOCK@@QEAA@XZ
 *     ??1DXGPROCESSCOPYPROTECTIONMUTEX@@QEAA@XZ
 *     ?Acquire@DXGAUTOMUTEX@@QEAAXXZ
 *     ?DestroyCoreAllocations@DXGDEVICE@@QEAAXPEAVDXGRESOURCE@@PEAVDXGALLOCATION@@@Z
 *     ?DestroyDevice@DXGDEVICE@@QEAAXPEAVCOREDEVICEACCESS@@@Z
 *     ?FlushDeferredDestruction@DXGDEVICE@@QEAAXPEAVCOREDEVICEACCESS@@EE@Z
 *     ?FlushPagingQueues@DXGDEVICE@@QEAAXXZ
 *     ?IsCoreResourceExclusiveOwner@ADAPTER_RENDER@@QEBAEXZ
 *     ?Release@DXGAUTOMUTEX@@QEAAXXZ
 *     ?SendWnfNotification@DXGPROCESS@@QEAAJPEBU_WNF_STATE_NAME@@PEAXK@Z
 *     ?Stop@DXGOVERLAY@@QEAAXXZ
 *     __security_check_cookie
 *     DxgkLogInternalTriageEvent
 *     OutputDuplProcessDestroyDevice
 */

void __fastcall DXGDEVICE::Stop(ADAPTER_RENDER **this, char a2)
{
  ADAPTER_RENDER *v4; // rcx
  DXGOVERLAY *i; // rbx
  ADAPTER_RENDER *j; // rbx
  ADAPTER_RENDER *v7; // r14
  __int64 v8; // rbx
  ADAPTER_RENDER *v9; // rdi
  __int64 v10; // r8
  DXGPROCESS *v11; // rcx
  int v12; // [rsp+50h] [rbp-29h] BYREF
  _BYTE v13[16]; // [rsp+58h] [rbp-21h] BYREF
  _BYTE v14[24]; // [rsp+68h] [rbp-11h] BYREF
  _KAPC_STATE ApcState; // [rsp+80h] [rbp+7h] BYREF

  if ( !ADAPTER_RENDER::IsCoreResourceExclusiveOwner(this[2]) )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 1822;
    DxgkLogInternalTriageEvent(
      0LL,
      262146LL,
      0xFFFFFFFFLL,
      L"GetRenderCore()->IsCoreResourceExclusiveOwner()",
      1822LL,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  WdLogSingleEntry1(4LL, (__int64)this);
  WdLogGlobalForLineNumber = 1824;
  if ( !a2 )
  {
    v4 = this[5];
    memset(&ApcState, 0, sizeof(ApcState));
    KeStackAttachProcess(*((PRKPROCESS *)v4 + 7), &ApcState);
    OutputDuplProcessDestroyDevice(this[237], this);
    DXGDEVICE::FlushDeferredDestruction((DXGDEVICE *)this, 0LL, 0, 0);
    DXGAUTOMUTEX::DXGAUTOMUTEX((DXGAUTOMUTEX *)v13, (ADAPTER_RENDER *)((char *)this[2] + 856), 0);
    DXGAUTOMUTEX::Acquire((DXGAUTOMUTEX *)v13);
    for ( i = this[64]; i != (DXGOVERLAY *)(this + 64) && i; i = *(DXGOVERLAY **)i )
    {
      DXGOVERLAY::Stop(i);
    }
    DXGAUTOMUTEX::Release((DXGAUTOMUTEX *)v13);
    DXGDEVICE::FlushPagingQueues((DXGDEVICE *)this);
    DXGAUTOPUSHLOCKEXCLUSIVE::DXGAUTOPUSHLOCKEXCLUSIVE((DXGAUTOPUSHLOCKEXCLUSIVE *)v14, this + 30);
    for ( j = this[7]; j; j = (ADAPTER_RENDER *)*((_QWORD *)j + 5) )
    {
      DXGDEVICE::DestroyCoreAllocations(this, j, *((struct DXGADAPTERALLOCATION ***)j + 3));
    }
    DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v14);
    DXGAUTOPUSHLOCKEXCLUSIVE::DXGAUTOPUSHLOCKEXCLUSIVE((DXGAUTOPUSHLOCKEXCLUSIVE *)v14, this + 26);
    v7 = this[6];
    if ( v7 )
    {
      do
      {
        v8 = *((_QWORD *)v7 + 7);
        v9 = (ADAPTER_RENDER *)*((_QWORD *)v7 + 8);
        *((_QWORD *)v7 + 7) = 0LL;
        *((_QWORD *)v7 + 8) = 0LL;
        DXGDEVICE::DestroyCoreAllocations(this, 0LL, (struct DXGADAPTERALLOCATION **)v7);
        *((_QWORD *)v7 + 7) = v8;
        *((_QWORD *)v7 + 8) = v9;
        v7 = v9;
      }
      while ( v9 );
    }
    DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v14);
    DXGDEVICE::DestroyDevice((DXGDEVICE *)this, 0LL, v10);
    KeUnstackDetachProcess(&ApcState);
    DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)v13);
  }
  *((_DWORD *)this + 152) = 4;
  WdLogSingleEntry1(4LL, (__int64)this);
  v11 = this[5];
  WdLogGlobalForLineNumber = 1893;
  v12 = 1;
  if ( (int)DXGPROCESS::SendWnfNotification(v11, &WNF_DX_DEVICE_REMOVAL, &v12, 4u) < 0 )
  {
    WdLogSingleEntry0(2LL);
    WdLogGlobalForLineNumber = 1903;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"DXGPROCESS::SendWnfNotification failed during DXGDEVICE::Stop.",
      1903LL,
      0LL,
      0LL,
      0LL,
      0LL);
  }
}
