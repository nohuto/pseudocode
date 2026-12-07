/*
 * XREFs of ?ReleaseReference@DXGCONTEXT@@QEAAXXZ
 * Callers:
 *     ?DxgkDestroyContextImpl@@YAJPEBU_D3DKMT_DESTROYCONTEXT@@E@Z
 *     ?DxgkSubmitCommandInternal@@YAJPEBU_D3DKMT_SUBMITCOMMAND@@PEAVDXGPROCESS@@@Z
 *     ?SignalSynchronizationObjectInternal@@YAJIPEBIU_D3DDDICB_SIGNALFLAGS@@K0PEB_K_KPEBQEAXPEAVDXGPROCESS@@USIGNAL_SYNC_OBJ_FLAGS@@@Z
 *     DxgkGetSharedPrimaryHandle
 *     DxgkPresent
 * Callees:
 *     ??0COREACCESS@@QEAA@QEAVDXGADAPTER@@_N@Z
 *     ??0DXGDEVICEACCESSLOCKEXCLUSIVE@@QEAA@PEAVDXGDEVICE@@@Z
 *     ??1COREACCESS@@QEAA@XZ
 *     ??1DXGADAPTERSTOPRESETLOCKSHARED@@QEAA@XZ
 *     ??1DXGDEVICEACCESSLOCKEXCLUSIVE@@QEAA@XZ
 *     ?Acquire@DXGADAPTERSTOPRESETLOCKSHARED@@QEAAXXZ
 *     ?AcquireSharedUncheck@COREDEVICEACCESS@@QEAAXPEBD@Z
 *     ?DestroyContext@DXGDEVICE@@QEAAXPEAVDXGCONTEXT@@PEAVCOREDEVICEACCESS@@@Z
 *     ?DestroyDeviceNoLocks@ADAPTER_RENDER@@QEAAXPEAVDXGDEVICE@@@Z
 *     __security_check_cookie
 */

void __fastcall DXGCONTEXT::ReleaseReference(DXGCONTEXT *this)
{
  __int64 v2; // rsi
  __int64 v3; // rax
  struct DXGADAPTER *v4; // rdx
  const char *v5; // rdx
  __int64 v6; // rax
  __int64 v7; // rcx
  _BYTE v8[8]; // [rsp+20h] [rbp-E8h] BYREF
  __int64 v9; // [rsp+28h] [rbp-E0h]
  char v10; // [rsp+30h] [rbp-D8h]
  _BYTE v11[24]; // [rsp+38h] [rbp-D0h] BYREF
  PERESOURCE *v12; // [rsp+50h] [rbp-B8h] BYREF
  _BYTE v13[64]; // [rsp+58h] [rbp-B0h] BYREF
  _BYTE v14[64]; // [rsp+98h] [rbp-70h] BYREF
  __int64 v15; // [rsp+D8h] [rbp-30h]
  bool v16; // [rsp+E0h] [rbp-28h]

  if ( _InterlockedExchangeAdd64((volatile signed __int64 *)this + 4, 0xFFFFFFFFFFFFFFFFuLL) == 1 )
  {
    v2 = *((_QWORD *)this + 2);
    DXGDEVICEACCESSLOCKEXCLUSIVE::DXGDEVICEACCESSLOCKEXCLUSIVE(
      (DXGDEVICEACCESSLOCKEXCLUSIVE *)v11,
      (struct DXGDEVICE *)v2);
    v3 = *((_QWORD *)this + 2);
    v10 = 0;
    v9 = *(_QWORD *)(*(_QWORD *)(v3 + 16) + 16LL);
    DXGADAPTERSTOPRESETLOCKSHARED::Acquire((DXGADAPTERSTOPRESETLOCKSHARED *)v8);
    COREACCESS::COREACCESS((COREACCESS *)v13, *(struct DXGADAPTER *const *)(*(_QWORD *)(v2 + 16) + 16LL));
    v4 = *(struct DXGADAPTER **)(v2 + 1896);
    if ( !v4 )
    {
      v4 = *(struct DXGADAPTER **)(*(_QWORD *)(v2 + 16) + 16LL);
    }
    COREACCESS::COREACCESS((COREACCESS *)v14, v4);
    v6 = *(_QWORD *)(v2 + 16);
    v7 = *(_QWORD *)(v2 + 1896);
    v15 = v2;
    v16 = v7 != *(_QWORD *)(v6 + 16) && v7;
    COREDEVICEACCESS::AcquireSharedUncheck((COREDEVICEACCESS *)&v12, v5);
    if ( *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v2 + 16) + 16LL) + 200LL) != 4 )
    {
      DXGDEVICE::DestroyContext((DXGDEVICE *)v2, (struct DXGCONTEXT ***)this, &v12);
    }
    COREACCESS::~COREACCESS((COREACCESS *)v14);
    COREACCESS::~COREACCESS((COREACCESS *)v13);
    DXGADAPTERSTOPRESETLOCKSHARED::~DXGADAPTERSTOPRESETLOCKSHARED((DXGADAPTERSTOPRESETLOCKSHARED *)v8);
    DXGDEVICEACCESSLOCKEXCLUSIVE::~DXGDEVICEACCESSLOCKEXCLUSIVE((DXGDEVICEACCESSLOCKEXCLUSIVE *)v11);
    if ( _InterlockedExchangeAdd64((volatile signed __int64 *)(v2 + 64), 0xFFFFFFFFFFFFFFFFuLL) == 1 )
    {
      ADAPTER_RENDER::DestroyDeviceNoLocks(*(ADAPTER_RENDER **)(v2 + 16), (struct DXGDEVICE *)v2);
    }
  }
}
