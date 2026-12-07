/*
 * XREFs of ?SetVirtualGpuVmBus@DXGK_VIRTUAL_GPU_PARAV@@UEAAJPEAU_DXGKARG_SETVIRTUALGPUVMBUS@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??0DXGAUTOPUSHLOCKEXCLUSIVE@@QEAA@QEAVDXGPUSHLOCK@@@Z
 *     ??1DXGAUTOPUSHLOCK@@QEAA@XZ
 *     ?AcquireReference@DXGPROCESS@@QEAAXXZ
 *     ?ActivateVirtualGpu@DXGVIRTUALMACHINE@@QEAAXXZ
 *     ?AddVirtualGpu@DXGVIRTUALMACHINE@@QEAAXPEAU_LIST_ENTRY@@@Z
 *     ?CreateDxgProcess@DXGPROCESS@@SAJPEAPEAV1@PEAV1@1EPEAU_EPROCESS@@@Z
 *     ?CreateVmBusChannel@DXG_HOST_VIRTUALGPU_VMBUS@@QEAAJPEAXPEAUDXGK_VIRTUAL_GPU_PARAV@@@Z
 *     ?DestroyDxgProcess@DXGPROCESS@@SAXPEAV1@@Z
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?InitializeVirtualMachine@DXGVIRTUALMACHINE@@QEAAJPEAXE@Z
 *     ?InitializeVmwpProcess@DXGPROCESSVMWP@@QEAAJPEAXPEAVDXGPROCESS@@PEAU_EPROCESS@@2EPEAVDXGVIRTUALMACHINE@@@Z
 *     ?SetVmGuid@DXGVIRTUALMACHINE@@QEAAXPEBU_GUID@@@Z
 *     _guard_dispatch_icall
 *     DxgkLogInternalTriageEvent
 */

__int64 __fastcall DXGK_VIRTUAL_GPU_PARAV::SetVirtualGpuVmBus(
        DXGK_VIRTUAL_GPU_PARAV *this,
        struct _DXGKARG_SETVIRTUALGPUVMBUS *a2)
{
  _QWORD *v2; // rdi
  struct DXGVIRTUALMACHINE *v5; // r13
  int VmBusChannel; // ebx
  struct DXGGLOBAL *Global; // rax
  __int64 v8; // rdx
  __int64 v9; // rcx
  DXGPROCESS **v10; // r15
  __int64 v11; // rax
  struct _EPROCESS *v12; // r14
  __int64 CurrentProcess; // rax
  __int64 v14; // rdx
  __int64 v15; // rcx
  __int64 ProcessDxgProcess; // rbx
  __int64 v17; // r8
  int v18; // ecx
  int DxgProcess; // eax
  __int64 v20; // rdi
  struct DXGPROCESS *Current; // rax
  struct DXGPROCESS *v23; // rcx
  int v24; // eax
  int v25; // eax
  __int64 v26; // rax
  DXGPROCESSVMWP *v27; // rdi
  unsigned __int8 v28; // bl
  __int64 v29; // rdx
  __int64 v30; // rcx
  struct _EPROCESS *v31; // rax
  int v32; // eax
  struct DXGPROCESSVMWP **v33; // rcx
  __int64 v34; // rax
  _BYTE v35[32]; // [rsp+50h] [rbp-20h] BYREF
  struct DXGPROCESS *v36; // [rsp+B0h] [rbp+40h] BYREF
  struct _EPROCESS *v37; // [rsp+B8h] [rbp+48h] BYREF

