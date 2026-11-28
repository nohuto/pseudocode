/*
 * XREFs of ??$_Buynode@U?$pair@PEAXV?$shared_ptr@VCRegistryBasedMetadata@Diagnostics@Microsoft@@@std@@@std@@@?$_Tree_buy@U?$pair@QEAXV?$shared_ptr@VCRegistryBasedMetadata@Diagnostics@Microsoft@@@std@@@std@@V?$allocator@U?$pair@QEAXV?$shared_ptr@VCRegistryBasedMetadata@Diagnostics@Microsoft@@@std@@@std@@@2@@std@@QEAAPEAU?$_Tree_node@U?$pair@QEAXV?$shared_ptr@VCRegistryBasedMetadata@Diagnostics@Microsoft@@@std@@@std@@PEAX@1@$$QEAU?$pair@PEAXV?$shared_ptr@VCRegistryBasedMetadata@Diagnostics@Microsoft@@@std@@@1@@Z @ 0x18003CF7C
 * Callers:
 *     ??A?$map@PEAXV?$shared_ptr@VCRegistryBasedMetadata@Diagnostics@Microsoft@@@std@@U?$less@PEAX@2@V?$allocator@U?$pair@QEAXV?$shared_ptr@VCRegistryBasedMetadata@Diagnostics@Microsoft@@@std@@@std@@@2@@std@@QEAAAEAV?$shared_ptr@VCRegistryBasedMetadata@Diagnostics@Microsoft@@@1@AEBQEAX@Z @ 0x18003C080 (--A-$map@PEAXV-$shared_ptr@VCRegistryBasedMetadata@Diagnostics@Microsoft@@@std@@U-$less@PEAX@2@V.c)
 * Callees:
 *     ?_Buynode0@?$_Tree_buy@U?$pair@$$CBU_GUID@@_K@std@@V?$allocator@U?$pair@$$CBU_GUID@@_K@std@@@2@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CBU_GUID@@_K@std@@PEAX@2@XZ @ 0x18001AB00 (-_Buynode0@-$_Tree_buy@U-$pair@$$CBU_GUID@@_K@std@@V-$allocator@U-$pair@$$CBU_GUID@@_K@std@@@2@@.c)
 */

_QWORD *__fastcall std::_Tree_buy<std::pair<void * const,std::shared_ptr<Microsoft::Diagnostics::CRegistryBasedMetadata>>>::_Buynode<std::pair<void *,std::shared_ptr<Microsoft::Diagnostics::CRegistryBasedMetadata>>>(
        _QWORD *a1,
        __int64 *a2)
{
  __int64 v3; // rcx
  _QWORD *v4; // r8
  __int64 *v5; // r9
  __int64 *v6; // rdx

  v4 = std::_Tree_buy<std::pair<_GUID const,unsigned __int64>>::_Buynode0(a1);
  *((_WORD *)v4 + 12) = 0;
  try
  {
    if ( v4 != (_QWORD *)-32LL )
    {
      v3 = *a2;
      v4[4] = *a2;
      v5 = a2 + 1;
      v6 = v4 + 5;
      v4[5] = 0LL;
      v4[6] = 0LL;
      if ( v4 + 5 != a2 + 1 )
      {
        v4[6] = a2[2];
        a2[2] = 0LL;
        v3 = *v6;
        *v6 = *v5;
        *v5 = v3;
      }
    }
  }
  catch ( ... )
  {
    std::_Wrap_alloc<std::allocator<unsigned short>>::deallocate(v3, v4);
    throw;
  }
  return v4;
}
