/*
 * XREFs of ?Flush@DXGDODPRESENT@@QEAAXXZ
 * Callers:
 *     ?DisableAllPrimaries@ADAPTER_DISPLAY@@QEAAXPEAVADAPTER_RENDER@@@Z
 *     ?DxgkDestroyAllocationInternal@@YAJPEAVDXGPROCESS@@PEAVDXGDEVICE@@PEAIPEAPEAVDXGALLOCATION@@IAEAPEBIIU_D3DDDICB_DESTROYALLOCATION2FLAGS@@PEBIPEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@E@Z
 *     ?Flush@ADAPTER_DISPLAY@@QEAAXXZ
 * Callees:
 *     ?Flush@BLTQUEUE@@QEAAXXZ
 */

void __fastcall DXGDODPRESENT::Flush(DXGDODPRESENT *this)
{
  unsigned int i; // ebx

  for ( i = 0; i < *(_DWORD *)this; ++i )
  {
    BLTQUEUE::Flush((BLTQUEUE *)(*((_QWORD *)this + 1) + 3040LL * i));
  }
}
