/*
 * XREFs of ??$_Buynode@U?$pair@U_GUID@@V?$unique_ptr@$$CBVCProvider@EventMetadata@Diagnostics@Microsoft@@U?$default_delete@$$CBVCProvider@EventMetadata@Diagnostics@Microsoft@@@std@@@std@@@std@@@?$_Tree_buy@U?$pair@$$CBU_GUID@@V?$unique_ptr@$$CBVCProvider@EventMetadata@Diagnostics@Microsoft@@U?$default_delete@$$CBVCProvider@EventMetadata@Diagnostics@Microsoft@@@std@@@std@@@std@@V?$allocator@U?$pair@$$CBU_GUID@@V?$unique_ptr@$$CBVCProvider@EventMetadata@Diagnostics@Microsoft@@U?$default_delete@$$CBVCProvider@EventMetadata@Diagnostics@Microsoft@@@std@@@std@@@std@@@2@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CBU_GUID@@V?$unique_ptr@$$CBVCProvider@EventMetadata@Diagnostics@Microsoft@@U?$default_delete@$$CBVCProvider@EventMetadata@Diagnostics@Microsoft@@@std@@@std@@@std@@PEAX@1@$$QEAU?$pair@U_GUID@@V?$unique_ptr@$$CBVCProvider@EventMetadata@Diagnostics@Microsoft@@U?$default_delete@$$CBVCProvider@EventMetadata@Diagnostics@Microsoft@@@std@@@std@@@1@@Z @ 0x1800D3C7C
 * Callers:
 *     ?GetProvider@CLookupContext@EventMetadata@Diagnostics@Microsoft@@QEAAJPEAPEBVCProvider@234@AEBU_GUID@@@Z @ 0x1800D2F00 (-GetProvider@CLookupContext@EventMetadata@Diagnostics@Microsoft@@QEAAJPEAPEBVCProvider@234@AEBU_.c)
 * Callees:
 *     ?_Buynode0@?$_Tree_buy@U?$pair@$$CBU_GUID@@_K@std@@V?$allocator@U?$pair@$$CBU_GUID@@_K@std@@@2@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CBU_GUID@@_K@std@@PEAX@2@XZ @ 0x18001AB00 (-_Buynode0@-$_Tree_buy@U-$pair@$$CBU_GUID@@_K@std@@V-$allocator@U-$pair@$$CBU_GUID@@_K@std@@@2@@.c)
 */

__int64 __fastcall std::_Tree_buy<std::pair<_GUID const,std::unique_ptr<Microsoft::Diagnostics::EventMetadata::CProvider const>>>::_Buynode<std::pair<_GUID,std::unique_ptr<Microsoft::Diagnostics::EventMetadata::CProvider const>>>(
        _QWORD *a1,
        __int64 a2)
{
  _QWORD *v3; // rax
  __int64 v4; // rcx
  _QWORD *v5; // r8
  __int64 v6; // rax
  void *v8; // [rsp+50h] [rbp+18h]

  v3 = std::_Tree_buy<std::pair<_GUID const,unsigned __int64>>::_Buynode0(a1);
  v4 = (__int64)v3;
  v8 = v3;
  *((_WORD *)v3 + 12) = 0;
  try
  {
    v5 = v3 + 4;
    if ( v3 != (_QWORD *)-32LL )
    {
      *(_OWORD *)v5 = *(_OWORD *)a2;
      v6 = *(_QWORD *)(a2 + 16);
      *(_QWORD *)(a2 + 16) = 0LL;
      v5[2] = v6;
    }
  }
  catch ( ... )
  {
    std::_Wrap_alloc<std::allocator<unsigned short>>::deallocate(v4, v8);
    throw;
  }
  return v4;
}
