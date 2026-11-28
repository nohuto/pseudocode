/*
 * XREFs of ?StopRearranging@CGroupRearrangePreview@@QEAAXXZ @ 0x1802F4FC4
 * Callers:
 *     ?_HandleCancel@CGroupRearrangeEngine@@AEAAJXZ @ 0x1802F5814 (-_HandleCancel@CGroupRearrangeEngine@@AEAAJXZ.c)
 *     ?_HandleComplete@CGroupRearrangeEngine@@AEAAJXZ @ 0x1802F5978 (-_HandleComplete@CGroupRearrangeEngine@@AEAAJXZ.c)
 * Callees:
 *     ?_FreeShiftedGroups@CGroupRearrangePreview@@AEAAXXZ @ 0x18012001C (-_FreeShiftedGroups@CGroupRearrangePreview@@AEAAXXZ.c)
 *     ?InternalRelease@?$ComPtr@UIGridLayout@@@WRL@Microsoft@@IEAAKXZ @ 0x18012018C (-InternalRelease@-$ComPtr@UIGridLayout@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?RemoveAll@?$CSimpleHashTable@_K_NV?$CDefaultHashPolicy@_K@@V?$CDefaultKeyCompare@_K@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@QEAAXXZ @ 0x1802D11FC (-RemoveAll@-$CSimpleHashTable@_K_NV-$CDefaultHashPolicy@_K@@V-$CDefaultKeyCompare@_K@@VCDefaultR.c)
 */

void __fastcall CGroupRearrangePreview::StopRearranging(CGroupRearrangePreview *this)
{
  __int64 v2; // rcx

  *((_QWORD *)this + 3) = 0LL;
  *((_QWORD *)this + 6) = 0LL;
  CGroupRearrangePreview::_FreeShiftedGroups(this);
  v2 = *((_QWORD *)this + 4);
  if ( v2 )
    CSimpleHashTable<unsigned __int64,bool,CDefaultHashPolicy<unsigned __int64>,CDefaultKeyCompare<unsigned __int64>,CDefaultResizePolicy,CDefaultRehashPolicy>::RemoveAll(v2);
  Microsoft::WRL::ComPtr<IGridLayout>::InternalRelease((__int64 *)this + 5);
  *((_QWORD *)this + 7) = -1LL;
  *((_QWORD *)this + 8) = -1LL;
}
