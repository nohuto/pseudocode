/*
 * XREFs of ??1DXGCONTEXT@@QEAA@XZ
 * Callers:
 *     ??_GDXGCONTEXT@@QEAAPEAXI@Z
 * Callees:
 *     ??1?$DXGNODELIST@VADAPTER_DISPLAY@@VDXGPROTECTEDSESSION@@@@AEAA@XZ
 *     ??1DXGPRESENT@@QEAA@XZ
 *     ??3?$DXGQUOTAALLOCATOR@$0BAA@$0GNGCEDEG@@@SAXPEAX@Z
 *     ??_GDXGDEVICESYNCOBJECT@@QEAAPEAXI@Z
 *     ?DestroyHwQueue@DXGCONTEXT@@QEAAXPEAVDXGHWQUEUE@@PEAVCOREDEVICEACCESS@@@Z
 *     ?DestroyStagingBuffer@DXGPRESENT@@QEAAXPEAVDXGDEVICE@@@Z
 *     ?DxgkGetVirtualMemoryInterface@@YAPEBUDXGK_VIRTUAL_MEMORY_INTERFACE@@XZ
 *     ?FreeHandleSafe@DXGPROCESS@@QEAAXI@Z
 *     ?IsCoreResourceSharedOwner@ADAPTER_RENDER@@QEBAEXZ
 *     _guard_dispatch_icall
 *     DxgkLogInternalTriageEvent
 */

