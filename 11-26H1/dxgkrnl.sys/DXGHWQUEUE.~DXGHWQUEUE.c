/*
 * XREFs of ??1DXGHWQUEUE@@IEAA@XZ
 * Callers:
 *     ??_GDXGHWQUEUE@@IEAAPEAXI@Z
 * Callees:
 *     ??_GDXGDEVICESYNCOBJECT@@QEAAPEAXI@Z
 *     ?DestroyDoorbell@DXGHWQUEUE@@QEAAXXZ
 *     ?DxgkGetVirtualMemoryInterface@@YAPEBUDXGK_VIRTUAL_MEMORY_INTERFACE@@XZ
 *     ?FreeHandleSafe@DXGPROCESS@@QEAAXI@Z
 *     _guard_dispatch_icall
 *     DxgkLogInternalTriageEvent
 */

void __fastcall DXGHWQUEUE::~DXGHWQUEUE(DXGHWQUEUE *this)
{
  void *v2; // rcx
  DXGDEVICESYNCOBJECT *v3; // rcx
  DXGDEVICESYNCOBJECT *v4; // rcx
  DXGDEVICESYNCOBJECT *v5; // rcx
  unsigned int v6; // edx
  __int64 v7; // rdx
  __int64 v8; // rcx
  const struct DXGK_VIRTUAL_MEMORY_INTERFACE *VirtualMemoryInterface; // rax
  ULONG_PTR NumberOfBytes; // [rsp+60h] [rbp+8h] BYREF
  __int64 v11; // [rsp+68h] [rbp+10h] BYREF

  if ( !*((_BYTE *)this + 120) )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 32;
    DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"_DestroyedCoreState", 32LL, 0LL, 0LL, 0LL, 0LL);
  }
  DXGHWQUEUE::DestroyDoorbell(this);
  if ( *((_QWORD *)this + 19) )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 36;
    DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"_Doorbell == nullptr", 36LL, 0LL, 0LL, 0LL, 0LL);
  }
  v2 = (void *)*((_QWORD *)this + 16);
  if ( v2 )
  {
    NumberOfBytes = 4096LL;
    MmRotatePhysicalView(v2, &NumberOfBytes, 0LL, MmToRegularMemoryNoCopy, 0LL, 0LL);
    v11 = 4096LL;
    VirtualMemoryInterface = DxgkGetVirtualMemoryInterface(v8, v7);
    (*((void (__fastcall **)(__int64, char *, __int64 *, __int64))VirtualMemoryInterface + 2))(
      -1LL,
      (char *)this + 128,
      &v11,
      0x8000LL);
  }
  v3 = (DXGDEVICESYNCOBJECT *)*((_QWORD *)this + 10);
  if ( v3 )
  {
    DXGDEVICESYNCOBJECT::`scalar deleting destructor'(v3);
  }
  v4 = (DXGDEVICESYNCOBJECT *)*((_QWORD *)this + 12);
  if ( v4 )
  {
    DXGDEVICESYNCOBJECT::`scalar deleting destructor'(v4);
  }
  v5 = (DXGDEVICESYNCOBJECT *)*((_QWORD *)this + 7);
  if ( v5 )
  {
    DXGDEVICESYNCOBJECT::`scalar deleting destructor'(v5);
  }
  v6 = *((_DWORD *)this + 6);
  if ( v6 )
  {
    DXGPROCESS::FreeHandleSafe(*(DXGPROCESS **)(*(_QWORD *)(*((_QWORD *)this + 2) + 16LL) + 40LL), v6);
  }
  *((_QWORD *)this + 2) = 0LL;
}