  v2 = (_QWORD *)((char *)this + 176);
  v5 = 0LL;
  VmBusChannel = DXG_HOST_VIRTUALGPU_VMBUS::CreateVmBusChannel(
                   (struct VMBCHANNEL__ **)this + 22,
                   (__int64)a2->VmBusHandle,
                   this);
  if ( VmBusChannel < 0 )
  {
    return (unsigned int)VmBusChannel;
  }
  Global = DXGGLOBAL::GetGlobal();
  DXGAUTOPUSHLOCKEXCLUSIVE::DXGAUTOPUSHLOCKEXCLUSIVE((DXGAUTOPUSHLOCKEXCLUSIVE *)v35, (struct _KTHREAD **)Global + 58);
  v10 = (DXGPROCESS **)((char *)this + 96);
  v11 = *((_QWORD *)this + 12);
  if ( !v11 )
  {
    v37 = 0LL;
    if ( g_VgpuDisableVaBackedVm
      || (int)((__int64 (__fastcall *)(_QWORD, struct _EPROCESS **))qword_14016A7A8)(*v2, &v37) < 0 )
    {
      v12 = 0LL;
    }
    else
    {
      v12 = v37;
      if ( v37 )
      {
        CurrentProcess = PsGetCurrentProcess(v9, v8);
        ProcessDxgProcess = PsGetProcessDxgProcess(CurrentProcess);
        if ( ProcessDxgProcess )
        {
          *(_QWORD *)(WdLogNewEntry5_WdTrace(v15, v14, v17) + 24) = ProcessDxgProcess;
          v18 = *(_DWORD *)(ProcessDxgProcess + 408) >> 7;
          WdLogGlobalForLineNumber = 311;
          if ( (v18 & 1) == 0 )
          {
            DXGPROCESS::DestroyDxgProcess((struct DXGPROCESS *)ProcessDxgProcess);
            goto LABEL_13;
          }
          *v10 = (DXGPROCESS *)ProcessDxgProcess;
          v5 = *(struct DXGVIRTUALMACHINE **)(ProcessDxgProcess + 592);
          if ( !v5 )
          {
            goto LABEL_11;
          }
          if ( !*((_QWORD *)v5 + 34) )
          {
            *(_QWORD *)(ProcessDxgProcess + 592) = 0LL;
            *((_QWORD *)v5 + 7) = 0LL;
LABEL_11:
            DXGPROCESS::DestroyDxgProcess((struct DXGPROCESS *)ProcessDxgProcess);
            *v10 = 0LL;
          }
        }
LABEL_13:
        if ( !*v10 )
        {
          DxgProcess = DXGPROCESS::CreateDxgProcess(
                         (struct DXGPROCESS **)this + 12,
                         0LL,
                         0LL,
                         a2->VmBusHandle != 0LL,
                         v12);
          v20 = DxgProcess;
          if ( DxgProcess < 0 )
          {
            WdLogSingleEntry1(6LL, DxgProcess);
            WdLogGlobalForLineNumber = 362;
LABEL_16:
            DxgkLogInternalTriageEvent(
              0LL,
              262145LL,
              0xFFFFFFFFLL,
              L"Failed to create DXGPROCESS for VMWP process: 0x%I64x",
              v20,
              0LL,
              0LL,
              0LL,
              0LL);
LABEL_17:
            DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v35);
            return (unsigned int)v20;
          }
        }
        goto LABEL_29;
      }
    }
    Current = DXGPROCESS::GetCurrent(v9, v8);
    v36 = Current;
    v23 = Current;
    if ( Current )
    {
      if ( (*((_DWORD *)Current + 102) & 0x80) != 0 )
      {
LABEL_25:
        v25 = *((_DWORD *)v23 + 102);
        if ( (v25 & 0x100) != 0 )
        {
          v26 = *((_QWORD *)v23 + 74);
        }
        else
        {
          v26 = (unsigned __int64)v23 & -(__int64)((v25 & 0x80u) != 0);
        }
        *v10 = (DXGPROCESS *)v26;
LABEL_29:
        DXGPROCESS::AcquireReference(*v10);
        v27 = *v10;
        v28 = *((_BYTE *)this + 153);
        v31 = (struct _EPROCESS *)PsGetCurrentProcess(v30, v29);
        v32 = DXGPROCESSVMWP::InitializeVmwpProcess(
                v27,
                a2->VmBusHandle,
                *((struct DXGPROCESS **)this + 11),
                v31,
                v12,
                v28,
                v5);
        v20 = v32;
        if ( v32 < 0 )
        {
          WdLogSingleEntry1(2LL, v32);
          WdLogGlobalForLineNumber = 399;
          DxgkLogInternalTriageEvent(
            0LL,
            0x40000LL,
            0xFFFFFFFFLL,
            L"Failed to setup VM worker process: 0x%I64x",
            v20,
            0LL,
            0LL,
            0LL,
            0LL);
          goto LABEL_17;
        }
        v33 = (struct DXGPROCESSVMWP **)*((_QWORD *)*v10 + 74);
        *((_QWORD *)this + 13) = v33;
        VmBusChannel = DXGVIRTUALMACHINE::InitializeVirtualMachine(v33, a2->VmBusHandle, 1);
        if ( VmBusChannel < 0 )
        {
          WdLogSingleEntry0(2LL);
          v34 = 411LL;
LABEL_38:
          WdLogGlobalForLineNumber = v34;
          DxgkLogInternalTriageEvent(
            0LL,
            0x40000LL,
            0xFFFFFFFFLL,
            L"Failed to initalize virtual machine",
            v34,
            0LL,
            0LL,
            0LL,
            0LL);
          goto LABEL_41;
        }
        DXGVIRTUALMACHINE::SetVmGuid(*((struct _GUID **)this + 13), (const struct _GUID *)this + 22);
        DXGVIRTUALMACHINE::AddVirtualGpu(*((struct _KTHREAD ***)this + 13), (struct _LIST_ENTRY *)((char *)this + 136));
        goto LABEL_40;
      }
      DXGPROCESS::DestroyDxgProcess(Current);
      v36 = 0LL;
    }
    v24 = DXGPROCESS::CreateDxgProcess(&v36, 0LL, 0LL, a2->VmBusHandle != 0LL, 0LL);
    v20 = v24;
    if ( v24 < 0 )
    {
      WdLogSingleEntry1(6LL, v24);
      WdLogGlobalForLineNumber = 380;
      goto LABEL_16;
    }
    v23 = v36;
    goto LABEL_25;
  }
  if ( *(_BYTE *)(v11 + 616) )
  {
    VmBusChannel = DXGVIRTUALMACHINE::InitializeVirtualMachine(
                     *((struct DXGPROCESSVMWP ***)this + 13),
                     a2->VmBusHandle,
                     1);
    if ( VmBusChannel < 0 )
    {
      WdLogSingleEntry0(2LL);
      v34 = 438LL;
      goto LABEL_38;
    }
    DXGVIRTUALMACHINE::ActivateVirtualGpu(*((struct _KTHREAD ***)this + 13));
LABEL_40:
    *((_BYTE *)this + 156) = 0;
    goto LABEL_41;
  }
  WdLogSingleEntry0(2LL);
  WdLogGlobalForLineNumber = 426;
  DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, L"VMWP process failed to reset", 426LL, 0LL, 0LL, 0LL, 0LL);
  VmBusChannel = -1073741823;
LABEL_41:
  DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v35);
  return (unsigned int)VmBusChannel;
}