void __fastcall DXGCONTEXT::~DXGCONTEXT(DXGCONTEXT *this)
{
  __int64 v2; // rcx
  __int64 v3; // rdx
  DXGPRESENT *v4; // rcx
  void *v5; // rcx
  const struct DXGK_VIRTUAL_MEMORY_INTERFACE *VirtualMemoryInterface; // rax
  void *v7; // rcx
  const struct DXGK_VIRTUAL_MEMORY_INTERFACE *v8; // rax
  void *v9; // rcx
  const struct DXGK_VIRTUAL_MEMORY_INTERFACE *v10; // rax
  DXGDEVICESYNCOBJECT *v11; // rcx
  struct DXGHWQUEUE **i; // rbx
  void *v13; // rcx
  unsigned int v14; // edx
  void *v15; // rbx

  WdLogSingleEntry3(4LL, (__int64)this, *((unsigned int *)this + 6), *(_QWORD *)(*((_QWORD *)this + 2) + 40LL));
  v2 = *((_QWORD *)this + 2);
  WdLogGlobalForLineNumber = 694;
  if ( !*(_BYTE *)(v2 + 72) && !ExIsResourceAcquiredExclusiveLite(*(PERESOURCE *)(v2 + 136)) )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 696;
    DxgkLogInternalTriageEvent(
      0LL,
      262146LL,
      0xFFFFFFFFLL,
      L"GetDevice()->IsDeviceLockExclusiveOwner()",
      696LL,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  if ( !ADAPTER_RENDER::IsCoreResourceSharedOwner(*(ADAPTER_RENDER **)(*((_QWORD *)this + 2) + 16LL)) )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 697;
    DxgkLogInternalTriageEvent(
      0LL,
      262146LL,
      0xFFFFFFFFLL,
      L"GetRenderCore()->IsCoreResourceSharedOwner()",
      697LL,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  if ( !*((_BYTE *)this + 432) )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 703;
    DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"m_bDestroyed", 703LL, 0LL, 0LL, 0LL, 0LL);
  }
  v4 = (DXGPRESENT *)*((_QWORD *)this + 19);
  if ( v4 )
  {
    DXGPRESENT::DestroyStagingBuffer(v4, *((struct _KTHREAD ***)this + 2));
    v15 = (void *)*((_QWORD *)this + 19);
    if ( v15 )
    {
      DXGPRESENT::~DXGPRESENT(*((void ***)this + 19));
      DXGQUOTAALLOCATOR<256,1835156294>::operator delete(v15);
    }
    *((_QWORD *)this + 19) = 0LL;
  }
  v5 = (void *)*((_QWORD *)this + 17);
  if ( v5 )
  {
    MmUnsecureVirtualMemory(v5);
    *((_QWORD *)this + 17) = 0LL;
  }
  if ( *((_QWORD *)this + 16) )
  {
    if ( !*((_QWORD *)this + 15) )
    {
      WdLogSingleEntry0(1LL);
      WdLogGlobalForLineNumber = 737;
      DxgkLogInternalTriageEvent(
        0LL,
        262146LL,
        0xFFFFFFFFLL,
        L"m_pPatchLocationTable != NULL",
        737LL,
        0LL,
        0LL,
        0LL,
        0LL);
    }
    ExFreePoolWithTag(*((PVOID *)this + 16), 0);
    *((_QWORD *)this + 16) = 0LL;
  }
  if ( *((_QWORD *)this + 15) )
  {
    VirtualMemoryInterface = DxgkGetVirtualMemoryInterface((__int64)v5, v3);
    (*((void (__fastcall **)(__int64, char *, char *, __int64))VirtualMemoryInterface + 2))(
      -1LL,
      (char *)this + 120,
      (char *)this + 112,
      0x8000LL);
    *((_QWORD *)this + 15) = 0LL;
    *((_DWORD *)this + 26) = 0;
    *((_QWORD *)this + 14) = 0LL;
  }
  v7 = (void *)*((_QWORD *)this + 12);
  if ( v7 )
  {
    MmUnsecureVirtualMemory(v7);
    *((_QWORD *)this + 12) = 0LL;
  }
  if ( *((_QWORD *)this + 11) )
  {
    v8 = DxgkGetVirtualMemoryInterface((__int64)v7, v3);
    (*((void (__fastcall **)(__int64, char *, char *, __int64))v8 + 2))(
      -1LL,
      (char *)this + 88,
      (char *)this + 80,
      0x8000LL);
    *((_QWORD *)this + 11) = 0LL;
    *((_DWORD *)this + 18) = 0;
    *((_QWORD *)this + 10) = 0LL;
  }
  if ( *((_QWORD *)this + 44) )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 779;
    DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"NULL == m_pCommandDmaBuffer", 779LL, 0LL, 0LL, 0LL, 0LL);
  }
  v9 = (void *)*((_QWORD *)this + 8);
  if ( v9 )
  {
    ExFreePoolWithTag(v9, 0);
    *((_QWORD *)this + 8) = 0LL;
  }
  if ( *((_QWORD *)this + 7) )
  {
    v10 = DxgkGetVirtualMemoryInterface((__int64)v9, v3);
    (*((void (__fastcall **)(__int64, char *, char *, __int64))v10 + 2))(
      -1LL,
      (char *)this + 56,
      (char *)this + 48,
      0x8000LL);
    *((_QWORD *)this + 7) = 0LL;
    *((_QWORD *)this + 6) = 0LL;
  }
  v11 = (DXGDEVICESYNCOBJECT *)*((_QWORD *)this + 30);
  if ( v11 )
  {
    DXGDEVICESYNCOBJECT::`scalar deleting destructor'(v11);
  }
  for ( i = (struct DXGHWQUEUE **)((char *)this + 400);
        *i != (struct DXGHWQUEUE *)i;
        DXGCONTEXT::DestroyHwQueue(this, *i, 0LL) )
  {
    ;
  }
  if ( *((DXGCONTEXT **)this + 42) != (DXGCONTEXT *)((char *)this + 336) )
  {
    WdLogSingleEntry5(0LL, 275LL, 44LL, (__int64)this, 0LL, 0LL);
    WdLogGlobalForLineNumber = 813;
  }
  v13 = (void *)*((_QWORD *)this + 59);
  if ( v13 )
  {
    ExFreePoolWithTag(v13, 'KgxD');
  }
  v14 = *((_DWORD *)this + 6);
  *((_QWORD *)this + 59) = 0LL;
  if ( v14 )
  {
    DXGPROCESS::FreeHandleSafe(*(DXGPROCESS **)(*((_QWORD *)this + 2) + 40LL), v14);
    *((_DWORD *)this + 6) = 0;
  }
  DXGNODELIST<ADAPTER_DISPLAY,DXGPROTECTEDSESSION>::~DXGNODELIST<ADAPTER_DISPLAY,DXGPROTECTEDSESSION>((_QWORD *)this + 50);
  *((_QWORD *)this + 2) = 0LL;
}
