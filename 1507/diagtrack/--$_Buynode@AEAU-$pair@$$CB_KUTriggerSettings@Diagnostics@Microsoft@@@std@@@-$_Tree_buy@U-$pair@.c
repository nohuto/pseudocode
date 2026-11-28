/*
 * XREFs of ??$_Buynode@AEAU?$pair@$$CB_KUTriggerSettings@Diagnostics@Microsoft@@@std@@@?$_Tree_buy@U?$pair@$$CB_KUTriggerSettings@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@$$CB_KUTriggerSettings@Diagnostics@Microsoft@@@std@@@2@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CB_KUTriggerSettings@Diagnostics@Microsoft@@@std@@PEAX@1@AEAU?$pair@$$CB_KUTriggerSettings@Diagnostics@Microsoft@@@1@@Z @ 0x18004BF80
 * Callers:
 *     ??$_Copy_nodes@U?$integral_constant@_N$0A@@std@@@?$_Tree@V?$_Tmap_traits@_KUTriggerSettings@Diagnostics@Microsoft@@U?$less@_K@std@@V?$allocator@U?$pair@$$CB_KUTriggerSettings@Diagnostics@Microsoft@@@std@@@5@$0A@@std@@@std@@IEAAPEAU?$_Tree_node@U?$pair@$$CB_KUTriggerSettings@Diagnostics@Microsoft@@@std@@PEAX@1@PEAU21@0U?$integral_constant@_N$0A@@1@@Z @ 0x18004B8A4 (--$_Copy_nodes@U-$integral_constant@_N$0A@@std@@@-$_Tree@V-$_Tmap_traits@_KUTriggerSettings@Diag.c)
 * Callees:
 *     ?_Buynode0@?$_Tree_buy@U?$pair@$$CBU_GUID@@_K@std@@V?$allocator@U?$pair@$$CBU_GUID@@_K@std@@@2@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CBU_GUID@@_K@std@@PEAX@2@XZ @ 0x18001AB00 (-_Buynode0@-$_Tree_buy@U-$pair@$$CBU_GUID@@_K@std@@V-$allocator@U-$pair@$$CBU_GUID@@_K@std@@@2@@.c)
 */

_QWORD *__fastcall std::_Tree_buy<std::pair<unsigned __int64 const,Microsoft::Diagnostics::TriggerSettings>>::_Buynode<std::pair<unsigned __int64 const,Microsoft::Diagnostics::TriggerSettings> &>(
        _QWORD *a1,
        __int64 a2)
{
  _QWORD *result; // rax
  _OWORD *v4; // rcx

  result = std::_Tree_buy<std::pair<_GUID const,unsigned __int64>>::_Buynode0(a1);
  *((_WORD *)result + 12) = 0;
  try
  {
    v4 = result + 4;
    if ( result != (_QWORD *)-32LL )
    {
      *v4 = *(_OWORD *)a2;
      result[6] = *(_QWORD *)(a2 + 16);
    }
  }
  catch ( ... )
  {
    std::_Wrap_alloc<std::allocator<unsigned short>>::deallocate((__int64)v4, result);
    throw;
  }
  return result;
}
