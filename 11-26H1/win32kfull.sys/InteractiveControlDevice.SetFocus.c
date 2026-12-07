/*
 * XREFs of ?SetFocus@InteractiveControlDevice@@QEAAXPEAUtagWND@@W4tagINTERACTIVECTRL_PROMOTION_TYPE@@H@Z
 * Callers:
 *     ?ClearDeviceFocus@InteractiveControlManager@@QEAAJK@Z
 *     ?Deinitialize@InteractiveControlDevice@@QEAAXXZ
 *     ?OnDeviceAttach@InteractiveControlManager@@QEAAJPEAURawInputManagerDeviceObject@@@Z
 *     ?SetDeviceFocus@InteractiveControlManager@@QEAAJKW4tagINTERACTIVECTRL_PROMOTION_TYPE@@PEAUtagWND@@@Z
 * Callees:
 *     ??0InteractiveControlInput@@QEAA@PEAVInteractiveControlDevice@@@Z
 *     ?GenerateMessages@InteractiveControlInput@@QEAAJPEAUtagWND@@W4tagINTERACTIVECTRL_PROMOTION_TYPE@@I@Z
 *     ?GetPreviousInputReport@InteractiveControlDevice@@QEAAHPEAU_LIST_ENTRY@@PEAPEAVInteractiveControlInput@@@Z
 *     ?Instance@InteractiveControlManager@@SAPEAV1@XZ
 *     ?QueueInput@InteractiveControlDevice@@QEAAXPEAU_LIST_ENTRY@@PEAVInteractiveControlInput@@@Z
 *     ?SetComponentResolution@InteractiveControlDevice@@QEAAJW4_INTERACTIVECTRL_COMPONENT_TYPE@@JPEAW4tagINTERACTIVECTRL_HAPTICS_MODE@@@Z
 *     ?SetTargetWindow@InteractiveControlDevice@@IEAAXPEAUtagWND@@@Z
 */

void __fastcall InteractiveControlDevice::SetFocus(__int64 a1, struct tagWND *a2, __int64 a3, __int64 a4)
{
  int v4; // ebx
  struct _LIST_ENTRY *v5; // rbp
  int v6; // r12d
  unsigned int v7; // r14d
  __int64 v10; // rax
  struct InteractiveControlInput *v11; // r13
  __int64 v12; // rcx
  struct tagWND *v13; // rax
  InteractiveControlInput *v14; // rax
  InteractiveControlInput *v15; // r15
  InteractiveControlInput *v16; // rax
  __int64 v17; // rcx
  int v18; // r8d
  struct InteractiveControlInput *v19; // [rsp+60h] [rbp+8h] BYREF
  int v20; // [rsp+78h] [rbp+20h] BYREF

  v4 = 0;
  v5 = (struct _LIST_ENTRY *)(a1 + 16);
  v6 = a4;
  v7 = a3;
  v19 = 0LL;
  if ( *(_DWORD *)(a1 + 364) && *(_QWORD *)(a1 + 368) )
  {
    v5 = *(struct _LIST_ENTRY **)(a1 + 368);
  }
  if ( a2 != *(struct tagWND **)(a1 + 40) )
  {
    if ( (unsigned int)InteractiveControlDevice::GetPreviousInputReport(
                         (InteractiveControlDevice *)a1,
                         v5,
                         (_LIST_ENTRY **)&v19) )
    {
      v10 = 0LL;
      if ( a2 )
      {
        v10 = *(_QWORD *)a2;
      }
      v11 = v19;
      v12 = *((_QWORD *)v19 + 2);
      if ( v12 == v10 )
      {
        goto LABEL_19;
      }
      v13 = (struct tagWND *)ValidateHwnd(v12);
      if ( v13 )
      {
        InteractiveControlInput::GenerateMessages((__int64)v11, v13, *(_DWORD *)(a1 + 64), 0x10u);
      }
      v14 = (InteractiveControlInput *)Win32AllocPool(112LL, 1819440195LL);
      if ( v14 )
      {
        v15 = InteractiveControlInput::InteractiveControlInput(v14, (struct InteractiveControlDevice *)a1);
      }
      else
      {
        v15 = 0LL;
      }
      *(_OWORD *)((char *)v15 + 52) = *(_OWORD *)((char *)v11 + 52);
      *(_QWORD *)((char *)v15 + 68) = *(_QWORD *)((char *)v11 + 68);
      *((_DWORD *)v15 + 19) = *((_DWORD *)v11 + 19);
    }
    else
    {
      v16 = (InteractiveControlInput *)Win32AllocPool(112LL, 1819440195LL);
      if ( v16 )
      {
        v15 = InteractiveControlInput::InteractiveControlInput(v16, (struct InteractiveControlDevice *)a1);
      }
      else
      {
        v15 = 0LL;
      }
    }
    InteractiveControlDevice::QueueInput((InteractiveControlDevice *)a1, v5, (_LIST_ENTRY *)v15);
    InteractiveControlInput::GenerateMessages((__int64)v15, a2, v7, 8u);
LABEL_19:
    InteractiveControlDevice::SetTargetWindow((InteractiveControlDevice *)a1, a2);
  }
  if ( v6 && v7 != *(_DWORD *)(a1 + 64) )
  {
    v17 = v7;
    if ( v7 && (v17 = v7 - 1, (unsigned int)v17 <= 1) )
    {
      v18 = 0;
      v4 = 1;
    }
    else
    {
      v18 = *((_DWORD *)InteractiveControlManager::Instance(v17, (__int64)a2, a3, a4) + 27);
    }
    v20 = v4;
    *(_DWORD *)(a1 + 64) = v7;
    InteractiveControlDevice::SetComponentResolution(a1, STATUS_WAIT_3, v18, &v20);
  }
}
