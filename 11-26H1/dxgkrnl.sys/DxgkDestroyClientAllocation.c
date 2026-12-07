/*
 * XREFs of DxgkDestroyClientAllocation
 * Callers:
 *     ?DestroyAllocation@DXGCONTEXT@@QEAAJIPEAVCOREDEVICEACCESS@@@Z
 *     ?DxgkCddDestroyAllocation@@YAJII@Z
 *     ?DxgkDestroyAllocationInternal@@YAJPEAVDXGPROCESS@@PEAVDXGDEVICE@@PEAIPEAPEAVDXGALLOCATION@@IAEAPEBIIU_D3DDDICB_DESTROYALLOCATION2FLAGS@@PEBIPEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@E@Z
 * Callees:
 *     ?DestroyClientAllocations@DXGDEVICE@@QEAAXPEAVDXGALLOCATION@@@Z
 *     ?DestroyClientResource@DXGDEVICE@@QEAAXPEAVDXGRESOURCE@@@Z
 *     ?RemoveAllocationFromList@DXGDEVICE@@QEAAXPEAVDXGALLOCATION@@H@Z
 */

void __fastcall DxgkDestroyClientAllocation(
        __int64 a1,
        struct _KTHREAD **a2,
        unsigned int a3,
        __int64 a4,
        struct DXGALLOCATION **a5)
{
  __int64 i; // rdi
  struct DXGALLOCATION *v9; // rbx

  if ( a5 )
  {
    DXGDEVICE::DestroyClientResource(a2, a5);
  }
  else
  {
    for ( i = 0LL; (unsigned int)i < a3; i = (unsigned int)(i + 1) )
    {
      v9 = *(struct DXGALLOCATION **)(a4 + 8 * i);
      DXGDEVICE::RemoveAllocationFromList((DXGDEVICE *)a2, v9, 0);
      DXGDEVICE::DestroyClientAllocations((DXGDEVICE *)a2, v9);
    }
  }
}
