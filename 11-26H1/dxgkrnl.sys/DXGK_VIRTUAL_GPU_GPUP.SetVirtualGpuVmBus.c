/*
 * XREFs of ?SetVirtualGpuVmBus@DXGK_VIRTUAL_GPU_GPUP@@UEAAJPEAU_DXGKARG_SETVIRTUALGPUVMBUS@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??0COREADAPTERACCESS@@QEAA@QEAVDXGADAPTER@@0@Z
 *     ??0DXGAUTOEXPUSHLOCKEXCLUSIVE@@QEAA@QEAU_EX_PUSH_LOCK@@@Z
 *     ??0DXGAUTOPUSHLOCKEXCLUSIVE@@QEAA@QEAVDXGPUSHLOCK@@@Z
 *     ??1COREADAPTERACCESS@@QEAA@XZ
 *     ??1DXGAUTOEXPUSHLOCK@@QEAA@XZ
 *     ??1DXGAUTOPUSHLOCK@@QEAA@XZ
 *     ?AcquireReference@DXGPROCESS@@QEAAXXZ
 *     ?AcquireShared@COREADAPTERACCESS@@QEAAJPEBD@Z
 *     ?ActivateVirtualGpu@DXGVIRTUALMACHINE@@QEAAXXZ
 *     ?AddVirtualGpu@DXGVIRTUALMACHINE@@QEAAXPEAU_LIST_ENTRY@@@Z
 *     ?CreateDxgProcess@DXGPROCESS@@SAJPEAPEAV1@PEAV1@1EPEAU_EPROCESS@@@Z
 *     ?DdiSetVirtualGpuVmBus@ADAPTER_RENDER@@QEAAJPEAU_DXGKARG_SETVIRTUALGPUVMBUS@@@Z
 *     ?DestroyDxgProcess@DXGPROCESS@@SAXPEAV1@@Z
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?InitializeVirtualMachine@DXGVIRTUALMACHINE@@QEAAJPEAXE@Z
 *     ?InitializeVmwpProcess@DXGPROCESSVMWP@@QEAAJPEAXPEAVDXGPROCESS@@PEAU_EPROCESS@@2EPEAVDXGVIRTUALMACHINE@@@Z
 *     __security_check_cookie
 *     DpiGetGpuVirtualizationLock
 *     DxgkLogInternalTriageEvent
 */

__int64 __fastcall DXGK_VIRTUAL_GPU_GPUP::SetVirtualGpuVmBus(
        DXGK_VIRTUAL_GPU_GPUP *this,
        struct _DXGKARG_SETVIRTUALGPUVMBUS *a2)
{
  struct DXGGLOBAL *Global; // rax
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 v7; // rax
  struct DXGPROCESS *Current; // rax
  struct DXGPROCESS *v9; // rcx
  int v10; // eax
  __int64 v11; // rsi
  int v12; // eax
  DXGPROCESS *v13; // rax
  DXGPROCESSVMWP *v14; // rbx
  __int64 v15; // rdx
  __int64 v16; // rcx
  struct _EPROCESS *CurrentProcess; // rax
  int v18; // eax
  const wchar_t *v19; // r9
  struct DXGPROCESSVMWP **v20; // rcx
  __int64 v21; // rax
  ULONG v22; // eax
  struct _EX_PUSH_LOCK *GpuVirtualizationLock; // rax
  __int64 v24; // r8
  struct _EPROCESS *v26; // [rsp+20h] [rbp-E0h]
  struct DXGPROCESS *v27; // [rsp+50h] [rbp-B0h] BYREF
  _BYTE v28[24]; // [rsp+58h] [rbp-A8h] BYREF
  _BYTE v29[32]; // [rsp+70h] [rbp-90h] BYREF
  _BYTE v30[144]; // [rsp+90h] [rbp-70h] BYREF

