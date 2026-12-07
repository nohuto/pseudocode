/*
 * XREFs of ?DestroyVirtualMachine@DXGVIRTUALMACHINE@@QEAAXXZ
 * Callers:
 *     ?DestroyVmWpProcess@DXGPROCESSVMWP@@QEAAXXZ
 * Callees:
 *     ??0COREACCESS@@QEAA@QEAVDXGADAPTER@@_N@Z
 *     ??0DXGAUTOPUSHLOCKEXCLUSIVE@@QEAA@QEAVDXGPUSHLOCK@@@Z
 *     ??1COREACCESS@@QEAA@XZ
 *     ??1DXGAUTOPUSHLOCK@@QEAA@XZ
 *     ??_GDXGVIRTUALMACHINE@@QEAAPEAXI@Z
 *     ?AcquireExclusive@DXGPUSHLOCK@@QEAAXXZ
 *     ?AcquireShared@COREACCESS@@QEAAXPEBD@Z
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?GetVirtualGpuManager@ADAPTER_RENDER@@QEAAPEAVDXGVIRTUALGPUMANAGER@@W4DXG_VIRTUAL_GPU_TYPE@@@Z
 *     ?ResetVirtualMachine@DXGVIRTUALMACHINE@@QEAAXE@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     McTemplateK0pppj_EtwWriteTransfer
 */

void __fastcall DXGVIRTUALMACHINE::DestroyVirtualMachine(DXGVIRTUALMACHINE *this)
{
  char *v2; // rsi
  char *v3; // rdi
  __int64 v4; // rax
  __int64 v5; // r8
  __int64 *v6; // r14
  __int64 VirtualGpuManager; // rax
  __int64 v8; // r8
  __int64 v9; // rcx
  __int64 v10; // r8
  _BYTE v11[24]; // [rsp+40h] [rbp-D8h] BYREF
  _BYTE v12[24]; // [rsp+58h] [rbp-C0h] BYREF
  _BYTE v13[32]; // [rsp+70h] [rbp-A8h] BYREF
  _BYTE v14[64]; // [rsp+90h] [rbp-88h] BYREF

  v2 = (char *)this + 40;
  while ( 1 )
  {
    DXGPUSHLOCK::AcquireExclusive((DXGVIRTUALMACHINE *)((char *)this + 96));
    v3 = *(char **)v2;
    if ( *(char **)(*(_QWORD *)v2 + 8LL) != v2 || (v4 = *(_QWORD *)v3, *(char **)(*(_QWORD *)v3 + 8LL) != v3) )
    {
      __fastfail(3u);
    }
    *(_QWORD *)v2 = v4;
    *(_QWORD *)(v4 + 8) = v2;
    *((_QWORD *)this + 13) = 0LL;
    ExReleasePushLockExclusiveEx((PULONG_PTR)this + 12, 0);
    KeLeaveCriticalRegion();
    if ( v3 == v2 )
    {
      break;
    }
    *(_QWORD *)v3 = 0LL;
    v6 = (__int64 *)(v3 - 136);
    *((_QWORD *)v3 + 1) = 0LL;
    if ( *((_BYTE *)DXGGLOBAL::GetGlobal() + 305652) )
    {
      (*(void (__fastcall **)(__int64 *))(*v6 + 176))((__int64 *)v3 - 17);
    }
    else
    {
      DXGAUTOPUSHLOCKEXCLUSIVE::DXGAUTOPUSHLOCKEXCLUSIVE((DXGAUTOPUSHLOCKEXCLUSIVE *)v13, (struct _KTHREAD **)this + 8);
      COREACCESS::COREACCESS((COREACCESS *)v14, *((struct DXGADAPTER *const *)v3 - 15));
      COREACCESS::AcquireShared((COREACCESS *)v14, 0LL);
      VirtualGpuManager = ADAPTER_RENDER::GetVirtualGpuManager(*((_QWORD *)v3 - 16), v3[16] != 0);
      DXGAUTOPUSHLOCKEXCLUSIVE::DXGAUTOPUSHLOCKEXCLUSIVE(
        (DXGAUTOPUSHLOCKEXCLUSIVE *)v12,
        (struct _KTHREAD **)(VirtualGpuManager + 40));
      DXGAUTOPUSHLOCKEXCLUSIVE::DXGAUTOPUSHLOCKEXCLUSIVE((DXGAUTOPUSHLOCKEXCLUSIVE *)v11, (struct _KTHREAD **)v3 - 10);
      LOBYTE(v8) = 1;
      (*(void (__fastcall **)(__int64 *, _QWORD, __int64))(*v6 + 16))((__int64 *)v3 - 17, 0LL, v8);
      DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v11);
      DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v12);
      COREACCESS::~COREACCESS((COREACCESS *)v14);
      DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v13);
    }
  }
  DXGVIRTUALMACHINE::ResetVirtualMachine(this, 1, v5);
  if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x100) != 0 )
  {
    McTemplateK0pppj_EtwWriteTransfer(
      v9,
      &EventDestroyVirtualMachine,
      v10,
      this,
      *((_QWORD *)this + 7),
      *((_QWORD *)this + 34),
      (char *)this + 288);
  }
  if ( this )
  {
    DXGVIRTUALMACHINE::`scalar deleting destructor'(this);
  }
}
