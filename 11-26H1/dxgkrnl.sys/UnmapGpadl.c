/*
 * XREFs of UnmapGpadl
 * Callers:
 *     ?ResetVirtualMachine@DXGVIRTUALMACHINE@@QEAAXE@Z
 *     ?SetSharedPage@DXGVIRTUALMACHINE@@QEAAJI@Z
 *     ?VmBusReadDriverStoreFile@DXG_HOST_VIRTUALGPU_VMBUS@@SAEPEAUDXGADAPTER_VMBUS_PACKET@@@Z
 * Callees:
 *     ??0DXGAUTOPUSHLOCKSHARED@@QEAA@QEAVDXGPUSHLOCK@@@Z
 *     ??1DXGAUTOPUSHLOCK@@QEAA@XZ
 *     _guard_dispatch_icall
 */

void __fastcall UnmapGpadl(__int64 a1, unsigned int a2, __int64 a3, _MDL *a4)
{
  int v4; // eax
  __int64 v8; // rcx
  _QWORD *v9; // r14
  __int64 v10; // rdx
  __int64 v11; // rdi
  __int64 v12; // rsi
  __int64 v13; // rbp
  __int64 v14; // rax
  unsigned __int64 v15; // r15
  _BYTE v16[88]; // [rsp+20h] [rbp-58h] BYREF

  v4 = *(_DWORD *)(a1 + 408);
  if ( (v4 & 0x100) != 0 )
  {
    v8 = *(_QWORD *)(*(_QWORD *)(a1 + 592) + 592LL);
    v9 = (_QWORD *)(v8 + 160);
    v10 = v8 + 176;
    v11 = v8 + 228;
    v12 = v8 + 232;
    v13 = v8 + 240;
  }
  else if ( (v4 & 0x80u) == 0 )
  {
    v9 = 0LL;
    v10 = 16LL;
    v11 = 68LL;
    v12 = 72LL;
    v13 = 80LL;
  }
  else
  {
    v14 = *(_QWORD *)(a1 + 592);
    v9 = (_QWORD *)(v14 + 160);
    v10 = v14 + 176;
    v11 = v14 + 228;
    v12 = v14 + 232;
    v13 = v14 + 240;
  }
  DXGAUTOPUSHLOCKSHARED::DXGAUTOPUSHLOCKSHARED((DXGAUTOPUSHLOCKSHARED *)v16, (struct _KTHREAD **)v10);
  if ( *(_BYTE *)v11 )
  {
    ((void (__fastcall *)(_QWORD, _QWORD))qword_14016A758)(*v9, a2);
    _InterlockedDecrement(&g_VgpuNumGpadlMappings);
    v15 = -a3;
    _InterlockedAdd64(&g_VgpuSizeGpadlMappings, v15);
    _InterlockedDecrement((volatile signed __int32 *)v12);
    _InterlockedAdd64((volatile signed __int64 *)v13, v15);
  }
  else if ( a4 )
  {
    MmFreePagesFromMdl(a4);
    ExFreePoolWithTag(a4, 0);
  }
  DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v16);
}
