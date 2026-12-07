/*
 * XREFs of ?DestroyClientAllocations@DXGDEVICE@@QEAAXPEAVDXGALLOCATION@@@Z
 * Callers:
 *     ?DestroyClientResourceUnsafe@DXGDEVICE@@AEAAXPEAVDXGRESOURCE@@@Z
 *     ?DrainClientAllocations@DXGDEVICE@@QEAAXXZ
 *     ?DxgkDestroyAllocationInternal@@YAJPEAVDXGPROCESS@@PEAVDXGDEVICE@@PEAIPEAPEAVDXGALLOCATION@@IAEAPEBIIU_D3DDDICB_DESTROYALLOCATION2FLAGS@@PEBIPEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@E@Z
 *     DxgkDestroyClientAllocation
 * Callees:
 *     ??_GDXGALLOCATION@@QEAAPEAXI@Z
 *     ?FreeAllocationHandleAndWaitForZeroReferences@ADAPTER_RENDER@@QEAAXPEAVDXGALLOCATION@@PEAVCOREDEVICEACCESS@@@Z
 *     ?VmBusSendDestroyAllocation@DXG_GUEST_VIRTUALGPU_VMBUS@@QEAAXIIIIPEAPEAVDXGALLOCATION@@U_D3DDDICB_DESTROYALLOCATION2FLAGS@@PEAVCOREDEVICEACCESS@@@Z
 *     _guard_dispatch_icall
 */

void __fastcall DXGDEVICE::DestroyClientAllocations(DXGDEVICE *this, struct DXGALLOCATION *a2)
{
  struct DXGALLOCATION *v3; // rdi
  struct DXGALLOCATION *v4; // rbp
  __int64 v5; // rdx
  struct DXGALLOCATION *v6; // [rsp+58h] [rbp+10h] BYREF

  if ( a2 )
  {
    v6 = a2;
    v3 = a2;
    do
    {
      v4 = (struct DXGALLOCATION *)*((_QWORD *)v3 + 8);
      ADAPTER_RENDER::FreeAllocationHandleAndWaitForZeroReferences(this, a2, 0LL);
      if ( (*((_DWORD *)v3 + 18) & 1) != 0 )
      {
        (*(void (__fastcall **)(_QWORD))(*(_QWORD *)(*(_QWORD *)(*((_QWORD *)this + 2) + 760LL) + 8LL) + 272LL))(*((_QWORD *)v3 + 10));
        *((_DWORD *)v3 + 18) &= ~1u;
      }
      if ( (*((_BYTE *)this + 1917) & 1) != 0 && (*((_BYTE *)v3 + 128) & 4) != 0 )
      {
        DXG_GUEST_VIRTUALGPU_VMBUS::VmBusSendDestroyAllocation(
          (DXG_GUEST_VIRTUALGPU_VMBUS *)(*(_QWORD *)(*((_QWORD *)this + 2) + 16LL) + 4776LL),
          *(_DWORD *)(*((_QWORD *)this + 5) + 488LL),
          *((_DWORD *)this + 118),
          0,
          1u,
          &v6,
          (struct _D3DDDICB_DESTROYALLOCATION2FLAGS)1,
          0LL);
        *((_BYTE *)v3 + 128) &= ~4u;
      }
      DXGALLOCATION::`scalar deleting destructor'(v3, v5);
      a2 = v4;
      v3 = v4;
      v6 = v4;
    }
    while ( v4 );
  }
}
