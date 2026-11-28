/*
 * XREFs of ??$_Buynode@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@@?$_Tree_buy@U?$pair@$$CB_KUTriggerSettings@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@$$CB_KUTriggerSettings@Diagnostics@Microsoft@@@std@@@2@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CB_KUTriggerSettings@Diagnostics@Microsoft@@@std@@PEAX@1@$$QEAU?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@1@@Z @ 0x18004AA80
 * Callers:
 *     ??A?$map@_KUTriggerSettings@Diagnostics@Microsoft@@U?$less@_K@std@@V?$allocator@U?$pair@$$CB_KUTriggerSettings@Diagnostics@Microsoft@@@std@@@5@@std@@QEAAAEAUTriggerSettings@Diagnostics@Microsoft@@AEB_K@Z @ 0x180049288 (--A-$map@_KUTriggerSettings@Diagnostics@Microsoft@@U-$less@_K@std@@V-$allocator@U-$pair@$$CB_KUT.c)
 * Callees:
 *     ?_Buynode0@?$_Tree_buy@U?$pair@$$CBU_GUID@@_K@std@@V?$allocator@U?$pair@$$CBU_GUID@@_K@std@@@2@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CBU_GUID@@_K@std@@PEAX@2@XZ @ 0x18001AB00 (-_Buynode0@-$_Tree_buy@U-$pair@$$CBU_GUID@@_K@std@@V-$allocator@U-$pair@$$CBU_GUID@@_K@std@@@2@@.c)
 */

_QWORD *__fastcall std::_Tree_buy<std::pair<unsigned __int64 const,Microsoft::Diagnostics::TriggerSettings>>::_Buynode<std::pair<unsigned __int64,Microsoft::Diagnostics::TriggerSettings>>(
        _QWORD *a1,
        __int64 a2)
{
  _QWORD *result; // rax
  __int64 v4; // rcx

  result = std::_Tree_buy<std::pair<_GUID const,unsigned __int64>>::_Buynode0(a1);
  *((_WORD *)result + 12) = 0;
  try
  {
    if ( result != (_QWORD *)-32LL )
    {
      v4 = *(_QWORD *)a2;
      result[4] = *(_QWORD *)a2;
      *(_OWORD *)(result + 5) = *(_OWORD *)(a2 + 8);
    }
  }
  catch ( ... )
  {
    std::_Wrap_alloc<std::allocator<unsigned short>>::deallocate(v4, result);
    throw;
  }
  return result;
}
