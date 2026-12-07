/*
 * XREFs of ?DestroyVirtualGpu@DXGVIRTUALGPUMANAGER_PARAV@@UEAAJPEAUDXGK_VIRTUAL_GPU@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1DXGAUTOPUSHLOCK@@QEAA@XZ
 *     ?AcquireExclusive@DXGAUTOPUSHLOCK@@QEAAXXZ
 *     ?AcquireExclusive@DXGPUSHLOCK@@QEAAXXZ
 *     ?ReleaseVirtualGpuReference@DXGK_VIRTUAL_GPU_PARAV@@QEAAXXZ
 *     _guard_dispatch_icall
 */

__int64 __fastcall DXGVIRTUALGPUMANAGER_PARAV::DestroyVirtualGpu(
        DXGVIRTUALGPUMANAGER_PARAV *this,
        struct DXGK_VIRTUAL_GPU *a2)
{
  struct _KTHREAD *v2; // r8
  __int64 v5; // rbp
  struct DXGK_VIRTUAL_GPU **v6; // r8
  struct DXGK_VIRTUAL_GPU **v7; // rdx
  _BYTE v9[8]; // [rsp+20h] [rbp-48h] BYREF
  char *v10; // [rsp+28h] [rbp-40h]
  int v11; // [rsp+30h] [rbp-38h]

  v2 = (struct _KTHREAD *)*((_QWORD *)this + 6);
  v10 = (char *)this + 40;
  v11 = 0;
  if ( v2 != KeGetCurrentThread() )
  {
    DXGAUTOPUSHLOCK::AcquireExclusive((DXGAUTOPUSHLOCK *)v9);
  }
  v5 = *((unsigned int *)a2 + 6);
  --*((_DWORD *)this + 4);
  DXGPUSHLOCK::AcquireExclusive((DXGVIRTUALGPUMANAGER_PARAV *)((char *)this + 72));
  v6 = (struct DXGK_VIRTUAL_GPU **)*((_QWORD *)a2 + 15);
  if ( v6[1] != (struct DXGK_VIRTUAL_GPU *)((char *)a2 + 120)
    || (v7 = (struct DXGK_VIRTUAL_GPU **)*((_QWORD *)a2 + 16), *v7 != (struct DXGK_VIRTUAL_GPU *)((char *)a2 + 120)) )
  {
    __fastfail(3u);
  }
  *v7 = (struct DXGK_VIRTUAL_GPU *)v6;
  v6[1] = (struct DXGK_VIRTUAL_GPU *)v7;
  *((_QWORD *)this + 10) = 0LL;
  ExReleasePushLockExclusiveEx((PULONG_PTR)this + 9, 0);
  KeLeaveCriticalRegion();
  (*(void (__fastcall **)(struct DXGK_VIRTUAL_GPU *))(*(_QWORD *)a2 + 8LL))(a2);
  DXGK_VIRTUAL_GPU_PARAV::ReleaseVirtualGpuReference(a2);
  *(_QWORD *)(*((_QWORD *)this + 3) + 8 * v5) = 0LL;
  DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v9);
  return 0LL;
}
