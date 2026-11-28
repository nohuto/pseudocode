/*
 * XREFs of ??$_Buynode@AEBU_GUID@@H@?$_List_buy@U?$pair@$$CBU_GUID@@I@std@@V?$allocator@U?$pair@$$CBU_GUID@@I@std@@@2@@std@@QEAAPEAU?$_List_node@U?$pair@$$CBU_GUID@@I@std@@PEAX@1@PEAU21@0AEBU_GUID@@$$QEAH@Z @ 0x18008D008
 * Callers:
 *     ?LogDroppedTrigger@CETWConsumer@Diagnostics@Microsoft@@CAXAEBU_GUID@@PEBGAEAVrecursive_mutex@utl@@AEA_KAEAV?$unordered_map@U_GUID@@IUhashGuid@Utils@Diagnostics@Microsoft@@U?$equal_to@U_GUID@@@std@@V?$allocator@U?$pair@$$CBU_GUID@@I@std@@@7@@std@@@Z @ 0x18008AF70 (-LogDroppedTrigger@CETWConsumer@Diagnostics@Microsoft@@CAXAEBU_GUID@@PEBGAEAVrecursive_mutex@utl.c)
 * Callees:
 *     ?_Buynode0@?$_List_alloc@$0A@U?$_List_base_types@U?$pair@$$CBU_GUID@@I@std@@V?$allocator@U?$pair@$$CBU_GUID@@I@std@@@2@@std@@@std@@QEAAPEAU?$_List_node@U?$pair@$$CBU_GUID@@I@std@@PEAX@2@PEAU32@0@Z @ 0x18008CD98 (-_Buynode0@-$_List_alloc@$0A@U-$_List_base_types@U-$pair@$$CBU_GUID@@I@std@@V-$allocator@U-$pair.c)
 */

_QWORD *__fastcall std::_List_buy<std::pair<_GUID const,unsigned int>>::_Buynode<_GUID const &,int>(
        __int64 a1,
        _QWORD *a2,
        _QWORD *a3,
        _OWORD *a4,
        _DWORD *a5)
{
  _QWORD *result; // rax
  __int64 v7; // rcx

  result = std::_List_alloc<0,std::_List_base_types<std::pair<_GUID const,unsigned int>>>::_Buynode0(a1, a2, a3);
  try
  {
    if ( result != (_QWORD *)-16LL )
    {
      *((_OWORD *)result + 1) = *a4;
      v7 = (__int64)a5;
      *((_DWORD *)result + 8) = *a5;
    }
  }
  catch ( ... )
  {
    std::_Wrap_alloc<std::allocator<unsigned short>>::deallocate(v7, result);
    throw;
  }
  return result;
}
