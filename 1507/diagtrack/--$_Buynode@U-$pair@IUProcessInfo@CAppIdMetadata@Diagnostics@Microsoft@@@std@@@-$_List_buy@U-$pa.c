/*
 * XREFs of ??$_Buynode@U?$pair@IUProcessInfo@CAppIdMetadata@Diagnostics@Microsoft@@@std@@@?$_List_buy@U?$pair@$$CBIUProcessInfo@CAppIdMetadata@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@$$CBIUProcessInfo@CAppIdMetadata@Diagnostics@Microsoft@@@std@@@2@@std@@QEAAPEAU?$_List_node@U?$pair@$$CBIUProcessInfo@CAppIdMetadata@Diagnostics@Microsoft@@@std@@PEAX@1@PEAU21@0$$QEAU?$pair@IUProcessInfo@CAppIdMetadata@Diagnostics@Microsoft@@@1@@Z @ 0x1800986C8
 * Callers:
 *     ?AddProcess@CAppIdMetadata@Diagnostics@Microsoft@@AEAA?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBIUProcessInfo@CAppIdMetadata@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@AEBUProcessInfo@123@@Z @ 0x180096C14 (-AddProcess@CAppIdMetadata@Diagnostics@Microsoft@@AEAA-AV-$_List_iterator@V-$_List_val@U-$_List_.c)
 * Callees:
 *     ?_Buynode0@?$_List_alloc@$0A@U?$_List_base_types@U?$pair@$$CBIUProcessInfo@CAppIdMetadata@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@$$CBIUProcessInfo@CAppIdMetadata@Diagnostics@Microsoft@@@std@@@2@@std@@@std@@QEAAPEAU?$_List_node@U?$pair@$$CBIUProcessInfo@CAppIdMetadata@Diagnostics@Microsoft@@@std@@PEAX@2@PEAU32@0@Z @ 0x180097A04 (-_Buynode0@-$_List_alloc@$0A@U-$_List_base_types@U-$pair@$$CBIUProcessInfo@CAppIdMetadata@Diagno.c)
 *     ??0ProcessInfo@CAppIdMetadata@Diagnostics@Microsoft@@QEAA@AEBU0123@@Z @ 0x180097F80 (--0ProcessInfo@CAppIdMetadata@Diagnostics@Microsoft@@QEAA@AEBU0123@@Z.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall std::_List_buy<std::pair<unsigned int const,Microsoft::Diagnostics::CAppIdMetadata::ProcessInfo>>::_Buynode<std::pair<unsigned int,Microsoft::Diagnostics::CAppIdMetadata::ProcessInfo>>(
        __int64 a1,
        _QWORD *a2,
        _QWORD *a3,
        _DWORD *a4)
{
  _QWORD *v5; // rax
  __int64 v6; // rcx
  _QWORD *v7; // rbx
  void *v9; // [rsp+50h] [rbp+8h]

  v5 = std::_List_alloc<0,std::_List_base_types<std::pair<unsigned int const,Microsoft::Diagnostics::CAppIdMetadata::ProcessInfo>>>::_Buynode0(
         a1,
         a2,
         a3);
  v7 = v5;
  v9 = v5;
  try
  {
    if ( v5 != (_QWORD *)-16LL )
    {
      *((_DWORD *)v5 + 4) = *a4;
      Microsoft::Diagnostics::CAppIdMetadata::ProcessInfo::ProcessInfo(
        (Microsoft::Diagnostics::CAppIdMetadata::ProcessInfo *)(v5 + 3),
        (const struct Microsoft::Diagnostics::CAppIdMetadata::ProcessInfo *)(a4 + 2));
    }
  }
  catch ( ... )
  {
    std::_Wrap_alloc<std::allocator<unsigned short>>::deallocate(v6, v9);
    throw;
  }
  return v7;
}
