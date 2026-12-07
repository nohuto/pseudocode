/*
 * XREFs of ?_Free@_bstr_t@@AEAAXXZ
 * Callers:
 *     ??1_bstr_t@@QEAA@XZ
 *     ??1SelectionDataParser@CuratedTileCollections@UnifiedTile@Shell@WindowsInternal@@UEAA@XZ
 *     ??4_bstr_t@@QEAAAEAV0@PEBG@Z
 *     ?AddSchemaToCollection@CuratedTileCollections@UnifiedTile@Shell@WindowsInternal@@YAJPEBG0PEAUIXMLDOMSchemaCollection@@@Z
 *     ?GetAddress@_bstr_t@@QEAAPEAPEAGXZ
 *     ?IsOverrideLayout@TaskbarLayoutPolicyManager@@AEAAHPEAUIXMLDOMNode@@@Z
 *     ?ParsePinnedAppNode@PWSLayoutParser@@AEAAJPEAUIXMLDOMNode@@PEAPEAUIPenWorkspaceLayoutItem@@@Z
 *     ?ParsePinnedAppNode@TaskbarLayoutParser@@AEAAJPEAUIXMLDOMNode@@PEAPEAUITaskbarLayoutItem@@@Z
 *     ?ValidateLayoutFile@CuratedTileCollections@UnifiedTile@Shell@WindowsInternal@@YAJV?$vector@U?$pair@PEBGPEBG@std@@V?$allocator@U?$pair@PEBGPEBG@std@@@2@@std@@PEAUIXMLDOMDocument@@@Z
 * Callees:
 *     ??_GData_t@_bstr_t@@AEAAPEAXI@Z
 */

void __fastcall _bstr_t::_Free(_bstr_t *this, const struct std::nothrow_t *a2)
{
  __int64 v3; // rcx

  v3 = *(_QWORD *)this;
  if ( v3 )
  {
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v3 + 16), 0xFFFFFFFF) == 1 )
    {
      _bstr_t::Data_t::`scalar deleting destructor'((OLECHAR **)v3, a2);
    }
    *(_QWORD *)this = 0LL;
  }
}
