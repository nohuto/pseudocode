/*
 * XREFs of ??1DXGDEVICE@@QEAA@XZ
 * Callers:
 *     ??_GDXGDEVICE@@QEAAPEAXI@Z
 * Callees:
 *     ??1?$DXGNODELIST@VADAPTER_DISPLAY@@VDXGPROTECTEDSESSION@@@@AEAA@XZ
 *     ??3?$DXGQUOTAALLOCATOR@$0BAA@$0GNGCEDEG@@@SAXPEAX@Z
 *     ?AcquireExclusive@DXGPUSHLOCK@@QEAAXXZ
 *     ?RefCountedBufferRelease@CRefCountedBuffer@@QEAAXXZ
 *     ?RemoveDxgDevice@DXGK_VIRTUAL_GPU_PARAV@@QEAAXPEAU_LIST_ENTRY@@@Z
 *     ?VmBusSendSetGuestData@DXG_HOST_GLOBAL_VMBUS@@SAXPEAXEW4SETGUESTDATA_DATATYPE@@0@Z
 *     DxgkLogInternalTriageEvent
 */

void __fastcall DXGDEVICE::~DXGDEVICE(DXGDEVICE *this)
{
  __int64 v2; // r8
  __int64 i; // rdi
  void *v4; // rcx
  void *v5; // rcx
  __int64 v6; // rcx
  DXGK_VIRTUAL_GPU_PARAV *v7; // rcx
  int v8; // [rsp+60h] [rbp+8h] BYREF

  if ( *((_BYTE *)this + 72) != 1 )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 695;
    DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"m_InDestructor == TRUE", 695LL, 0LL, 0LL, 0LL, 0LL);
  }
  DXGQUOTAALLOCATOR<256,1835156294>::operator delete(*((void **)this + 241));
  for ( i = 0LL; i != 16; ++i )
  {
    if ( *((_DWORD *)this + i + 246) )
    {
      DXGQUOTAALLOCATOR<256,1835156294>::operator delete(*((void **)this + i + 107));
    }
    if ( *((_DWORD *)this + i + 362) )
    {
      DXGQUOTAALLOCATOR<256,1835156294>::operator delete(*((void **)this + i + 165));
    }
  }
  if ( (*((_BYTE *)this + 1917) & 2) != 0 )
  {
    v6 = *((_QWORD *)this + 60);
    if ( v6 )
    {
      v8 = 22;
      DXG_HOST_GLOBAL_VMBUS::VmBusSendSetGuestData(v6, 1, v2, &v8);
    }
    DXGPUSHLOCK::AcquireExclusive((DXGDEVICE *)((char *)this + 80));
    v7 = (DXGK_VIRTUAL_GPU_PARAV *)*((_QWORD *)this + 14);
    if ( v7 )
    {
      DXGK_VIRTUAL_GPU_PARAV::RemoveDxgDevice(v7, (struct _LIST_ENTRY *)((char *)this + 120));
    }
    *((_QWORD *)this + 11) = 0LL;
    ExReleasePushLockExclusiveEx((PULONG_PTR)this + 10, 0);
    KeLeaveCriticalRegion();
  }
  v4 = (void *)*((_QWORD *)this + 245);
  if ( v4 )
  {
    DXGQUOTAALLOCATOR<256,1835156294>::operator delete(v4);
  }
  v5 = (void *)*((_QWORD *)this + 60);
  if ( (*((_BYTE *)this + 1917) & 1) != 0 )
  {
    if ( v5 )
    {
      CRefCountedBuffer::RefCountedBufferRelease(v5);
    }
  }
  else
  {
    DXGQUOTAALLOCATOR<256,1835156294>::operator delete(v5);
  }
  if ( (*((_BYTE *)this + 1917) & 4) != 0
    && _InterlockedExchangeAdd((volatile signed __int32 *)(*((_QWORD *)this + 2) + 184LL), 0xFFFFFFFF) == 1 )
  {
    _InterlockedExchange64((volatile __int64 *)(*((_QWORD *)this + 2) + 176LL), 0LL);
  }
  DXGNODELIST<ADAPTER_DISPLAY,DXGPROTECTEDSESSION>::~DXGNODELIST<ADAPTER_DISPLAY,DXGPROTECTEDSESSION>((_QWORD *)this + 70);
  DXGNODELIST<ADAPTER_DISPLAY,DXGPROTECTEDSESSION>::~DXGNODELIST<ADAPTER_DISPLAY,DXGPROTECTEDSESSION>((_QWORD *)this + 68);
  DXGNODELIST<ADAPTER_DISPLAY,DXGPROTECTEDSESSION>::~DXGNODELIST<ADAPTER_DISPLAY,DXGPROTECTEDSESSION>((_QWORD *)this + 66);
  DXGNODELIST<ADAPTER_DISPLAY,DXGPROTECTEDSESSION>::~DXGNODELIST<ADAPTER_DISPLAY,DXGPROTECTEDSESSION>((_QWORD *)this + 64);
  DXGNODELIST<ADAPTER_DISPLAY,DXGPROTECTEDSESSION>::~DXGNODELIST<ADAPTER_DISPLAY,DXGPROTECTEDSESSION>((_QWORD *)this + 62);
  *((_QWORD *)this + 5) = 0LL;
  *((_QWORD *)this + 2) = 0LL;
}
