/*
 * XREFs of ?CreateDxgProcess@DXGPROCESS@@SAJPEAPEAV1@PEAV1@1EPEAU_EPROCESS@@@Z
 * Callers:
 *     ?CreateVirtualGpu@ADAPTER_RENDER@@QEAAJW4DXG_VIRTUAL_GPU_TYPE@@PEAU_DXGKARG_CREATEVIRTUALGPU@@EEEPEAX@Z
 *     ?DxgkCddCreate@@YAJQEAX0PEBXPEAI22PEAU_CDDDXGK_DRIVERINFO@@3PEAU_LUID@@PEAPEAU_OBJECT_TYPE@@@Z
 *     ?DxgkProcessCallout@@YAJPEAPEAXQEBU_DXGKWIN32KENG_INTERFACE_HEADER@@E@Z
 *     ?Initialize@DXGGLOBAL@@QEAAJXZ
 *     ?PrepareLiveMigration@ADAPTER_RENDER@@QEAAJW4DXG_VIRTUAL_GPU_TYPE@@PEAU_LUID@@PEAU_DXGKARG_GPUP_PREPARE_LIVE_MIGRATION@@PEAU_GPUP_MIGRATION_BUFFER@@PEAI@Z
 *     ?SetVirtualGpuVmBus@DXGK_VIRTUAL_GPU_GPUP@@UEAAJPEAU_DXGKARG_SETVIRTUALGPUVMBUS@@@Z
 *     ?SetVirtualGpuVmBus@DXGK_VIRTUAL_GPU_PARAV@@UEAAJPEAU_DXGKARG_SETVIRTUALGPUVMBUS@@@Z
 *     ?VmBusCreateProcess@DXG_HOST_GLOBAL_VMBUS@@SAEPEAUDXGADAPTER_VMBUS_PACKET@@@Z
 *     DxgkDeviceIoctl
 * Callees:
 *     ??0DXGPROCESS@@IEAA@PEAVDXGGLOBAL@@QEAU_EPROCESS@@@Z
 *     ??0DXGPROCESSCALLOUTMUTEX@@QEAA@XZ
 *     ??0DXGPROCESSVM@@QEAA@PEAVDXGGLOBAL@@QEAU_EPROCESS@@PEAVDXGPROCESS@@2@Z
 *     ??1DXGPROCESSCOPYPROTECTIONMUTEX@@QEAA@XZ
 *     ??2?$DXGQUOTAALLOCATOR@$0BAA@$0FAGHHIEE@@@SAPEAX_K@Z
 *     ?Acquire@DXGAUTOMUTEX@@QEAAXXZ
 *     ?AcquireExclusive@DXGPUSHLOCK@@QEAAXXZ
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?GetProcessID@DXGPROCESS@@QEBAQEAXXZ
 *     ?Initialize@DXGPROCESS@@QEAAJPEAX@Z
 *     ?InsertProcess@DXGGLOBAL@@QEAAXPEAVDXGPROCESS@@@Z
 *     _guard_dispatch_icall
 *     DxgkLogInternalTriageEvent
 *     McTemplateK0pxqt_EtwWriteTransfer
 */

__int64 __fastcall DXGPROCESS::CreateDxgProcess(
        struct DXGPROCESS **a1,
        struct DXGPROCESS *a2,
        struct DXGPROCESS *a3,
        char a4,
        struct _EPROCESS *a5)
{
  __int64 CurrentProcess; // rax
  struct _EPROCESS *v10; // rdi
  struct DXGPROCESS *ProcessDxgProcess; // rax
  struct DXGPROCESS *v12; // rax
  DXGPROCESS *v13; // rbx
  struct DXGGLOBAL *v14; // rax
  DXGPROCESSVM *v15; // rax
  _KPROCESS **v16; // rbx
  _KPROCESS *v17; // rcx
  HANDLE ProcessId; // rax
  __int64 v19; // rcx
  void *v20; // r15
  _EJOB *ProcessServerSilo; // rax
  int v22; // esi
  DXGGLOBAL *v23; // rax
  DXGPROCESSVM *v25; // rbx
  _QWORD *v26; // rdi
  _KPROCESS *v27; // rcx
  _QWORD *v28; // rax
  __int64 v29; // r8
  struct DXGGLOBAL *Global; // rax
  struct DXGGLOBAL *v31; // rax
  struct _EPROCESS *v32; // rax
  unsigned int v33; // [rsp+28h] [rbp-70h]
  _BYTE v34[72]; // [rsp+50h] [rbp-48h] BYREF