  Global = DXGGLOBAL::GetGlobal();
  DXGAUTOPUSHLOCKEXCLUSIVE::DXGAUTOPUSHLOCKEXCLUSIVE((DXGAUTOPUSHLOCKEXCLUSIVE *)v29, (struct _KTHREAD **)Global + 58);
  v7 = *((_QWORD *)this + 12);
  if ( !v7 )
  {
    Current = DXGPROCESS::GetCurrent(v6, v5);
    v27 = Current;
    v9 = Current;
    if ( Current )
    {
      if ( (*((_DWORD *)Current + 102) & 0x80) != 0 )
      {
LABEL_8:
        v12 = *((_DWORD *)v9 + 102);
        if ( (v12 & 0x100) != 0 )
        {
          v13 = (DXGPROCESS *)*((_QWORD *)v9 + 74);
        }
        else
        {
          v13 = (DXGPROCESS *)((unsigned __int64)v9 & -(__int64)((v12 & 0x80u) != 0));
        }
        *((_QWORD *)this + 12) = v13;
        DXGPROCESS::AcquireReference(v13);
        v14 = (DXGPROCESSVMWP *)*((_QWORD *)this + 12);
        CurrentProcess = (struct _EPROCESS *)PsGetCurrentProcess(v16, v15);
        v18 = DXGPROCESSVMWP::InitializeVmwpProcess(
                v14,
                a2->VmBusHandle,
                *((struct DXGPROCESS **)this + 11),
                CurrentProcess,
                0LL,
                0,
                0LL);
        v11 = v18;
        if ( v18 < 0 )
        {
          WdLogSingleEntry1(2LL, v18);
          v19 = L"Failed to setup VM worker process: 0x%I64x";
          v26 = (struct _EPROCESS *)v11;
          WdLogGlobalForLineNumber = 223;
LABEL_13:
          DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, v19, (__int64)v26, 0LL, 0LL, 0LL, 0LL);
          goto LABEL_27;
        }
        v20 = *(struct DXGPROCESSVMWP ***)(*((_QWORD *)this + 12) + 592LL);
        *((_QWORD *)this + 13) = v20;
        LODWORD(v11) = DXGVIRTUALMACHINE::InitializeVirtualMachine(v20, 0LL, 0);
        if ( (int)v11 < 0 )
        {
          WdLogSingleEntry0(2LL);
          v21 = 235LL;
LABEL_17:
          v19 = L"Failed to initalize virtual machine";
          v26 = (struct _EPROCESS *)v21;
          WdLogGlobalForLineNumber = v21;
          goto LABEL_13;
        }
        DXGVIRTUALMACHINE::AddVirtualGpu(*((struct _KTHREAD ***)this + 13), (struct _LIST_ENTRY *)((char *)this + 136));
        goto LABEL_24;
      }
      DXGPROCESS::DestroyDxgProcess(Current);
      v27 = 0LL;
    }
    v10 = DXGPROCESS::CreateDxgProcess(&v27, 0LL, 0LL, a2->VmBusHandle != 0LL, 0LL);
    v11 = v10;
    if ( v10 < 0 )
    {
      WdLogSingleEntry1(6LL, v10);
      WdLogGlobalForLineNumber = 204;
      DxgkLogInternalTriageEvent(
        0LL,
        262145LL,
        0xFFFFFFFFLL,
        L"Failed to create DXGPROCESS for VMWP process: 0x%I64x",
        v11,
        0LL,
        0LL,
        0LL,
        0LL);
      goto LABEL_27;
    }
    v9 = v27;
    goto LABEL_8;
  }
  if ( !*(_BYTE *)(v7 + 616) )
  {
    WdLogSingleEntry0(2LL);
    WdLogGlobalForLineNumber = 249;
    DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, L"VMWP process failed to reset", 249LL, 0LL, 0LL, 0LL, 0LL);
    LODWORD(v11) = -1073741823;
    goto LABEL_27;
  }
  LODWORD(v11) = DXGVIRTUALMACHINE::InitializeVirtualMachine(*((struct DXGPROCESSVMWP ***)this + 13), 0LL, 0);
  if ( (int)v11 < 0 )
  {
    WdLogSingleEntry0(2LL);
    v21 = 260LL;
    goto LABEL_17;
  }
  DXGVIRTUALMACHINE::ActivateVirtualGpu(*((struct _KTHREAD ***)this + 13));
LABEL_24:
  v22 = *((_DWORD *)this + 6);
  *((_BYTE *)this + 156) = 0;
  a2->VirtualGpuIndex = v22;
  COREADAPTERACCESS::COREADAPTERACCESS(
    (COREADAPTERACCESS *)v30,
    *(struct DXGADAPTER *const *)(*((_QWORD *)this + 1) + 16LL),
    0LL);
  LODWORD(v11) = COREADAPTERACCESS::AcquireShared((COREADAPTERACCESS *)v30, 0LL);
  if ( (int)v11 >= 0 )
  {
    GpuVirtualizationLock = (struct _EX_PUSH_LOCK *)DpiGetGpuVirtualizationLock(*(_QWORD *)(*(_QWORD *)(*((_QWORD *)this + 1) + 16LL)
                                                                                          + 216LL));
    DXGAUTOEXPUSHLOCKEXCLUSIVE::DXGAUTOEXPUSHLOCKEXCLUSIVE((DXGAUTOEXPUSHLOCKEXCLUSIVE *)v28, GpuVirtualizationLock);
    LODWORD(v11) = ADAPTER_RENDER::DdiSetVirtualGpuVmBus(*((ADAPTER_RENDER **)this + 1), a2, v24);
    DXGAUTOEXPUSHLOCK::~DXGAUTOEXPUSHLOCK((DXGAUTOEXPUSHLOCK *)v28);
  }
  COREADAPTERACCESS::~COREADAPTERACCESS((COREADAPTERACCESS *)v30);
LABEL_27:
  DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v29);
  return (unsigned int)v11;
}