  CurrentProcess = PsGetCurrentProcess(a1, a2);
  v10 = (struct _EPROCESS *)CurrentProcess;
  if ( !a2 )
  {
    ProcessDxgProcess = (struct DXGPROCESS *)PsGetProcessDxgProcess(CurrentProcess);
    if ( ProcessDxgProcess )
    {
      *a1 = ProcessDxgProcess;
      return 0LL;
    }
  }
  DXGPROCESSCALLOUTMUTEX::DXGPROCESSCALLOUTMUTEX((DXGPROCESSCALLOUTMUTEX *)v34);
  DXGAUTOMUTEX::Acquire((DXGAUTOMUTEX *)v34);
  if ( !a2 )
  {
    v12 = (struct DXGPROCESS *)PsGetProcessDxgProcess((__int64)v10);
    if ( v12 )
    {
      *a1 = v12;
      v22 = 0;
      goto LABEL_22;
    }
    if ( a4 )
    {
      v16 = (_KPROCESS **)DXGQUOTAALLOCATOR<256,1348958276>::operator new(0x270uLL);
      if ( v16 )
      {
        Global = DXGGLOBAL::GetGlobal();
        DXGPROCESS::DXGPROCESS((DXGPROCESS *)v16, Global, v10);
        *((_DWORD *)v16 + 102) |= 0x80u;
        *v16 = (_KPROCESS *)&DXGPROCESSVMWP::`vftable';
        v16[74] = 0LL;
        v16[75] = 0LL;
        v16[76] = 0LL;
        *((_BYTE *)v16 + 616) = 0;
        goto LABEL_9;
      }
    }
    else
    {
      v13 = (DXGPROCESS *)DXGQUOTAALLOCATOR<256,1348958276>::operator new(0x250uLL);
      if ( v13 )
      {
        v14 = DXGGLOBAL::GetGlobal();
        v15 = DXGPROCESS::DXGPROCESS(v13, v14, v10);
        goto LABEL_8;
      }
    }
LABEL_21:
    WdLogSingleEntry0(6LL);
    WdLogGlobalForLineNumber = 270;
    DxgkLogInternalTriageEvent(0LL, 262145LL, 0xFFFFFFFFLL, L"Failed to allocate DXGPROCESS", 270LL, 0LL, 0LL, 0LL, 0LL);
    v22 = -1073741801;
    goto LABEL_22;
  }
  v25 = (DXGPROCESSVM *)DXGQUOTAALLOCATOR<256,1348958276>::operator new(0x280uLL);
  if ( !v25 )
  {
    goto LABEL_21;
  }
  v31 = DXGGLOBAL::GetGlobal();
  v15 = DXGPROCESSVM::DXGPROCESSVM(v25, v31, v10, a2, a3);
LABEL_8:
  v16 = (_KPROCESS **)v15;
  if ( !v15 )
  {
    goto LABEL_21;
  }
LABEL_9:
  v17 = v16[7];
  if ( v17 )
  {
    ProcessId = PsGetProcessId(v17);
    v19 = (__int64)v16[7];
    v20 = ProcessId;
  }
  else
  {
    v20 = 0LL;
    v19 = 0LL;
  }
  if ( a4 )
  {
    v32 = a5;
    if ( !a5 )
    {
      v32 = v10;
    }
    v16[76] = v32;
  }
  ProcessServerSilo = (_EJOB *)PsGetProcessServerSilo(v19);
  *((_DWORD *)v16 + 102) = (PsIsHostSilo(ProcessServerSilo) == 0 ? 0x200 : 0) | (_DWORD)v16[51] & 0xFFFFFDFF;
  v22 = DXGPROCESS::Initialize((__int64)v16, v20);
  if ( v22 >= 0 )
  {
    if ( ((_DWORD)v16[51] & 2) == 0 )
    {
      v23 = DXGGLOBAL::GetGlobal();
      DXGGLOBAL::InsertProcess(v23, (struct DXGPROCESS *)v16);
    }
    if ( a2 )
    {
      v26 = (_QWORD *)*((_QWORD *)v16[74] + 74);
      DXGPUSHLOCK::AcquireExclusive((DXGPUSHLOCK *)(v26 + 16));
      v27 = (_KPROCESS *)v26[4];
      if ( *(_QWORD **)v27 != v26 + 3 )
      {
        __fastfail(3u);
      }
      v16[77] = v27;
      v16[76] = (_KPROCESS *)(v26 + 3);
      *(_QWORD *)v27 = v16 + 76;
      v26[4] = v16 + 76;
      v26[17] = 0LL;
      ExReleasePushLockExclusiveEx(v26 + 16, 0);
      KeLeaveCriticalRegion();
    }
    else
    {
      PsSetProcessDxgProcess((__int64)v10, (__int64)v16);
      if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x100) != 0 )
      {
        v28 = DXGPROCESS::GetProcessID((DXGPROCESS *)v16);
        v33 = *((_DWORD *)v16 + 122);
        McTemplateK0pxqt_EtwWriteTransfer(v33, &EventCreateDxgProcess, v29, v16, v28, v33, *((_DWORD *)v16 + 102));
      }
    }
    *a1 = (struct DXGPROCESS *)v16;
    DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)v34);
    return 0LL;
  }
  (*(void (__fastcall **)(_KPROCESS **, __int64))*v16)(v16, 1LL);
LABEL_22:
  DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)v34);
  return (unsigned int)v22;
}
